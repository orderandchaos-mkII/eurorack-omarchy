# Eurorack MCP & Omarchy Studio Interop

Eurorack ships a built-in **JSON-RPC 2.0 Model Context Protocol (MCP)** server so Omarchy Studio, DAWs, and local coding/music agents can inspect, patch, perform, configure latency, and bounce deterministic audio out of the box.

## Transport & Discovery

### 1. Standard MCP stdio bridge (recommended for Omarchy Studio & agents)
```bash
eurorack --mcp
# Optional explicit socket path (for isolated/multi-instance setups):
eurorack --mcp --socket /run/user/1000/eurorack.sock
```

- **Live GUI attach:** On startup, `eurorack --mcp` connects to the running GUI window's Unix domain socket (`$XDG_RUNTIME_DIR/eurorack.sock`, falling back to `/tmp/eurorack-mcp.sock`). Every tool call mutates the live rack, updates the faceplate UI, and streams live audio.
- **Headless fallback:** If no GUI instance is listening, `eurorack --mcp` boots an in-process headless `Backend` (with built-in `core` + installed external plugins such as `orchestra`) so offline patching, validation, analysis, and `render_wav` bounces still work cleanly without a display.
- **Protocol versions:** Negotiates `2024-11-05`, `2025-03-26`, and `2025-06-18`. JSON-RPC notifications (such as `notifications/initialized`) are forwarded non-blockingly with no response wait.

### 2. Direct Unix domain socket
Running GUI instances listen on:
```text
$XDG_RUNTIME_DIR/eurorack.sock
```
Framing is **newline-delimited JSON-RPC 2.0** (one compact JSON object per `\n`). Long offline DSP calls (`measure_audio`, `inspect_modules`, `render_wav`) run on background worker threads so the Wayland GUI and PipeWire RT audio thread never block.

## PipeWire & ALSA MIDI Interop

Call `get_rack` after `initialize` to read both rack state and live audio/MIDI routing identifiers:

```json
{
  "revision": 3,
  "audioRunning": true,
  "playbackHealth": {
    "sampleRate": 48000,
    "audioBackend": "PipeWire RT",
    "latencyProfile": "studio",
    "quantumFrames": 256,
    "nominalLatencyMs": 5.33,
    "explicitLatencyEnv": false,
    "pipewireNodeName": "eurorack",
    "renderLoadPercent": 4,
    "xrunCount": 0
  },
  "routing": {
    "mcpSocketPath": "/run/user/1000/eurorack.sock",
    "pipewireNodeName": "eurorack",
    "midiAvailable": true,
    "midiConnectedPort": "",
    "midiPorts": []
  }
}
```

- **PipeWire node:** `node.name = "eurorack"`, stereo F32 output (`FL`, `FR`), native 48 kHz or 96 kHz (zero OS resampling).
- **PipeWire latency profiles:**
  - `"balanced"` — `1024` frames @ 48 kHz (`21.33 ms`, default; adapts upward to `2048`/`4096` on AirPlay/Bluetooth sinks or xruns).
  - `"studio"` — `256` frames @ 48 kHz (`5.33 ms`; `512` @ 96 kHz; holds tight on wired interfaces).
  - `"live"` — `128` frames @ 48 kHz (`2.67 ms`; `256` @ 96 kHz; matches DSP block size).
  - Setting `PIPEWIRE_LATENCY` in the environment always takes precedence.

## Tool Reference (23 Tools)

### Rack Inspection & Discovery
| Tool | Purpose |
|---|---|
| `get_rack` | Full v3 patch JSON, Patch Script JS, `revision`, `audioRunning`, `playbackHealth`, `routing`, HP space per row, and static diagnostics. |
| `describe_modules` | List all registered core + plugin modules, or fetch exact port voltage contracts and control ranges for 1–12 module `types`. |
| `debug_rack` | Static wiring checks (unconnected modules, dead branches, missing `out`). |
| `probe_socket` | Real-time voltage statistics (`minV`, `maxV`, `rmsV`, `dcOffsetV`, `headroomDb`, clipping, `nonFiniteCount`) on any input or output jack. |
| `inspect_modules` | Multi-window (1–30 s, 1–6 windows) deep playthrough inspecting every connected output port plus per-window mastering metrics and dead/stuck ports. |

### Patching & Script Workflows
| Tool | Purpose |
|---|---|
| `new_rack` | Reset to an empty 1–16 row workspace with optional `patchName`. |
| `validate_script` | Validate `eurorack-js` Patch Script without mutating the rack; returns a retained `draftId`. |
| `apply_draft` | Atomically apply a validated `draftId` (guards against stale `revision` and unsaved changes). |
| `add_module` | Add a module live (auto-placed or to a specific `row`) with optional initial `params` / `stateParams`. |
| `remove_module` | Remove a module and its attached cables. |
| `connect_cable` | Connect `fromModule.fromPort` → `toModule.toPort`. |
| `disconnect_cable` | Disconnect the cable on `toModule.toPort`. |
| `edit_gate_velocity` | Set per-step velocity (`0–10 V`) on a `gate-seq` track (`A`–`D`), step (`1–64`). |
| `edit_spacer` | Add, resize (`1–84` HP or `"fill"`), restyle (`contour`/`orbit`/`weave`/`dunes`/`prism`/`pulse`), or remove a spacer panel. |
| `save_patch` / `load_patch` | Persist or load canonical Patch Schema v3 `.json` files (creating parent directories as needed). |

### Transport, Audio Config, Performance & Export
| Tool | Purpose |
|---|---|
| `set_playback` | Start or stop live audio playback, optionally resetting clocks/envelopes (`reset: true`). |
| `set_audio_config` | Switch live `sampleRate` (`48000`/`96000`) and/or PipeWire `latencyProfile` (`"balanced"`, `"studio"`, `"live"`). |
| `map_midi_cc` | Bind MIDI `channel` (`1–16`) and `cc` (`0–127`) to a live `moduleId`/`paramId`. |
| `perform_controls` | Smoothly sweep up to 16 module controls or virtual MIDI CCs (`durationSeconds` `0–30`, `linear`/`ease-in`/`ease-out`/`ease-in-out`). |
| `present_step` | Show a walkthrough caption and optionally highlight a module in the GUI. |
| `measure_audio` | Measure `0.5–10 s` of stereo output with native C++ LUFS, peak/RMS, DC, stereo width, and 2048-pt Welch FFT spectrum. |
| `render_wav` | Deterministically render `0.25–60 s` offline to a 24-bit stereo WAV file (atomic write), returning `filePath`, `float32Sha256`, and mastering `report`. |

## Concurrency Model

Every rack topology or parameter change increments `revision`. Pass `expectedRevision` (from `get_rack` or the previous tool result) on mutating calls; if the user edited the rack concurrently, the server returns `isError: true` with `error: "rack-changed"` so clients can re-read and retry cleanly.

## Minimal Client Config Example

```json
{
  "mcpServers": {
    "eurorack": {
      "command": "eurorack",
      "args": ["--mcp"]
    }
  }
}
```
