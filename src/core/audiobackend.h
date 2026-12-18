#pragma once

#include <QString>

#include <atomic>
#include <memory>

class QAudioSink;
class QIODevice;

namespace eurorack {

class RackEngine;

// Studio-grade audio output driver.
// Prefers native PipeWire RT streaming (libpipewire-0.3 pw_thread_loop + pw_stream
// with PW_STREAM_FLAG_RT_PROCESS at native 48 kHz / 96 kHz, zero OS resampling)
// and falls back gracefully to Qt Multimedia QAudioSink on non-PipeWire systems.
class AudioOutputBackend {
public:
    enum class LatencyProfile : int {
        Balanced = 0, // 1024 frames @ 48 kHz (21.3 ms) — general/wireless-safe default with adaptive xrun scaling
        Studio = 1,   // 256 frames  @ 48 kHz (5.3 ms)  — low-latency studio playing on wired audio interfaces
        Live = 2      // 128 frames  @ 48 kHz (2.7 ms)  — ultra-low-latency direct play matching DSP block size
    };

    static QString latencyProfileId(LatencyProfile profile);
    static bool parseLatencyProfile(const QString &id, LatencyProfile *out);
    static int quantumForProfile(int sampleRate, LatencyProfile profile, int adaptiveTier = 0);

    explicit AudioOutputBackend(RackEngine *engine);
    ~AudioOutputBackend();

    AudioOutputBackend(const AudioOutputBackend &) = delete;
    AudioOutputBackend &operator=(const AudioOutputBackend &) = delete;

    bool start(int sampleRate, QString *error = nullptr);
    void stop();

    bool isRunning() const { return m_running.load(std::memory_order_acquire); }
    int sampleRate() const { return m_sampleRate; }
    QString backendName() const { return m_backendName; }
    int renderLoadPercent() const { return m_renderLoadPercent.load(std::memory_order_relaxed); }
    int xrunCount() const { return m_xrunCount.load(std::memory_order_relaxed); }

    LatencyProfile latencyProfile() const { return m_latencyProfile; }
    QString latencyProfileName() const { return latencyProfileId(m_latencyProfile); }
    void setLatencyProfile(LatencyProfile profile);
    int requestedQuantum() const;
    int activeQuantum() const;
    double nominalLatencyMs() const;
    bool hasExplicitLatencyEnv() const { return m_explicitLatencyEnv; }
    QString pipeWireNodeName() const { return QStringLiteral("eurorack"); }

    // Called on the GUI thread (e.g., telemetry timer) to apply deferred
    // PipeWire quantum adaptations (Balanced mode wireless/xrun scaling).
    // Returns true if the requested quantum changed.
    bool adaptLatencyIfNeeded();

    // Called from the PipeWire RT callback thread (zero locks, zero allocations).
    void onPipeWireProcess();
    void onPipeWireStateChanged(int oldState, int newState, const char *err);

private:
    bool startPipeWire(int sampleRate, QString *error);
    void stopPipeWire();
    void applyPipeWireLatencyProperty(int quantumFrames);
    bool startQtFallback(int sampleRate, QString *error);
    void stopQtFallback();

    RackEngine *m_engine = nullptr;
    int m_sampleRate = 48000;
    LatencyProfile m_latencyProfile = LatencyProfile::Balanced;
    QString m_backendName;
    std::atomic<bool> m_running{false};
    std::atomic<int> m_renderLoadPercent{0};
    std::atomic<int> m_xrunCount{0};
    std::atomic<int> m_observedQuantum{0};

    // PipeWire opaque handles (owned while running).
    struct PwState;
    std::unique_ptr<PwState> m_pw;
    double m_smoothedLoadPct = 0.0;
    std::atomic<bool> m_hasLastPwTime{false};
    std::atomic<int> m_desiredQuantumTier{0}; // Balanced adaptive tier: 0=1024, 1=2048, 2=4096 (@ 48 kHz; 2x @ 96 kHz)
    std::atomic<int> m_stickyWirelessTier{0}; // remembered across stop/start for AirPlay/BT sinks in Balanced mode
    std::atomic<int> m_profileAtomic{0};      // mirror of m_latencyProfile readable lock-free on RT thread
    bool m_explicitLatencyEnv = false;
    int m_appliedQuantumTier = 0;
    uint64_t m_lastPwTicks = 0;
    uint64_t m_lastPwStep = 0;
    uint32_t m_lastPwRateDenom = 0;

    // Qt Multimedia fallback handles.
    std::unique_ptr<QIODevice> m_qtDevice;
    std::unique_ptr<QAudioSink> m_qtSink;
};

} // namespace eurorack
