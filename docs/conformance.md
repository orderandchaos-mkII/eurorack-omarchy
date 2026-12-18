# Eurorack Conformance & Render-Parity Tool (`eurorack-conformance`)

`eurorack-conformance` is a standalone, headless C++17 CLI verifier linked directly against `eurorack_core` (no display, no PipeWire, no audio hardware required). It unifies deterministic byte-exact render parity, strict DSP/voltage-contract auditing, and real-time block-latency profiling for both built-in `core` modules and external `libeurorack_*.so` plugins (`eurorack_plugin_manifest_v1`).

## Subcommands

### 1. `record` — Deterministic Render-Parity Baselines
Renders built-in patches, a directory of `.json`/`.js` patches, or individual patch files offline and records:
- Exact **SHA-256** of the raw little-endian Float32 stereo stream
- Total Float32 channel samples, peak, RMS dB, DC offset, ITU-R BS.1770 LUFS
- Zero `NaN`/`Inf` and zero subnormal sample verification
- Block-0 latency and warmed `p50` / `p95` / `p99` µs per-block timing + RT deadline utilization

```bash
# Record all built-in racks (8 s @ 48 kHz, 128-frame blocks)
eurorack-conformance record --builtin --duration 8 --rate 48000 --block 128 \
  --out baseline.json

# Also save raw .f32 stereo captures for sample-level RMS diffing
eurorack-conformance record --dir ./my-patches --duration 8 \
  --save-raw ./captures --out baseline.json
```

### 2. `verify` — Byte-Exact Regression & Drift Verification
Re-renders every rack in a recorded baseline manifest and fails with exit code `1` on any mismatch or invariant violation:

```bash
# Strict byte-for-byte Float32 parity check (default)
eurorack-conformance verify baseline.json --strict

# Tolerance mode for intentional DSP changes (plus optional p99 gate)
eurorack-conformance verify baseline.json \
  --rms-tol-db 0.15 --dc-tol-v 0.005 --raw-dir ./captures --max-p99-us 500 --json
```

### 3. `audit` — Module & External Plugin Contract Certification
Drives every registered module (or a single `--module` / `--only-plugin` / external `--plugin path/to/lib.so`) across all knob min/max extremes, switch positions, button states, canonical audio/CV/gate/trigger stimuli, and seeded MIDI events:

```bash
# Full sample-rate × block-size matrix (44.1 / 48 / 96 kHz × 128 / 512 frames)
eurorack-conformance audit --matrix --strict-voltage --strict-reset

# Certify an external shared-library plugin pack
eurorack-conformance audit --plugin ./build/plugins/libeurorack_orchestra.so \
  --only-plugin orchestra --matrix --strict-voltage --strict-reset --json
```

Each module is verified for:
- Finite outputs (zero `NaN` / `Inf`) and zero subnormal samples across every scenario
- Strict voltage-rail compliance (`[minVoltage - 1e-4, maxVoltage + 1e-4]`)
- Fresh-instance byte-exact determinism (two independent runs match SHA-256 bit-for-bit)
- Post-`reset()` determinism (`reset()` reproduces identical output without stale state)
- Block-0 and warmed `p50` / `p95` / `p99` µs execution time

### 4. `bench` — Single-Rack RT Latency & Mastering Profile
Warms up `--warmup` blocks (default `300`), then times `--blocks` blocks (default `2000`) and prints p50/p95/p99 µs, RT deadline %, Float32 SHA-256, mastering audio metrics, and optional per-socket inspection (`--inspect`):

```bash
eurorack-conformance bench path/to/patch.json --rate 48000 --block 128 --inspect
eurorack-conformance bench "Techno" --blocks 2000 --json
```
