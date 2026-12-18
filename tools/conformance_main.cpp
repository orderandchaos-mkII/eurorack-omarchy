// eurorack-conformance — standalone headless render-parity, DSP contract,
// and real-time latency conformance CLI for Eurorack core and external plugins.

#include <QCoreApplication>
#include <QCryptographicHash>
#include <QDateTime>
#include <QDir>
#include <QFile>
#include <QFileInfo>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QRegularExpression>
#include <QSaveFile>
#include <QStandardPaths>
#include <QTemporaryDir>
#include <QTextStream>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <iomanip>
#include <memory>
#include <numeric>
#include <sstream>
#include <vector>

#include "audio_analysis.h"
#include "backend.h"
#include "dsp.h"
#include "dsp_math.h"
#include "midiservice.h"
#include "pluginregistry.h"

namespace {

constexpr const char *kToolVersion = "0.1.0";
constexpr int kManifestSchemaVersion = 1;

void printUsage(QTextStream &out) {
    out << "eurorack-conformance " << kToolVersion << " — deterministic render-parity & DSP conformance tool\n\n"
        << "Usage:\n"
        << "  eurorack-conformance record [options] [patch.json|patch.js ...]\n"
        << "      Render built-in (--builtin), directory (--dir <dir>), or explicit patches\n"
        << "      offline and record Float32 SHA-256 checksums, audio metrics, and block timing.\n"
        << "      Options: --builtin, --dir <dir>, --limit <N>, --duration <sec=8>,\n"
        << "               --rate <hz=48000>, --block <frames=128>, --out <manifest.json>,\n"
        << "               --save-raw <dir>, --plugin <path.so|dir>, --no-default-plugins, --json\n\n"
        << "  eurorack-conformance verify <baseline.json> [options]\n"
        << "      Re-render every rack in <baseline.json> and verify byte-exact parity\n"
        << "      (or bounded RMS/DC drift + p99 timing budgets).\n"
        << "      Options: --strict, --rms-tol-db <dB>, --dc-tol-v <V=0.005>,\n"
        << "               --max-p99-us <us>, --max-deadline-pct <pct>, --raw-dir <dir>,\n"
        << "               --plugin <path.so|dir>, --no-default-plugins, --json\n\n"
        << "  eurorack-conformance audit [options]\n"
        << "      Stress-test registered modules across control extremes, sample rates,\n"
        << "      and block sizes for finite output, voltage rails, determinism, and reset().\n"
        << "      Options: --module <id>, --only-plugin <pluginId>, --plugin <path.so|dir>,\n"
        << "               --no-default-plugins, --matrix, --rates <csv=48000>,\n"
        << "               --blocks <csv=128>, --duration-blocks <N=16>, --strict-voltage,\n"
        << "               --strict-reset, --max-p99-us <us>, --json\n\n"
        << "  eurorack-conformance bench <patch.json|patch.js|builtin-name> [options]\n"
        << "      Profile block-0 and warmed p50/p95/p99 timing + mastering metrics for one rack.\n"
        << "      Options: --rate <hz=48000>, --block <frames=128>, --warmup <blocks=300>,\n"
        << "               --blocks <N=2000>, --inspect, --plugin <path.so|dir>,\n"
        << "               --no-default-plugins, --json\n\n"
        << "  eurorack-conformance --version | --help\n";
}

QString slugify(const QString &input) {
    QString out;
    out.reserve(input.size());
    bool prevDash = false;
    for (const QChar ch : input.toLower()) {
        if (ch.isLetterOrNumber()) {
            out.append(ch);
            prevDash = false;
        } else if (!prevDash && !out.isEmpty()) {
            out.append(QLatin1Char('-'));
            prevDash = true;
        }
    }
    while (out.endsWith(QLatin1Char('-')))
        out.chop(1);
    return out.isEmpty() ? QStringLiteral("rack") : out;
}

QString sha256Float32(const std::vector<float> &samples) {
    QCryptographicHash hash(QCryptographicHash::Sha256);
    if (!samples.empty()) {
        hash.addData(QByteArrayView(
            reinterpret_cast<const char *>(samples.data()),
            static_cast<qsizetype>(samples.size() * sizeof(float))));
    }
    return QString::fromLatin1(hash.result().toHex());
}

struct TimingStats {
    double block0Us = 0.0;
    double meanUs = 0.0;
    double p50Us = 0.0;
    double p95Us = 0.0;
    double p99Us = 0.0;
    double maxUs = 0.0;
    double deadlineUs = 0.0;
    double p99DeadlinePct = 0.0;
    int blocksMeasured = 0;
    int overDeadlineBlocks = 0;

    QJsonObject toJson() const {
        auto r2 = [](double v) { return std::round(v * 100.0) / 100.0; };
        return QJsonObject{
            {QStringLiteral("block0Us"), r2(block0Us)},
            {QStringLiteral("meanUs"), r2(meanUs)},
            {QStringLiteral("p50Us"), r2(p50Us)},
            {QStringLiteral("p95Us"), r2(p95Us)},
            {QStringLiteral("p99Us"), r2(p99Us)},
            {QStringLiteral("maxUs"), r2(maxUs)},
            {QStringLiteral("deadlineUs"), r2(deadlineUs)},
            {QStringLiteral("p99DeadlinePct"), r2(p99DeadlinePct)},
            {QStringLiteral("blocksMeasured"), blocksMeasured},
            {QStringLiteral("overDeadlineBlocks"), overDeadlineBlocks}
        };
    }
};

TimingStats computeTimingStats(double block0Us, std::vector<double> durationsUs, int sampleRate, int blockSize) {
    TimingStats s;
    s.block0Us = block0Us;
    s.deadlineUs = (static_cast<double>(blockSize) * 1000000.0) / static_cast<double>(sampleRate);
    s.blocksMeasured = static_cast<int>(durationsUs.size());
    if (durationsUs.empty())
        return s;

    double sum = 0.0;
    for (double d : durationsUs) {
        sum += d;
        if (d > s.deadlineUs)
            ++s.overDeadlineBlocks;
    }
    std::sort(durationsUs.begin(), durationsUs.end());
    const size_t n = durationsUs.size();
    auto pct = [&](double p) {
        const size_t idx = std::min(n - 1, static_cast<size_t>(std::floor(p * static_cast<double>(n - 1))));
        return durationsUs[idx];
    };
    s.meanUs = sum / static_cast<double>(n);
    s.p50Us = pct(0.50);
    s.p95Us = pct(0.95);
    s.p99Us = pct(0.99);
    s.maxUs = durationsUs.back();
    s.p99DeadlinePct = s.deadlineUs > 0.0 ? (s.p99Us / s.deadlineUs) * 100.0 : 0.0;
    return s;
}

struct RackRenderResult {
    bool ok = false;
    QString error;
    int moduleCount = 0;
    int cableCount = 0;
    int frames = 0;
    int64_t channelSamples = 0;
    int nonFiniteSamples = 0;
    int subnormalSamples = 0;
    double peak = 0.0;
    double rms = 0.0;
    double rmsDb = -144.0;
    double dcOffset = 0.0;
    double lufs = -144.0;
    QString sha256;
    TimingStats timing;
    std::vector<float> interleaved;
    eurorack::AudioAnalysisReport analysis;
};

RackRenderResult renderRackDeterministically(eurorack::PluginRegistry *registry,
                                             const eurorack::RackTopology &topology,
                                             int sampleRate,
                                             int blockSize,
                                             double durationSeconds,
                                             bool keepInterleaved) {
    RackRenderResult res;
    res.moduleCount = static_cast<int>(topology.modules.size());
    res.cableCount = static_cast<int>(topology.cables.size());
    const int totalFrames = std::max(blockSize, static_cast<int>(std::round(durationSeconds * sampleRate)));
    const int numBlocks = (totalFrames + blockSize - 1) / blockSize;
    res.frames = numBlocks * blockSize;
    res.channelSamples = static_cast<int64_t>(res.frames) * 2;

    eurorack::RackEngine engine(registry, nullptr, sampleRate, blockSize);
    QString err;
    if (!engine.applyTopology(topology, &err, true)) {
        res.error = err.isEmpty() ? QStringLiteral("Failed to apply rack topology.") : err;
        return res;
    }

    std::vector<float> interleaved(static_cast<size_t>(res.frames) * 2, 0.0f);
    std::vector<double> blockTimesUs;
    blockTimesUs.reserve(static_cast<size_t>(numBlocks));
    double block0Us = 0.0;

    for (int b = 0; b < numBlocks; ++b) {
        float *dst = interleaved.data() + static_cast<size_t>(b) * static_cast<size_t>(blockSize) * 2;
        const auto t0 = std::chrono::steady_clock::now();
        engine.renderInterleaved(dst, blockSize);
        const auto t1 = std::chrono::steady_clock::now();
        const double us = std::chrono::duration<double, std::micro>(t1 - t0).count();
        if (b == 0)
            block0Us = us;
        blockTimesUs.push_back(us);
    }

    std::vector<double> warmed;
    if (blockTimesUs.size() > 1)
        warmed.assign(blockTimesUs.begin() + 1, blockTimesUs.end());
    else
        warmed = blockTimesUs;
    res.timing = computeTimingStats(block0Us, std::move(warmed), sampleRate, blockSize);

    double sumSq = 0.0;
    double sumVal = 0.0;
    double peak = 0.0;
    std::vector<float> left(static_cast<size_t>(res.frames));
    std::vector<float> right(static_cast<size_t>(res.frames));

    for (int i = 0; i < res.frames; ++i) {
        const float l = interleaved[static_cast<size_t>(i) * 2];
        const float r = interleaved[static_cast<size_t>(i) * 2 + 1];
        left[static_cast<size_t>(i)] = l;
        right[static_cast<size_t>(i)] = r;
        for (float s : {l, r}) {
            if (!std::isfinite(s)) {
                ++res.nonFiniteSamples;
                continue;
            }
            if (std::fpclassify(s) == FP_SUBNORMAL)
                ++res.subnormalSamples;
            const double d = static_cast<double>(s);
            peak = std::max(peak, std::abs(d));
            sumSq += d * d;
            sumVal += d;
        }
    }

    res.peak = peak;
    res.rms = res.channelSamples > 0 ? std::sqrt(sumSq / static_cast<double>(res.channelSamples)) : 0.0;
    res.rmsDb = res.rms > 1e-9 ? 20.0 * std::log10(res.rms) : -144.0;
    res.dcOffset = res.channelSamples > 0 ? (sumVal / static_cast<double>(res.channelSamples)) : 0.0;
    res.sha256 = sha256Float32(interleaved);
    res.analysis = eurorack::analyzeStereoAudio(left.data(), right.data(), res.frames, sampleRate);
    res.lufs = res.analysis.integratedLufs;
    if (keepInterleaved)
        res.interleaved = std::move(interleaved);
    res.ok = true;
    return res;
}

bool loadExtraPlugins(eurorack::PluginRegistry &registry, const QStringList &pluginPaths, QString *errorOut) {
    for (const QString &rawPath : pluginPaths) {
        const QFileInfo fi(rawPath);
        if (fi.isDir()) {
            QStringList errs;
            registry.loadPluginsFromDirectory(fi.absoluteFilePath(), &errs);
            if (!errs.isEmpty()) {
                if (errorOut)
                    *errorOut = errs.join(QStringLiteral("; "));
                return false;
            }
        } else {
            QString err;
            if (!registry.loadPluginFile(fi.absoluteFilePath(), &err)) {
                if (errorOut)
                    *errorOut = err;
                return false;
            }
        }
    }
    return true;
}

struct PatchTarget {
    QString id;
    QString name;
    QString sourceType; // "builtin" or "file"
    int builtinIndex = -1;
    QString filePath;
};

QList<int> parseIntCsv(const QString &csv, bool *okOut) {
    QList<int> vals;
    if (okOut)
        *okOut = true;
    for (const QString &part : csv.split(QLatin1Char(','), Qt::SkipEmptyParts)) {
        bool ok = false;
        const int v = part.trimmed().toInt(&ok);
        if (!ok || v <= 0) {
            if (okOut)
                *okOut = false;
            return {};
        }
        vals.append(v);
    }
    if (vals.isEmpty() && okOut)
        *okOut = false;
    return vals;
}

bool writeJsonAtomically(const QString &path, const QJsonObject &obj, QString *errorOut) {
    const QFileInfo fi(path);
    if (!fi.absolutePath().isEmpty() && !QDir().mkpath(fi.absolutePath())) {
        if (errorOut)
            *errorOut = QStringLiteral("Could not create parent directory for %1").arg(path);
        return false;
    }
    QSaveFile f(fi.absoluteFilePath());
    f.setDirectWriteFallback(false);
    if (!f.open(QIODevice::WriteOnly)) {
        if (errorOut)
            *errorOut = QStringLiteral("Could not open %1 for writing.").arg(path);
        return false;
    }
    const QByteArray bytes = QJsonDocument(obj).toJson(QJsonDocument::Indented);
    if (f.write(bytes) != bytes.size() || !f.commit()) {
        if (errorOut)
            *errorOut = QStringLiteral("Failed committing %1.").arg(path);
        return false;
    }
    return true;
}

int runRecord(int argc, char *argv[]) {
    bool useBuiltin = false;
    bool noDefaultPlugins = false;
    bool jsonOut = false;
    double duration = 8.0;
    int sampleRate = 48000;
    int blockSize = 128;
    int limit = 0;
    QString outPath;
    QString saveRawDir;
    QStringList dirs;
    QStringList files;
    QStringList pluginPaths;

    QTextStream err(stderr);
    for (int i = 2; i < argc; ++i) {
        const QString arg = QString::fromLocal8Bit(argv[i]);
        auto nextVal = [&](const QString &flag) -> QString {
            if (i + 1 >= argc) {
                err << "Missing value for " << flag << '\n';
                return {};
            }
            return QString::fromLocal8Bit(argv[++i]);
        };
        if (arg == QStringLiteral("--builtin")) useBuiltin = true;
        else if (arg == QStringLiteral("--no-default-plugins")) noDefaultPlugins = true;
        else if (arg == QStringLiteral("--json")) jsonOut = true;
        else if (arg == QStringLiteral("--dir")) {
            const QString v = nextVal(arg);
            if (v.isEmpty()) return 1;
            dirs.append(v);
        } else if (arg == QStringLiteral("--plugin")) {
            const QString v = nextVal(arg);
            if (v.isEmpty()) return 1;
            pluginPaths.append(v);
        } else if (arg == QStringLiteral("--duration")) {
            duration = nextVal(arg).toDouble();
        } else if (arg == QStringLiteral("--rate")) {
            sampleRate = nextVal(arg).toInt();
        } else if (arg == QStringLiteral("--block")) {
            blockSize = nextVal(arg).toInt();
        } else if (arg == QStringLiteral("--limit")) {
            limit = nextVal(arg).toInt();
        } else if (arg == QStringLiteral("--out")) {
            outPath = nextVal(arg);
        } else if (arg == QStringLiteral("--save-raw")) {
            saveRawDir = nextVal(arg);
        } else if (arg.startsWith(QLatin1Char('-'))) {
            err << "Unknown option for record: " << arg << '\n';
            return 1;
        } else {
            files.append(arg);
        }
    }

    if (duration <= 0.0 || duration > 180.0 || sampleRate <= 0 || blockSize <= 0) {
        err << "Invalid --duration, --rate, or --block.\n";
        return 1;
    }
    if (!useBuiltin && dirs.isEmpty() && files.isEmpty())
        useBuiltin = true;

    Backend backend(nullptr, !noDefaultPlugins);
    QString plugErr;
    if (!loadExtraPlugins(backend.pluginRegistry(), pluginPaths, &plugErr)) {
        err << "Plugin load error: " << plugErr << '\n';
        return 1;
    }

    QList<PatchTarget> targets;
    QSet<QString> usedIds;
    auto uniqueId = [&](const QString &base) {
        QString candidate = slugify(base);
        int n = 2;
        while (usedIds.contains(candidate))
            candidate = QStringLiteral("%1-%2").arg(slugify(base)).arg(n++);
        usedIds.insert(candidate);
        return candidate;
    };

    if (useBuiltin) {
        const QVariantList builtIns = backend.factoryPatches();
        for (int idx = 0; idx < builtIns.size(); ++idx) {
            const QVariantMap m = builtIns[idx].toMap();
            const QString name = m.value(QStringLiteral("name")).toString();
            targets.append(PatchTarget{uniqueId(name), name, QStringLiteral("builtin"), idx, {}});
        }
    }
    for (const QString &dirPath : dirs) {
        QDir d(dirPath);
        if (!d.exists()) {
            err << "Patch directory not found: " << dirPath << '\n';
            return 1;
        }
        const QStringList entries = d.entryList(
            {QStringLiteral("*.json"), QStringLiteral("*.js")}, QDir::Files | QDir::Readable, QDir::Name);
        for (const QString &f : entries) {
            const QFileInfo fi(d.absoluteFilePath(f));
            targets.append(PatchTarget{uniqueId(fi.completeBaseName()), fi.completeBaseName(), QStringLiteral("file"), -1, fi.absoluteFilePath()});
        }
    }
    for (const QString &f : files) {
        const QFileInfo fi(f);
        if (!fi.exists() || !fi.isFile()) {
            err << "Patch file not found: " << f << '\n';
            return 1;
        }
        targets.append(PatchTarget{uniqueId(fi.completeBaseName()), fi.completeBaseName(), QStringLiteral("file"), -1, fi.absoluteFilePath()});
    }
    if (limit > 0 && targets.size() > limit)
        targets = targets.mid(0, limit);
    if (targets.isEmpty()) {
        err << "No patches matched.\n";
        return 1;
    }

    if (!saveRawDir.isEmpty())
        QDir().mkpath(saveRawDir);

    QJsonArray racksArr;
    int64_t totalChannelSamples = 0;
    double worstP99Us = 0.0;
    int failures = 0;

    for (const PatchTarget &t : targets) {
        bool loaded = false;
        if (t.sourceType == QStringLiteral("builtin"))
            loaded = backend.loadFactoryPatch(t.builtinIndex);
        else
            loaded = backend.loadPatchFromFile(t.filePath);

        if (!loaded) {
            ++failures;
            racksArr.append(QJsonObject{
                {QStringLiteral("id"), t.id},
                {QStringLiteral("name"), t.name},
                {QStringLiteral("sourceType"), t.sourceType},
                {QStringLiteral("ok"), false},
                {QStringLiteral("error"), backend.errorMessage()}
            });
            continue;
        }

        const RackRenderResult r = renderRackDeterministically(
            &backend.pluginRegistry(), backend.topology(), sampleRate, blockSize, duration, !saveRawDir.isEmpty());
        totalChannelSamples += r.channelSamples;
        worstP99Us = std::max(worstP99Us, r.timing.p99Us);
        const bool rackOk = r.ok && r.nonFiniteSamples == 0 && r.subnormalSamples == 0;
        if (!rackOk)
            ++failures;

        if (!saveRawDir.isEmpty() && r.ok) {
            const QString rawPath = QDir(saveRawDir).filePath(t.id + QStringLiteral(".f32"));
            QSaveFile rawFile(rawPath);
            rawFile.setDirectWriteFallback(false);
            if (rawFile.open(QIODevice::WriteOnly)) {
                rawFile.write(reinterpret_cast<const char *>(r.interleaved.data()),
                              static_cast<qint64>(r.interleaved.size() * sizeof(float)));
                rawFile.commit();
            }
        }

        QJsonObject entry{
            {QStringLiteral("id"), t.id},
            {QStringLiteral("name"), backend.patchName().isEmpty() ? t.name : backend.patchName()},
            {QStringLiteral("sourceType"), t.sourceType},
            {QStringLiteral("ok"), rackOk},
            {QStringLiteral("moduleCount"), r.moduleCount},
            {QStringLiteral("cableCount"), r.cableCount},
            {QStringLiteral("frames"), r.frames},
            {QStringLiteral("channelSamples"), static_cast<qint64>(r.channelSamples)},
            {QStringLiteral("float32Sha256"), r.sha256},
            {QStringLiteral("peak"), r.peak},
            {QStringLiteral("rms"), r.rms},
            {QStringLiteral("rmsDb"), r.rmsDb},
            {QStringLiteral("dcOffset"), r.dcOffset},
            {QStringLiteral("lufs"), r.lufs},
            {QStringLiteral("nonFiniteSamples"), r.nonFiniteSamples},
            {QStringLiteral("subnormalSamples"), r.subnormalSamples},
            {QStringLiteral("timing"), r.timing.toJson()}
        };
        if (t.sourceType == QStringLiteral("builtin"))
            entry.insert(QStringLiteral("builtinIndex"), t.builtinIndex);
        else
            entry.insert(QStringLiteral("filePath"), t.filePath);
        if (!r.error.isEmpty())
            entry.insert(QStringLiteral("error"), r.error);
        racksArr.append(entry);
    }

    QJsonObject manifest{
        {QStringLiteral("schemaVersion"), kManifestSchemaVersion},
        {QStringLiteral("toolVersion"), QLatin1String(kToolVersion)},
        {QStringLiteral("createdAtUtc"), QDateTime::currentDateTimeUtc().toString(Qt::ISODate)},
        {QStringLiteral("sampleRate"), sampleRate},
        {QStringLiteral("blockSize"), blockSize},
        {QStringLiteral("durationSeconds"), duration},
        {QStringLiteral("rackCount"), static_cast<int>(targets.size())},
        {QStringLiteral("failureCount"), failures},
        {QStringLiteral("totalChannelSamples"), static_cast<qint64>(totalChannelSamples)},
        {QStringLiteral("worstP99Us"), std::round(worstP99Us * 100.0) / 100.0},
        {QStringLiteral("plugins"), QJsonArray::fromStringList(backend.pluginRegistry().pluginIds())},
        {QStringLiteral("racks"), racksArr}
    };

    if (!outPath.isEmpty()) {
        QString writeErr;
        if (!writeJsonAtomically(outPath, manifest, &writeErr)) {
            err << writeErr << '\n';
            return 1;
        }
    }

    QTextStream out(stdout);
    if (jsonOut || outPath.isEmpty()) {
        out << QString::fromUtf8(QJsonDocument(manifest).toJson(QJsonDocument::Indented));
    } else {
        out << "Recorded " << targets.size() << " racks ("
            << totalChannelSamples << " Float32 channel samples @ "
            << sampleRate << " Hz / " << blockSize << "f, worst p99 "
            << QString::number(worstP99Us, 'f', 1) << " us) -> " << outPath << '\n';
        if (failures > 0)
            out << "Failures: " << failures << '\n';
    }
    return failures == 0 ? 0 : 1;
}

int runVerify(int argc, char *argv[]) {
    if (argc < 3) {
        QTextStream err(stderr);
        err << "Missing baseline manifest path.\n";
        return 1;
    }
    QString manifestPath;
    bool strict = true;
    bool hasRmsTol = false;
    double rmsTolDb = 0.0;
    double dcTolV = 0.005;
    double maxP99Us = 0.0;
    double maxDeadlinePct = 0.0;
    QString rawDir;
    QStringList pluginPaths;
    bool noDefaultPlugins = false;
    bool jsonOut = false;

    QTextStream err(stderr);
    for (int i = 2; i < argc; ++i) {
        const QString arg = QString::fromLocal8Bit(argv[i]);
        auto nextVal = [&](const QString &flag) -> QString {
            if (i + 1 >= argc) {
                err << "Missing value for " << flag << '\n';
                return {};
            }
            return QString::fromLocal8Bit(argv[++i]);
        };
        if (arg == QStringLiteral("--strict")) strict = true;
        else if (arg == QStringLiteral("--no-default-plugins")) noDefaultPlugins = true;
        else if (arg == QStringLiteral("--json")) jsonOut = true;
        else if (arg == QStringLiteral("--rms-tol-db")) {
            rmsTolDb = nextVal(arg).toDouble();
            hasRmsTol = true;
            strict = false;
        } else if (arg == QStringLiteral("--dc-tol-v")) {
            dcTolV = nextVal(arg).toDouble();
        } else if (arg == QStringLiteral("--max-p99-us")) {
            maxP99Us = nextVal(arg).toDouble();
        } else if (arg == QStringLiteral("--max-deadline-pct")) {
            maxDeadlinePct = nextVal(arg).toDouble();
        } else if (arg == QStringLiteral("--raw-dir")) {
            rawDir = nextVal(arg);
        } else if (arg == QStringLiteral("--plugin")) {
            const QString v = nextVal(arg);
            if (v.isEmpty()) return 1;
            pluginPaths.append(v);
        } else if (arg.startsWith(QLatin1Char('-'))) {
            err << "Unknown option for verify: " << arg << '\n';
            return 1;
        } else if (manifestPath.isEmpty()) {
            manifestPath = arg;
        } else {
            err << "Unexpected argument: " << arg << '\n';
            return 1;
        }
    }

    QFile mf(manifestPath);
    if (!mf.open(QIODevice::ReadOnly)) {
        err << "Could not open baseline manifest: " << manifestPath << '\n';
        return 1;
    }
    QJsonParseError parseErr;
    const QJsonDocument doc = QJsonDocument::fromJson(mf.readAll(), &parseErr);
    if (parseErr.error != QJsonParseError::NoError || !doc.isObject()) {
        err << "Invalid baseline JSON: " << parseErr.errorString() << '\n';
        return 1;
    }
    const QJsonObject manifest = doc.object();
    const int sampleRate = manifest.value(QStringLiteral("sampleRate")).toInt(48000);
    const int blockSize = manifest.value(QStringLiteral("blockSize")).toInt(128);
    const double duration = manifest.value(QStringLiteral("durationSeconds")).toDouble(8.0);
    const QJsonArray racks = manifest.value(QStringLiteral("racks")).toArray();

    Backend backend(nullptr, !noDefaultPlugins);
    QString plugErr;
    if (!loadExtraPlugins(backend.pluginRegistry(), pluginPaths, &plugErr)) {
        err << "Plugin load error: " << plugErr << '\n';
        return 1;
    }

    QHash<QString, int> builtInByName;
    const QVariantList builtIns = backend.factoryPatches();
    for (int i = 0; i < builtIns.size(); ++i)
        builtInByName.insert(builtIns[i].toMap().value(QStringLiteral("name")).toString(), i);

    const QDir manifestDir = QFileInfo(manifestPath).absoluteDir();
    QJsonArray resultsArr;
    int exactCount = 0;
    int passCount = 0;
    int failCount = 0;
    int64_t totalSamples = 0;
    double worstP99Us = 0.0;

    for (const QJsonValue &rv : racks) {
        const QJsonObject expected = rv.toObject();
        const QString id = expected.value(QStringLiteral("id")).toString();
        const QString name = expected.value(QStringLiteral("name")).toString();
        const QString sourceType = expected.value(QStringLiteral("sourceType")).toString();

        bool loaded = false;
        if (sourceType == QStringLiteral("builtin")) {
            int idx = builtInByName.value(name, expected.value(QStringLiteral("builtinIndex")).toInt(-1));
            if (idx >= 0 && idx < builtIns.size())
                loaded = backend.loadFactoryPatch(idx);
        } else {
            QString fp = expected.value(QStringLiteral("filePath")).toString();
            if (QFileInfo(fp).isRelative())
                fp = manifestDir.absoluteFilePath(fp);
            loaded = backend.loadPatchFromFile(fp);
        }

        if (!loaded) {
            ++failCount;
            resultsArr.append(QJsonObject{
                {QStringLiteral("id"), id},
                {QStringLiteral("name"), name},
                {QStringLiteral("passed"), false},
                {QStringLiteral("reason"), QStringLiteral("load-failed: ") + backend.errorMessage()}
            });
            continue;
        }

        const bool wantRaw = !rawDir.isEmpty();
        const RackRenderResult r = renderRackDeterministically(
            &backend.pluginRegistry(), backend.topology(), sampleRate, blockSize, duration, wantRaw);
        totalSamples += r.channelSamples;
        worstP99Us = std::max(worstP99Us, r.timing.p99Us);

        const QString expectedSha = expected.value(QStringLiteral("float32Sha256")).toString();
        const double expectedRmsDb = expected.value(QStringLiteral("rmsDb")).toDouble(-144.0);
        const double expectedDc = expected.value(QStringLiteral("dcOffset")).toDouble(0.0);
        const bool byteExact = r.ok && !expectedSha.isEmpty() && (r.sha256 == expectedSha);
        const double rmsDeltaDb = r.rmsDb - expectedRmsDb;
        const double dcDeltaV = std::abs(r.dcOffset - expectedDc);

        double diffRms = -1.0;
        double maxAbsDiff = -1.0;
        if (wantRaw && r.ok) {
            QFile rawFile(QDir(rawDir).filePath(id + QStringLiteral(".f32")));
            if (rawFile.open(QIODevice::ReadOnly)) {
                const QByteArray bytes = rawFile.readAll();
                if (static_cast<size_t>(bytes.size()) == r.interleaved.size() * sizeof(float)) {
                    const auto *oldPtr = reinterpret_cast<const float *>(bytes.constData());
                    double sumDiffSq = 0.0;
                    double maxD = 0.0;
                    for (size_t i = 0; i < r.interleaved.size(); ++i) {
                        const double d = static_cast<double>(r.interleaved[i]) - static_cast<double>(oldPtr[i]);
                        sumDiffSq += d * d;
                        maxD = std::max(maxD, std::abs(d));
                    }
                    diffRms = std::sqrt(sumDiffSq / static_cast<double>(r.interleaved.size()));
                    maxAbsDiff = maxD;
                }
            }
        }

        QStringList reasons;
        if (!r.ok)
            reasons.append(QStringLiteral("render-failed: ") + r.error);
        if (r.nonFiniteSamples > 0)
            reasons.append(QStringLiteral("non-finite samples: %1").arg(r.nonFiniteSamples));
        if (r.subnormalSamples > 0)
            reasons.append(QStringLiteral("subnormal samples: %1").arg(r.subnormalSamples));
        if (strict && !byteExact)
            reasons.append(QStringLiteral("sha256 mismatch (rmsDeltaDb=%1)").arg(rmsDeltaDb, 0, 'f', 4));
        if (hasRmsTol && std::abs(rmsDeltaDb) > rmsTolDb)
            reasons.append(QStringLiteral("rmsDeltaDb %1 exceeds tolerance %2").arg(rmsDeltaDb, 0, 'f', 4).arg(rmsTolDb, 0, 'f', 4));
        if (hasRmsTol && dcDeltaV > dcTolV)
            reasons.append(QStringLiteral("dcDeltaV %1 exceeds tolerance %2").arg(dcDeltaV, 0, 'f', 5).arg(dcTolV, 0, 'f', 5));
        if (maxP99Us > 0.0 && r.timing.p99Us > maxP99Us)
            reasons.append(QStringLiteral("p99 %1 us exceeds limit %2 us").arg(r.timing.p99Us, 0, 'f', 1).arg(maxP99Us, 0, 'f', 1));
        if (maxDeadlinePct > 0.0 && r.timing.p99DeadlinePct > maxDeadlinePct)
            reasons.append(QStringLiteral("p99 deadline %1% exceeds limit %2%").arg(r.timing.p99DeadlinePct, 0, 'f', 1).arg(maxDeadlinePct, 0, 'f', 1));

        const bool passed = reasons.isEmpty();
        if (byteExact)
            ++exactCount;
        if (passed)
            ++passCount;
        else
            ++failCount;

        QJsonObject rec{
            {QStringLiteral("id"), id},
            {QStringLiteral("name"), name},
            {QStringLiteral("passed"), passed},
            {QStringLiteral("byteExact"), byteExact},
            {QStringLiteral("float32Sha256"), r.sha256},
            {QStringLiteral("expectedSha256"), expectedSha},
            {QStringLiteral("rmsDeltaDb"), std::round(rmsDeltaDb * 10000.0) / 10000.0},
            {QStringLiteral("dcDeltaV"), dcDeltaV},
            {QStringLiteral("timing"), r.timing.toJson()}
        };
        if (diffRms >= 0.0) {
            rec.insert(QStringLiteral("differenceRms"), diffRms);
            rec.insert(QStringLiteral("maxAbsDiff"), maxAbsDiff);
        }
        if (!reasons.isEmpty())
            rec.insert(QStringLiteral("reasons"), QJsonArray::fromStringList(reasons));
        resultsArr.append(rec);
    }

    QJsonObject report{
        {QStringLiteral("passed"), failCount == 0},
        {QStringLiteral("strict"), strict},
        {QStringLiteral("rackCount"), static_cast<int>(racks.size())},
        {QStringLiteral("passedCount"), passCount},
        {QStringLiteral("byteExactCount"), exactCount},
        {QStringLiteral("failedCount"), failCount},
        {QStringLiteral("totalChannelSamples"), static_cast<qint64>(totalSamples)},
        {QStringLiteral("worstP99Us"), std::round(worstP99Us * 100.0) / 100.0},
        {QStringLiteral("racks"), resultsArr}
    };

    QTextStream out(stdout);
    if (jsonOut) {
        out << QString::fromUtf8(QJsonDocument(report).toJson(QJsonDocument::Indented));
    } else {
        out << (failCount == 0 ? "PASS: " : "FAIL: ")
            << passCount << "/" << racks.size() << " racks passed ("
            << exactCount << " byte-exact) across " << totalSamples
            << " Float32 channel samples @ " << sampleRate << " Hz / " << blockSize
            << "f (worst p99 " << QString::number(worstP99Us, 'f', 1) << " us)\n";
        for (const QJsonValue &v : resultsArr) {
            const QJsonObject obj = v.toObject();
            if (!obj.value(QStringLiteral("passed")).toBool()) {
                QStringList rs;
                for (const QJsonValue &r : obj.value(QStringLiteral("reasons")).toArray())
                    rs.append(r.toString());
                out << "  FAIL " << obj.value(QStringLiteral("name")).toString()
                    << ": " << rs.join(QStringLiteral("; ")) << '\n';
            }
        }
    }
    return failCount == 0 ? 0 : 1;
}

double auditSignalSample(eurorack::SignalType sig, int64_t absIdx, int sampleRate, double minV, double maxV) {
    const double span = maxV - minV;
    if (sig == eurorack::SignalType::Gate)
        return (absIdx % 512) < 256 ? maxV : minV;
    if (sig == eurorack::SignalType::Trigger) {
        const int pulse = std::max(1, static_cast<int>(std::round(sampleRate * 0.005)));
        return (absIdx % 512) < pulse ? maxV : minV;
    }
    if (sig == eurorack::SignalType::Cv)
        return minV + span * (static_cast<double>(absIdx % 2048) / 2047.0);
    const double amp = std::min(5.0, std::max(std::abs(minV), std::abs(maxV)));
    return std::sin(eurorack::kTwoPi * 220.0 * static_cast<double>(absIdx) / static_cast<double>(sampleRate)) * amp;
}

struct ControlScenario {
    QString name;
    QHash<QString, double> params;
    QHash<QString, QJsonValue> stateParams;
};

QList<ControlScenario> buildControlScenarios(const eurorack::ModuleDefinition &def) {
    QList<ControlScenario> scenarios;
    scenarios.append(ControlScenario{QStringLiteral("default"), {}, {}});

    for (const eurorack::ControlDef &k : def.ui.knobs) {
        scenarios.append(ControlScenario{k.param + QStringLiteral(":min"), {{k.param, k.min}}, {}});
        scenarios.append(ControlScenario{k.param + QStringLiteral(":max"), {{k.param, k.max}}, {}});
    }
    for (const eurorack::ControlDef &sw : def.ui.switches) {
        QList<double> vals = sw.values;
        if (vals.isEmpty()) {
            const int hi = std::max(static_cast<int>(std::round(sw.max)), static_cast<int>(sw.positions.size()) - 1);
            const int lo = static_cast<int>(std::round(sw.min));
            for (int v = lo; v <= hi; ++v)
                vals.append(static_cast<double>(v));
        }
        for (double v : vals)
            scenarios.append(ControlScenario{QStringLiteral("%1:%2").arg(sw.param).arg(v), {{sw.param, v}}, {}});
    }
    for (const eurorack::ControlDef &btn : def.ui.buttons) {
        QList<double> vals = btn.values.isEmpty() ? QList<double>{0.0, 1.0} : btn.values;
        for (double v : vals)
            scenarios.append(ControlScenario{QStringLiteral("%1:%2").arg(btn.param).arg(v), {{btn.param, v}}, {}});
    }
    if (def.id == QStringLiteral("gate-seq")) {
        QJsonArray pattern;
        for (int hits : {1, 3, 6, 12}) {
            pattern.append(QJsonObject{
                {QStringLiteral("length"), 1},
                {QStringLiteral("cells"), QJsonArray{hits}}
            });
        }
        scenarios.append(ControlScenario{QStringLiteral("programmed-tracks"), {}, {{QStringLiteral("pattern"), pattern}}});
    }
    return scenarios;
}

void seedAuditMidi(eurorack::MidiService &midi) {
    midi.clearState();
    midi.injectNoteOn(9, 36, 112);
    midi.injectNoteOn(0, 60, 96);
    midi.injectNoteOn(0, 64, 88);
    midi.injectNoteOn(0, 67, 80);
    midi.injectControlChange(0, 1, 96);
    midi.injectPitchBend(0, 2048);
    midi.injectClockTransport(true, true);
    for (int i = 0; i < 6; ++i)
        midi.injectClockPulse();
}

struct ModuleScenarioRun {
    bool finite = true;
    int subnormals = 0;
    int voltageViolations = 0;
    double peak = 0.0;
    double block0Us = 0.0;
    std::vector<double> blockTimesUs;
    QString outputSha256;
    QJsonArray violationDetails;
};

ModuleScenarioRun executeModuleScenario(const eurorack::ModuleDefinition &def,
                                        eurorack::DspModule &dsp,
                                        eurorack::MidiService &midi,
                                        const ControlScenario &sc,
                                        int sampleRate,
                                        int blockSize,
                                        int numBlocks) {
    ModuleScenarioRun out;
    eurorack::ScopedDenormalFlush flushGuard;

    for (auto it = sc.params.constBegin(); it != sc.params.constEnd(); ++it)
        dsp.setParam(it.key(), it.value());
    for (auto it = sc.stateParams.constBegin(); it != sc.stateParams.constEnd(); ++it)
        dsp.setStateParam(it.key(), it.value());

    QList<eurorack::PortDef> normInputs;
    for (const eurorack::PortDef &raw : def.ui.inputs) {
        const eurorack::PortDef p = eurorack::PluginRegistry::normalizePort(raw, true);
        normInputs.append(p);
        if (dsp.inputBuffer(p.port))
            dsp.onInputConnected(p.port);
    }
    QList<eurorack::PortDef> normOutputs;
    for (const eurorack::PortDef &raw : def.ui.outputs)
        normOutputs.append(eurorack::PluginRegistry::normalizePort(raw, false));

    dsp.setMidiService(&midi);
    seedAuditMidi(midi);

    QCryptographicHash hasher(QCryptographicHash::Sha256);
    out.blockTimesUs.reserve(static_cast<size_t>(numBlocks));

    for (int b = 0; b < numBlocks; ++b) {
        for (const eurorack::PortDef &p : normInputs) {
            float *buf = dsp.inputBuffer(p.port);
            if (!buf)
                continue;
            const int len = std::min(blockSize, dsp.inputBufferLength(p.port));
            for (int i = 0; i < len; ++i) {
                const int64_t absIdx = static_cast<int64_t>(b) * blockSize + i;
                buf[i] = static_cast<float>(auditSignalSample(p.signal, absIdx, sampleRate, p.minVoltage, p.maxVoltage));
            }
        }

        midi.beginBlock();
        const auto t0 = std::chrono::steady_clock::now();
        dsp.process();
        const auto t1 = std::chrono::steady_clock::now();
        midi.endBlock();

        const double us = std::chrono::duration<double, std::micro>(t1 - t0).count();
        if (b == 0)
            out.block0Us = us;
        out.blockTimesUs.push_back(us);

        for (const eurorack::PortDef &p : normOutputs) {
            const float *buf = dsp.outputBuffer(p.port);
            if (!buf)
                continue;
            const int len = std::min(blockSize, dsp.outputBufferLength(p.port));
            hasher.addData(QByteArrayView(
                reinterpret_cast<const char *>(buf),
                static_cast<qsizetype>(static_cast<size_t>(len) * sizeof(float))));

            double pMin = 1e30;
            double pMax = -1e30;
            bool portViolated = false;
            for (int i = 0; i < len; ++i) {
                const float s = buf[i];
                if (!std::isfinite(s)) {
                    out.finite = false;
                    continue;
                }
                if (std::fpclassify(s) == FP_SUBNORMAL)
                    ++out.subnormals;
                const double d = static_cast<double>(s);
                pMin = std::min(pMin, d);
                pMax = std::max(pMax, d);
                out.peak = std::max(out.peak, std::abs(d));
                if (d < p.minVoltage - 1e-4 || d > p.maxVoltage + 1e-4)
                    portViolated = true;
            }
            if (portViolated) {
                ++out.voltageViolations;
                if (out.violationDetails.size() < 8) {
                    out.violationDetails.append(QJsonObject{
                        {QStringLiteral("scenario"), sc.name},
                        {QStringLiteral("port"), p.port},
                        {QStringLiteral("signal"), eurorack::signalTypeName(p.signal)},
                        {QStringLiteral("minV"), pMin},
                        {QStringLiteral("maxV"), pMax},
                        {QStringLiteral("expectedMinV"), p.minVoltage},
                        {QStringLiteral("expectedMaxV"), p.maxVoltage}
                    });
                }
            }
        }
    }

    out.outputSha256 = QString::fromLatin1(hasher.result().toHex());
    return out;
}

int runAudit(int argc, char *argv[]) {
    QStringList filterModules;
    QString onlyPlugin;
    QStringList pluginPaths;
    bool noDefaultPlugins = false;
    bool matrix = false;
    bool strictVoltage = false;
    bool strictReset = false;
    bool jsonOut = false;
    int durationBlocks = 16;
    double maxP99Us = 0.0;
    QString ratesCsv = QStringLiteral("48000");
    QString blocksCsv = QStringLiteral("128");

    QTextStream err(stderr);
    for (int i = 2; i < argc; ++i) {
        const QString arg = QString::fromLocal8Bit(argv[i]);
        auto nextVal = [&](const QString &flag) -> QString {
            if (i + 1 >= argc) {
                err << "Missing value for " << flag << '\n';
                return {};
            }
            return QString::fromLocal8Bit(argv[++i]);
        };
        if (arg == QStringLiteral("--matrix")) matrix = true;
        else if (arg == QStringLiteral("--strict-voltage")) strictVoltage = true;
        else if (arg == QStringLiteral("--strict-reset")) strictReset = true;
        else if (arg == QStringLiteral("--no-default-plugins")) noDefaultPlugins = true;
        else if (arg == QStringLiteral("--json")) jsonOut = true;
        else if (arg == QStringLiteral("--module")) filterModules.append(nextVal(arg));
        else if (arg == QStringLiteral("--only-plugin")) onlyPlugin = nextVal(arg);
        else if (arg == QStringLiteral("--plugin")) pluginPaths.append(nextVal(arg));
        else if (arg == QStringLiteral("--rates")) ratesCsv = nextVal(arg);
        else if (arg == QStringLiteral("--blocks")) blocksCsv = nextVal(arg);
        else if (arg == QStringLiteral("--duration-blocks")) durationBlocks = nextVal(arg).toInt();
        else if (arg == QStringLiteral("--max-p99-us")) maxP99Us = nextVal(arg).toDouble();
        else {
            err << "Unknown option for audit: " << arg << '\n';
            return 1;
        }
    }

    if (matrix) {
        ratesCsv = QStringLiteral("44100,48000,96000");
        blocksCsv = QStringLiteral("128,512");
    }

    bool okRates = false, okBlocks = false;
    const QList<int> rates = parseIntCsv(ratesCsv, &okRates);
    const QList<int> blocks = parseIntCsv(blocksCsv, &okBlocks);
    if (!okRates || !okBlocks || durationBlocks <= 0) {
        err << "Invalid --rates, --blocks, or --duration-blocks.\n";
        return 1;
    }

    Backend backend(nullptr, !noDefaultPlugins);
    QString plugErr;
    if (!loadExtraPlugins(backend.pluginRegistry(), pluginPaths, &plugErr)) {
        err << "Plugin load error: " << plugErr << '\n';
        return 1;
    }

    const eurorack::PluginRegistry &reg = backend.pluginRegistry();
    QList<const eurorack::ModuleDefinition *> defs;
    for (const eurorack::ModuleDefinition *def : reg.allModuleDefinitions()) {
        if (!onlyPlugin.isEmpty() && reg.pluginForModule(def->id) != onlyPlugin)
            continue;
        if (!filterModules.isEmpty() && !filterModules.contains(def->id))
            continue;
        defs.append(def);
    }
    for (const QString &wanted : filterModules) {
        if (!reg.hasModule(wanted)) {
            err << "Unknown module ID: " << wanted << '\n';
            return 1;
        }
    }
    if (defs.isEmpty()) {
        err << "No modules matched audit filters.\n";
        return 1;
    }

    eurorack::MidiService auditMidi(false);
    QJsonArray resultsArr;
    int totalScenarios = 0;
    int totalFailures = 0;
    double worstP99Us = 0.0;

    for (int sr : rates) {
        for (int bs : blocks) {
            for (const eurorack::ModuleDefinition *def : defs) {
                const QList<ControlScenario> scenarios = buildControlScenarios(*def);
                bool allFinite = true;
                int totalSubnormals = 0;
                int totalVoltageViolations = 0;
                double maxPeak = 0.0;
                double maxBlock0Us = 0.0;
                std::vector<double> allWarmedUs;
                QJsonArray violations;

                // Determinism & reset parity check on default scenario
                QString shaFresh1, shaFresh2, shaPostReset;
                bool resetFinite = true;
                {
                    auto d1 = def->createDsp(sr, bs);
                    const ModuleScenarioRun r1 = executeModuleScenario(*def, *d1, auditMidi, scenarios[0], sr, bs, durationBlocks);
                    shaFresh1 = r1.outputSha256;

                    // Stateful live recorders (loop, cv-rec) intentionally keep recorded buffers
                    // across transport reset() until explicitly cleared via their Clear button.
                    // Reset first so stale trigger inputs in buffers do not re-arm recording.
                    if (d1->hasParam(QStringLiteral("clear"))) {
                        d1->reset();
                        d1->setParam(QStringLiteral("clear"), 1.0);
                        d1->process();
                        d1->setParam(QStringLiteral("clear"), 0.0);
                        d1->process();
                    }
                    d1->reset();
                    for (const eurorack::PortDef &raw : def->ui.outputs) {
                        const float *buf = d1->outputBuffer(raw.port);
                        if (!buf)
                            continue;
                        const int len = std::min(bs, d1->outputBufferLength(raw.port));
                        for (int i = 0; i < len; ++i)
                            if (!std::isfinite(buf[i]))
                                resetFinite = false;
                    }
                    const ModuleScenarioRun rReset = executeModuleScenario(*def, *d1, auditMidi, scenarios[0], sr, bs, durationBlocks);
                    shaPostReset = rReset.outputSha256;

                    auto d2 = def->createDsp(sr, bs);
                    const ModuleScenarioRun r2 = executeModuleScenario(*def, *d2, auditMidi, scenarios[0], sr, bs, durationBlocks);
                    shaFresh2 = r2.outputSha256;
                }

                for (const ControlScenario &sc : scenarios) {
                    auto dsp = def->createDsp(sr, bs);
                    const ModuleScenarioRun run = executeModuleScenario(*def, *dsp, auditMidi, sc, sr, bs, durationBlocks);
                    ++totalScenarios;
                    allFinite = allFinite && run.finite;
                    totalSubnormals += run.subnormals;
                    totalVoltageViolations += run.voltageViolations;
                    maxPeak = std::max(maxPeak, run.peak);
                    maxBlock0Us = std::max(maxBlock0Us, run.block0Us);
                    if (run.blockTimesUs.size() > 1)
                        allWarmedUs.insert(allWarmedUs.end(), run.blockTimesUs.begin() + 1, run.blockTimesUs.end());
                    else
                        allWarmedUs.insert(allWarmedUs.end(), run.blockTimesUs.begin(), run.blockTimesUs.end());
                    for (const QJsonValue &vd : run.violationDetails)
                        if (violations.size() < 8)
                            violations.append(vd);
                }

                const TimingStats timing = computeTimingStats(maxBlock0Us, std::move(allWarmedUs), sr, bs);
                worstP99Us = std::max(worstP99Us, timing.p99Us);
                const bool freshDeterministic = (shaFresh1 == shaFresh2);
                const bool resetDeterministic = (shaFresh1 == shaPostReset);

                QStringList reasons;
                if (!allFinite)
                    reasons.append(QStringLiteral("non-finite output"));
                if (!resetFinite)
                    reasons.append(QStringLiteral("non-finite buffer after reset()"));
                if (totalSubnormals > 0)
                    reasons.append(QStringLiteral("%1 subnormal samples").arg(totalSubnormals));
                if (!freshDeterministic)
                    reasons.append(QStringLiteral("non-deterministic fresh render"));
                if (strictReset && !resetDeterministic)
                    reasons.append(QStringLiteral("reset() render diverged from fresh render"));
                if (strictVoltage && totalVoltageViolations > 0)
                    reasons.append(QStringLiteral("%1 voltage rail violations").arg(totalVoltageViolations));
                if (maxP99Us > 0.0 && timing.p99Us > maxP99Us)
                    reasons.append(QStringLiteral("p99 %1 us exceeds limit %2 us").arg(timing.p99Us, 0, 'f', 1).arg(maxP99Us, 0, 'f', 1));

                const bool passed = reasons.isEmpty();
                if (!passed)
                    ++totalFailures;

                QJsonObject rec{
                    {QStringLiteral("module"), def->id},
                    {QStringLiteral("plugin"), reg.pluginForModule(def->id)},
                    {QStringLiteral("category"), def->category},
                    {QStringLiteral("sampleRate"), sr},
                    {QStringLiteral("blockSize"), bs},
                    {QStringLiteral("scenarios"), static_cast<int>(scenarios.size())},
                    {QStringLiteral("passed"), passed},
                    {QStringLiteral("finite"), allFinite && resetFinite},
                    {QStringLiteral("subnormals"), totalSubnormals},
                    {QStringLiteral("freshDeterministic"), freshDeterministic},
                    {QStringLiteral("resetDeterministic"), resetDeterministic},
                    {QStringLiteral("voltageViolations"), totalVoltageViolations},
                    {QStringLiteral("peakV"), std::round(maxPeak * 1000.0) / 1000.0},
                    {QStringLiteral("timing"), timing.toJson()}
                };
                if (!violations.isEmpty())
                    rec.insert(QStringLiteral("violationDetails"), violations);
                if (!reasons.isEmpty())
                    rec.insert(QStringLiteral("reasons"), QJsonArray::fromStringList(reasons));
                resultsArr.append(rec);
            }
        }
    }

    QJsonObject report{
        {QStringLiteral("passed"), totalFailures == 0},
        {QStringLiteral("moduleCount"), static_cast<int>(defs.size())},
        {QStringLiteral("configCount"), static_cast<int>(rates.size() * blocks.size())},
        {QStringLiteral("totalScenarios"), totalScenarios},
        {QStringLiteral("failureCount"), totalFailures},
        {QStringLiteral("strictVoltage"), strictVoltage},
        {QStringLiteral("strictReset"), strictReset},
        {QStringLiteral("worstP99Us"), std::round(worstP99Us * 100.0) / 100.0},
        {QStringLiteral("results"), resultsArr}
    };

    QTextStream out(stdout);
    if (jsonOut) {
        out << QString::fromUtf8(QJsonDocument(report).toJson(QJsonDocument::Indented));
    } else {
        out << (totalFailures == 0 ? "PASS: " : "FAIL: ")
            << defs.size() << " modules x " << (rates.size() * blocks.size())
            << " configs (" << totalScenarios << " scenarios), worst p99 "
            << QString::number(worstP99Us, 'f', 1) << " us, "
            << totalFailures << " failures\n";
        for (const QJsonValue &v : resultsArr) {
            const QJsonObject obj = v.toObject();
            if (!obj.value(QStringLiteral("passed")).toBool()) {
                QStringList rs;
                for (const QJsonValue &r : obj.value(QStringLiteral("reasons")).toArray())
                    rs.append(r.toString());
                out << "  FAIL " << obj.value(QStringLiteral("module")).toString()
                    << " @" << obj.value(QStringLiteral("sampleRate")).toInt()
                    << "/" << obj.value(QStringLiteral("blockSize")).toInt()
                    << ": " << rs.join(QStringLiteral("; ")) << '\n';
            }
        }
    }
    return totalFailures == 0 ? 0 : 1;
}

int runBench(int argc, char *argv[]) {
    if (argc < 3) {
        QTextStream err(stderr);
        err << "Missing patch file or built-in patch name.\n";
        return 1;
    }
    QString target;
    int sampleRate = 48000;
    int blockSize = 128;
    int warmupBlocks = 300;
    int measureBlocks = 2000;
    bool runInspect = false;
    bool noDefaultPlugins = false;
    bool jsonOut = false;
    QStringList pluginPaths;

    QTextStream err(stderr);
    for (int i = 2; i < argc; ++i) {
        const QString arg = QString::fromLocal8Bit(argv[i]);
        auto nextVal = [&](const QString &flag) -> QString {
            if (i + 1 >= argc) {
                err << "Missing value for " << flag << '\n';
                return {};
            }
            return QString::fromLocal8Bit(argv[++i]);
        };
        if (arg == QStringLiteral("--inspect")) runInspect = true;
        else if (arg == QStringLiteral("--no-default-plugins")) noDefaultPlugins = true;
        else if (arg == QStringLiteral("--json")) jsonOut = true;
        else if (arg == QStringLiteral("--rate")) sampleRate = nextVal(arg).toInt();
        else if (arg == QStringLiteral("--block")) blockSize = nextVal(arg).toInt();
        else if (arg == QStringLiteral("--warmup")) warmupBlocks = nextVal(arg).toInt();
        else if (arg == QStringLiteral("--blocks")) measureBlocks = nextVal(arg).toInt();
        else if (arg == QStringLiteral("--plugin")) pluginPaths.append(nextVal(arg));
        else if (arg.startsWith(QLatin1Char('-'))) {
            err << "Unknown option for bench: " << arg << '\n';
            return 1;
        } else if (target.isEmpty()) {
            target = arg;
        } else {
            err << "Unexpected argument: " << arg << '\n';
            return 1;
        }
    }

    if (sampleRate <= 0 || blockSize <= 0 || warmupBlocks < 0 || measureBlocks <= 0) {
        err << "Invalid timing arguments.\n";
        return 1;
    }

    Backend backend(nullptr, !noDefaultPlugins);
    QString plugErr;
    if (!loadExtraPlugins(backend.pluginRegistry(), pluginPaths, &plugErr)) {
        err << "Plugin load error: " << plugErr << '\n';
        return 1;
    }

    bool loaded = false;
    if (QFileInfo::exists(target)) {
        loaded = backend.loadPatchFromFile(target);
    } else {
        const QVariantList builtIns = backend.factoryPatches();
        int matchIdx = -1;
        for (int i = 0; i < builtIns.size(); ++i) {
            const QString n = builtIns[i].toMap().value(QStringLiteral("name")).toString();
            if (n.compare(target, Qt::CaseInsensitive) == 0) {
                matchIdx = i;
                break;
            }
            if (matchIdx < 0 && n.contains(target, Qt::CaseInsensitive))
                matchIdx = i;
        }
        if (matchIdx >= 0)
            loaded = backend.loadFactoryPatch(matchIdx);
    }
    if (!loaded) {
        err << "Could not load patch '" << target << "': " << backend.errorMessage() << '\n';
        return 1;
    }

    eurorack::RackEngine engine(&backend.pluginRegistry(), nullptr, sampleRate, blockSize);
    QString applyErr;
    if (!engine.applyTopology(backend.topology(), &applyErr, true)) {
        err << "Topology build failed: " << applyErr << '\n';
        return 1;
    }

    std::vector<float> blockBuf(static_cast<size_t>(blockSize) * 2, 0.0f);
    double block0Us = 0.0;
    for (int i = 0; i < warmupBlocks; ++i) {
        const auto t0 = std::chrono::steady_clock::now();
        engine.renderInterleaved(blockBuf.data(), blockSize);
        const auto t1 = std::chrono::steady_clock::now();
        if (i == 0)
            block0Us = std::chrono::duration<double, std::micro>(t1 - t0).count();
    }

    const int measuredFrames = measureBlocks * blockSize;
    std::vector<float> capture(static_cast<size_t>(measuredFrames) * 2, 0.0f);
    std::vector<double> durationsUs;
    durationsUs.reserve(static_cast<size_t>(measureBlocks));
    for (int b = 0; b < measureBlocks; ++b) {
        float *dst = capture.data() + static_cast<size_t>(b) * static_cast<size_t>(blockSize) * 2;
        const auto t0 = std::chrono::steady_clock::now();
        engine.renderInterleaved(dst, blockSize);
        const auto t1 = std::chrono::steady_clock::now();
        const double us = std::chrono::duration<double, std::micro>(t1 - t0).count();
        if (warmupBlocks == 0 && b == 0)
            block0Us = us;
        durationsUs.push_back(us);
    }

    const TimingStats timing = computeTimingStats(block0Us, std::move(durationsUs), sampleRate, blockSize);
    std::vector<float> left(static_cast<size_t>(measuredFrames));
    std::vector<float> right(static_cast<size_t>(measuredFrames));
    int nonFinite = 0;
    int subnormals = 0;
    for (int i = 0; i < measuredFrames; ++i) {
        const float l = capture[static_cast<size_t>(i) * 2];
        const float r = capture[static_cast<size_t>(i) * 2 + 1];
        left[static_cast<size_t>(i)] = l;
        right[static_cast<size_t>(i)] = r;
        for (float s : {l, r}) {
            if (!std::isfinite(s)) ++nonFinite;
            else if (std::fpclassify(s) == FP_SUBNORMAL) ++subnormals;
        }
    }
    const eurorack::AudioAnalysisReport analysis =
        eurorack::analyzeStereoAudio(left.data(), right.data(), measuredFrames, sampleRate);

    QJsonObject report{
        {QStringLiteral("patchName"), backend.patchName()},
        {QStringLiteral("moduleCount"), backend.moduleCount()},
        {QStringLiteral("cableCount"), backend.cableCount()},
        {QStringLiteral("sampleRate"), sampleRate},
        {QStringLiteral("blockSize"), blockSize},
        {QStringLiteral("warmupBlocks"), warmupBlocks},
        {QStringLiteral("measuredBlocks"), measureBlocks},
        {QStringLiteral("float32Sha256"), sha256Float32(capture)},
        {QStringLiteral("nonFiniteSamples"), nonFinite},
        {QStringLiteral("subnormalSamples"), subnormals},
        {QStringLiteral("timing"), timing.toJson()},
        {QStringLiteral("audioAnalysis"), QJsonObject::fromVariantMap(analysis.toVariantMap())}
    };
    if (runInspect) {
        report.insert(QStringLiteral("socketInspection"),
                      eurorack::RackEngine::inspectAllModules(
                          &backend.pluginRegistry(), nullptr, backend.topology(), sampleRate, 4.0, 2));
    }

    QTextStream out(stdout);
    if (jsonOut) {
        out << QString::fromUtf8(QJsonDocument(report).toJson(QJsonDocument::Indented));
    } else {
        out << backend.patchName() << " (" << backend.moduleCount() << " modules, "
            << backend.cableCount() << " cables) @ " << sampleRate << " Hz / " << blockSize << "f\n"
            << "  Timing:   block0=" << QString::number(timing.block0Us, 'f', 1)
            << " us  p50=" << QString::number(timing.p50Us, 'f', 1)
            << " us  p95=" << QString::number(timing.p95Us, 'f', 1)
            << " us  p99=" << QString::number(timing.p99Us, 'f', 1)
            << " us (" << QString::number(timing.p99DeadlinePct, 'f', 1)
            << "% of " << QString::number(timing.deadlineUs, 'f', 1) << " us deadline)\n"
            << "  Audio:    peak=" << QString::number(analysis.peakDbfs, 'f', 2)
            << " dBFS  LUFS=" << QString::number(analysis.integratedLufs, 'f', 2)
            << "  DC=" << QString::number(std::max(std::abs(analysis.dcOffsetL), std::abs(analysis.dcOffsetR)), 'f', 5)
            << "  nonFinite=" << nonFinite << "  subnormals=" << subnormals << '\n'
            << "  SHA-256:  " << report.value(QStringLiteral("float32Sha256")).toString() << '\n';
    }
    return nonFinite == 0 ? 0 : 1;
}

} // namespace

int main(int argc, char *argv[]) {
    for (int i = 1; i < argc; ++i) {
        if (qstrcmp(argv[i], "--help") == 0 || qstrcmp(argv[i], "-h") == 0) {
            QTextStream out(stdout);
            printUsage(out);
            return 0;
        }
        if (qstrcmp(argv[i], "--version") == 0 || qstrcmp(argv[i], "-v") == 0) {
            QTextStream out(stdout);
            out << "eurorack-conformance " << kToolVersion << '\n';
            return 0;
        }
    }

    if (argc < 2) {
        QTextStream err(stderr);
        printUsage(err);
        return 1;
    }

    // Isolate REC module output during headless conformance runs so ~/Music/Eurorack is never touched.
    QTemporaryDir isolatedRecDir;
    if (isolatedRecDir.isValid() && !qEnvironmentVariableIsSet("EURORACK_REC_DIR"))
        qputenv("EURORACK_REC_DIR", isolatedRecDir.path().toUtf8());

    QCoreApplication app(argc, argv);
    app.setApplicationName(QStringLiteral("eurorack-conformance"));
    app.setApplicationVersion(QLatin1String(kToolVersion));

    const QString cmd = QString::fromLocal8Bit(argv[1]);
    if (cmd == QStringLiteral("record"))
        return runRecord(argc, argv);
    if (cmd == QStringLiteral("verify"))
        return runVerify(argc, argv);
    if (cmd == QStringLiteral("audit"))
        return runAudit(argc, argv);
    if (cmd == QStringLiteral("bench"))
        return runBench(argc, argv);

    QTextStream err(stderr);
    err << "Unknown subcommand: " << cmd << '\n';
    printUsage(err);
    return 1;
}
