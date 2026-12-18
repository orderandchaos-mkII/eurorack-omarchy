# Eurorack 60-Track Anthology — Research, Stories, Phrases & Studio Patch Bible

> **60 distinctive, self-playing 2–4 row Eurorack compositions across 20 synthesizer & orchestral genres (3 distinct works per genre).**
> Every row fits cleanly inside **84 HP** with remaining gaps finished using styled `spacer` blind panels.
> Every patch is built, played, socket-probed, spectrally measured, and mixed live over MCP to studio producer mastering standards (`0` clipping, `0` non-finite samples, calibrated genre LUFS, balanced stereo imaging, and high-passed spatial returns).

---

# Eurorack Composition Blueprints: Tracks 01–15

All 15 compositions below are 100% self-playing, verified against `module_cheatsheet.txt` (exact module IDs, ports, parameter ranges, and HP widths), fit strictly within 84 HP per row with styled `spacer` fills, obey single-cable-per-input rules, and route every active voice to `out.L`/`out.R`.

---

## Genre 1: Classical / Orchestral

### Track 01 — Nocturne for Strings & Harp in D Minor
**Genre & Sub-style:** Classical / Orchestral — Late-Romantic Chamber Elegy | **Key/Mode & BPM:** D Natural Minor, 64 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Candlelight trembles across oak wainscoting in a Viennese drawing room as autumn rain blurs the leaded glass. A solo first-violin section breathes a long, aching melody while violas sigh in thirds beneath and concert harp arpeggios rise like silver dust motes. Across each four-bar Andalusian cadence, the ensemble swells from hushed *pp* intimacy to a radiant *mf* confession before exhaling back into twilight.

#### Researched Source Material
Rooted in Gustav Mahler's *Adagietto* (Symphony No. 5 — harp + divisi strings without woodwinds/brass), Samuel Barber's *Adagio for Strings* (stepwise cantabile suspensions with staggered bow swells), and Edward Elgar's *Elegy for Strings*. Uses concert-tuned `orch-strings` sections (`VN`, `VA`, `VC`) with corpus formants, staggered `gate-delay` bow legatos, and `ochd`-driven asynchronous vibrato/expression so no two sections breathe identically.

#### Composed Phrases & Arc
- **Bass/Continuo:** Sustained D2 → C2 → Bb1 → A1 Andalusian descent (`changes` `key=2`, `scale=5`, `changes=7`) on `str_vc` with gentle portamento (`slw1.out2`).
- **Harp Arpeggio:** Rolling 8th-note `min7` up-down arpeggios (`arp1`) tracking the chord root across 2 octaves, contoured in macro swells by `func1`.
- **Violin Cantabile:** Slow 8-step half-note lament quantized to D Natural Minor (`seq1` -> `q1`: F4–A4–C5–Bb4–D5–C5–G4–F4) with vocal `slw1` bow glide.
- **Modulation Arc:** Slow unsynced `ochd1` (`rate=0.22`) creates organic 16–32 bar rubato dynamics across violin vibrato, viola inner warmth, and harp damping.

#### Patch Plan (Exact Contract)
**Row 1 (52 HP modules + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.266` (64 BPM 8th-note = 2.133 Hz) |
| `div1` | `div` (2) | `rate1=0.3125` (/4), `rate2=0.0625` (/8) |
| `div2` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.375` (/3) |
| `chg1` | `changes` (4) | `key=2`, `scale=5`, `changes=7`, `motion=1`, `chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.20, step2=0.35, step3=0.50, step4=0.45, step5=0.65, step6=0.50, step7=0.30, step8=0.20, length=8, range=1` |
| `q1` | `quant` (3) | `scale=2`, `semitone=2`, `octave=0` |
| `arp1` | `arp` (3) | `root=2`, `chord=4`, `mode=2`, `octaves=2` |
| `gd1` | `gate-delay` (4) | `delay1=0.05, length1=0.85, delay2=0.0, length2=0.92` |
| `ochd1` | `ochd` (4) | `rate=0.22` |
| `func1` | `func` (6) | `rise=0.65, fall=0.72, curve=0.55, cycle=0` |
| `att1` | `atten` (4) | `atten1=0.32, offset1=0.65, atten2=0.25, offset2=0.55` |
| `slw1` | `slew` (4) | `rate1=0.18, rate2=0.25` |
| `harp1` | `orch-harp` (6) | `pitch=0.25, decay=0.78, damp=0.48, body=0.65` |
| `vca1` | `vca` (4) | `ch1Gain=0.85, ch2Gain=0.85` |
| `sp1` | `spacer` (32) | `hp=32, style=0` (`contour`) |

**Row 2 (51 HP modules + 33 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `str_vn` | `orch-strings` (8) | `section=0, pitch=0.333, bow=0.52, vibrato=0.45, ensemble=0.68, body=0.60, release=0.68` |
| `str_va` | `orch-strings` (8) | `section=1, pitch=0.194, bow=0.48, vibrato=0.35, ensemble=0.65, body=0.65, release=0.72` |
| `str_vc` | `orch-strings` (8) | `section=2, pitch=0.000, bow=0.60, vibrato=0.28, ensemble=0.70, body=0.72, release=0.75` |
| `mixL` | `mix` (4) | `lvl1=0.72, lvl2=0.58, lvl3=0.68, lvl4=0.55` |
| `mixR` | `mix` (4) | `lvl1=0.72, lvl2=0.58, lvl3=0.68, lvl4=0.55` |
| `hall1` | `orch-hall` (6) | `size=0.76, decay=0.74, damp=0.42, stage=0.52, mix=0.46` |
| `warm1` | `warm` (6) | `drive=0.14, comp=0.22, hiCut=0.88, mix=0.75, outLvl=0.85, distType=0` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (33) | `hp=33, style=0` (`contour`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> arp1.trigger
div1.out1 -> seq1.clock
div1.out2 -> chg1.clock
div1.out2 -> func1.trig
div2.out1 -> gd1.trig1
div2.out2 -> gd1.trig2
seq1.cv -> q1.cv
q1.cv -> slw1.in1
slw1.out1 -> str_vn.vOct
chg1.pitch -> str_va.vOct
chg1.root -> slw1.in2
slw1.out2 -> str_vc.vOct
chg1.root -> arp1.rootCV
arp1.cv -> harp1.vOct
arp1.gate -> harp1.trig
gd1.gate1 -> str_vn.gate
gd1.gate2 -> str_va.gate
gd1.gate2 -> str_vc.gate
ochd1.out1 -> att1.in1
ochd1.out3 -> att1.in2
ochd1.out5 -> harp1.dampCV
ochd1.out7 -> str_va.expr
att1.out1 -> str_vn.expr
att1.out1 -> str_vc.expr
att1.out2 -> str_vn.vibCV
att1.out2 -> str_va.vibCV
func1.out -> vca1.ch1CV
func1.out -> vca1.ch2CV
harp1.outL -> vca1.ch1In
harp1.outR -> vca1.ch2In
str_vn.outL -> mixL.in1
str_va.outL -> mixL.in2
str_vc.outL -> mixL.in3
vca1.ch1Out -> mixL.in4
str_vn.outR -> mixR.in1
str_va.outR -> mixR.in2
str_vc.outR -> mixR.in3
vca1.ch2Out -> mixR.in4
mixL.out -> hall1.inL
mixR.out -> hall1.inR
hall1.outL -> warm1.inL
hall1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `str_vn.outL`, `harp1.outL`, `hall1.outL`. Target **-18 to -16 LUFS**, lush golden stereo concert-stage width with high dynamic range (PLR > 12 dB).

---

### Track 02 — Pastoral Scherzo for Woodwinds & Pizzicato
**Genre & Sub-style:** Classical / Orchestral — Classical Wind Divertimento | **Key/Mode & BPM:** F Major, 108 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Sunbeams pierce an orchard colonnade as a chamber wind trio engages in witty, sunlit banter. A silver flute darts across the upper register, answered a half-beat later by a sprightly nasal oboe, while a warm chalumeau clarinet weaves bubbling Alberti triads over crisp cello pizzicati. Every cadence sparkles with a concert-harp downbeat chime before the playful dialogue skips into a fresh phrasing turn.

#### Researched Source Material
Inspired by Mozart's *Serenade in Bb, K. 361 ("Gran Partita")*, Beethoven's *Symphony No. 6 ("Pastoral")* Scherzo, and Prokofiev's woodwind characterization in *Peter and the Wolf*. Uses all three physical bore models of `orch-winds` (`FLT`, `OBO`, `CLR`), Karplus-Strong `pluck` shaped by `strip` EQ as orchestral cello pizzicato, and a `matrix` stereo seating panner placing Flute left-center, Oboe right-center, Clarinet center, and Pizzicato warm right.

#### Composed Phrases & Arc
- **Bass:** Quarter-note F2–Bb2–C3–F2 pizzicato bounce (`chg1.root` -> `pizz1.vOct`) on `div1.out2`.
- **Clarinet Accompaniment:** Lilting swung 8th-note major Alberti triads (`arp1` -> `clr1`).
- **Antiphonal Winds:** 7/12 Euclidean flute scherzo (`seq1`: 8-step F major leap motif) answering a rotated 5/12 Euclidean oboe counter-line (`seq2`: 6-step phrasing -> polymetric 8-against-6 classical wit!).
- **Modulation Arc:** `swg1` introduces human rubato/6:8 lilt while `ochd1` breathes organic embouchure intensity into all three woodwind bores.

#### Patch Plan (Exact Contract)
**Row 1 (58 HP modules + 26 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.371` (108 BPM 16th-note = 7.2 Hz) |
| `swg1` | `swing` (3) | `swing=0.22, human=0.12, width=0.18, template=1` |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.1875` (/6), `rate2=0.0625` (/8) |
| `euc1` | `euclid` (3) | `length=12, hits=7, rotate=0` |
| `euc2` | `euclid` (3) | `length=12, hits=5, rotate=3` |
| `chg1` | `changes` (4) | `key=5, scale=0, changes=1, motion=2, chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.55, step2=0.68, step3=0.75, step4=0.62, step5=0.80, step6=0.72, step7=0.58, step8=0.50, length=8, range=1` |
| `seq2` | `seq` (4) | `step1=0.35, step2=0.45, step3=0.40, step4=0.55, step5=0.48, step6=0.38, length=6, range=1` |
| `q1` | `quant` (3) | `scale=1, semitone=5, octave=0` |
| `q2` | `quant` (3) | `scale=1, semitone=5, octave=0` |
| `arp1` | `arp` (3) | `root=5, chord=0, mode=2, octaves=1` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.42, delay2=0.0, length2=0.48` |
| `ochd1` | `ochd` (4) | `rate=0.32` |
| `att1` | `atten` (4) | `atten1=0.28, offset1=0.62, atten2=0.26, offset2=0.58` |
| `pizz1` | `pluck` (4) | `pitch=0.20, decay=0.38, damp=0.72, position=0.28, pressure=0.42, mode=0` |
| `harp1` | `orch-harp` (6) | `pitch=0.50, decay=0.58, damp=0.50, body=0.55` |
| `sp1` | `spacer` (26) | `hp=26, style=2` (`weave`) |

**Row 2 (51 HP modules + 33 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `flt1` | `orch-winds` (6) | `bore=0, pitch=0.500, breath=0.62, air=0.34, vibrato=0.36, release=0.22` |
| `obo1` | `orch-winds` (6) | `bore=2, pitch=0.583, breath=0.58, air=0.24, vibrato=0.32, release=0.24` |
| `clr1` | `orch-winds` (6) | `bore=1, pitch=0.444, breath=0.52, air=0.18, vibrato=0.22, release=0.28` |
| `strip1` | `strip` (4) | `gain=0.50, hpf=90, low=3, midFreq=0.35, midGain=-1.5, high=1.5` |
| `mat1` | `matrix` (8) | `a1=0.78, a2=0.38, a3=0.58, a4=0.45, b1=0.38, b2=0.78, b3=0.58, b4=0.72` |
| `mixL` | `mix` (4) | `lvl1=0.80, lvl2=0.58, lvl3=0, lvl4=0` |
| `mixR` | `mix` (4) | `lvl1=0.80, lvl2=0.58, lvl3=0, lvl4=0` |
| `hall1` | `orch-hall` (6) | `size=0.54, decay=0.52, damp=0.48, stage=0.42, mix=0.34` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (33) | `hp=33, style=2` (`weave`) |

**Cables:**
```
clk1.clock -> swg1.clock
swg1.swung -> div1.clock
swg1.swung -> div2.clock
swg1.swung -> euc1.clock
swg1.swung -> euc2.clock
div1.out1 -> arp1.trigger
div1.out2 -> pizz1.trigger
div2.out1 -> harp1.trig
div2.out2 -> chg1.clock
euc1.trig -> seq1.clock
euc1.trig -> gd1.trig1
euc2.trig -> seq2.clock
euc2.trig -> gd1.trig2
seq1.cv -> q1.cv
q1.cv -> flt1.vOct
gd1.gate1 -> flt1.gate
seq2.cv -> q2.cv
q2.cv -> obo1.vOct
gd1.gate2 -> obo1.gate
chg1.root -> arp1.rootCV
chg1.root -> pizz1.vOct
chg1.pitch -> harp1.vOct
arp1.cv -> clr1.vOct
arp1.gate -> clr1.gate
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
ochd1.out6 -> clr1.breathCV
att1.out1 -> flt1.breathCV
att1.out2 -> obo1.breathCV
pizz1.out -> strip1.in
flt1.out -> mat1.in1
obo1.out -> mat1.in2
clr1.out -> mat1.in3
strip1.out -> mat1.in4
mat1.outA -> mixL.in1
harp1.outL -> mixL.in2
mat1.outB -> mixR.in1
harp1.outR -> mixR.in2
mixL.out -> hall1.inL
mixR.out -> hall1.inR
hall1.outL -> db1.L
hall1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `flt1.out`, `obo1.out`, `mat1.outA`. Target **-16 LUFS**, crisp chamber clarity with distinct left/right antiphonal wind seating.

---

### Track 03 — Coronation Fanfare & Choral Processional
**Genre & Sub-style:** Classical / Orchestral — Symphonic Ceremonial Overture | **Key/Mode & BPM:** C Major, 84 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Bronze doors swing wide onto a sunlit marble nave as banners lift in the draft. Solo trumpets announce a noble fifth-and-fourth motto above thunderous kettledrum rolls, before French horns, trombones, soaring violins, contrabasses, and a soprano cathedral choir unite in an incandescent processional hymn. Every barline bursts with timpani punctuation as brass bells flare into golden acoustic reverberation.

#### Researched Source Material
Draws on Aaron Copland's *Fanfare for the Common Man* (open quartal/quintal trumpet calls and resonant kettledrum punctuations), Handel's *Zadok the Priest* (stacked orchestral choir + strings over ceremonial I–V–vi–IV nobility), and Gustav Holst's *Jupiter*. Employs three distinct `orch-brass` instruments (`TP`, `HN`, `TB`), 6-mode `orch-timpani` driven by `euclid` + `burst` rolls via `logic` OR, `orch-choir`, and full string foundation (`VN` + `CB`).

#### Composed Phrases & Arc
- **Trumpet Motto:** Dotted royal rhythm (`euc_tp` 7/16) stepping through open C4–F4–G4–G4–A4–G4–F4–G4 intervals (`seq_tp` -> `q_tp`).
- **Timpani:** Noble 3/8 cadence (`euc_ti`) punctuated at every barline by a 5-stroke accelerating kettledrum roll (`bst1`) tuned dynamically to chord roots (`chg1.root` -> `timp1.vOct`).
- **Harmonic Chorale:** Broad C–G–Am–F progression (`changes=3`) voiced across Horns, Trombones, Soprano Choir ("Ah"), Violins, and Contrabass.
- **Modulation Arc:** `func1` sweeps brass lip-reed `flareCV` and timpani `accent` on every bar turnaround while `ochd1` subtly shifts choir vowel formants and string bow intensity.

#### Patch Plan (Exact Contract)
**Row 1 (49 HP modules + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.350` (84 BPM 16th-note = 5.6 Hz) |
| `div1` | `div` (2) | `rate1=0.3125` (/4), `rate2=0.0625` (/8) |
| `div2` | `div` (2) | `rate1=0.0000` (/16), `rate2=0.4375` (/2) |
| `chg1` | `changes` (4) | `key=0, scale=0, changes=3, motion=0, chordDiv=2` |
| `seq_tp` | `seq` (4) | `step1=0.00, step2=0.42, step3=0.58, step4=0.58, step5=0.75, step6=0.58, step7=0.42, step8=0.58, length=8, range=1` |
| `q_tp` | `quant` (3) | `scale=1, semitone=0, octave=0` |
| `euc_tp` | `euclid` (3) | `length=16, hits=7, rotate=0` |
| `euc_ti` | `euclid` (3) | `length=8, hits=3, rotate=0` |
| `bst1` | `burst` (6) | `tempo=168, quantity=5, distribution=-0.25, timeFactor=1, probability=0.85, retrigger=1` |
| `log1` | `logic` (2) | (defaults) |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.65, delay2=0.0, length2=0.92` |
| `func1` | `func` (6) | `rise=0.58, fall=0.64, curve=0.60, cycle=0` |
| `ochd1` | `ochd` (4) | `rate=0.20` |
| `att1` | `atten` (4) | `atten1=0.35, offset1=0.60, atten2=0.30, offset2=0.52` |
| `sp1` | `spacer` (35) | `hp=35, style=4` (`prism`) |

**Row 2 (54 HP modules + 30 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `br_tp` | `orch-brass` (8) | `inst=1, pitch=0.233, breath=0.72, flare=0.68, attack=0.22, ensemble=0.52, release=0.38` |
| `br_hn` | `orch-brass` (8) | `inst=0, pitch=0.233, breath=0.66, flare=0.52, attack=0.42, ensemble=0.68, release=0.52` |
| `br_tb` | `orch-brass` (8) | `inst=2, pitch=0.333, breath=0.64, flare=0.48, attack=0.38, ensemble=0.58, release=0.48` |
| `chr_s` | `orch-choir` (8) | `voice=0, pitch=0.167, vowel=0.22, breath=0.32, ensemble=0.72, attack=0.55, release=0.68` |
| `str_vn` | `orch-strings` (8) | `section=0, pitch=0.333, bow=0.64, vibrato=0.40, ensemble=0.75, body=0.58, release=0.62` |
| `str_cb` | `orch-strings` (8) | `section=3, pitch=0.000, bow=0.68, vibrato=0.15, ensemble=0.65, body=0.72, release=0.70` |
| `timp1` | `orch-timpani` (6) | `pitch=0.125, decay=0.68, mallet=0.55, tension=0.42, kettle=0.62` |
| `sp2` | `spacer` (30) | `hp=30, style=4` (`prism`) |

**Row 3 (43 HP modules + 41 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `mixBL` | `mix` (4) | `lvl1=0.70, lvl2=0.66, lvl3=0.64, lvl4=0.72` |
| `mixBR` | `mix` (4) | `lvl1=0.70, lvl2=0.66, lvl3=0.64, lvl4=0.72` |
| `mixSL` | `mix` (4) | `lvl1=0.64, lvl2=0.62, lvl3=0.68, lvl4=0.76` |
| `mixSR` | `mix` (4) | `lvl1=0.64, lvl2=0.62, lvl3=0.68, lvl4=0.76` |
| `hall1` | `orch-hall` (6) | `size=0.84, decay=0.78, damp=0.38, stage=0.58, mix=0.44` |
| `sat1` | `sat` (6) | `drive=0.12, tone=0.08, mix=0.55, output=0, mode=0` |
| `comp1` | `comp` (8) | `threshold=0.58, ratio=0.35, attack=0.60, release=0.55, makeup=0.46, mix=0.78, color=1` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp3` | `spacer` (41) | `hp=41, style=4` (`prism`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> euc_tp.clock
div1.out1 -> euc_ti.clock
div1.out2 -> chg1.clock
div2.out1 -> bst1.trig
div2.out1 -> func1.trig
div2.out2 -> gd1.trig2
euc_tp.trig -> seq_tp.clock
euc_tp.trig -> gd1.trig1
euc_ti.trig -> log1.orA
bst1.out -> log1.orB
log1.or -> timp1.trig
seq_tp.cv -> q_tp.cv
q_tp.cv -> br_tp.vOct
gd1.gate1 -> br_tp.gate
chg1.pitch -> br_hn.vOct
chg1.pitch -> chr_s.vOct
chg1.pitch -> str_vn.vOct
chg1.root -> br_tb.vOct
chg1.root -> str_cb.vOct
chg1.root -> timp1.vOct
gd1.gate2 -> br_hn.gate
gd1.gate2 -> br_tb.gate
gd1.gate2 -> chr_s.gate
gd1.gate2 -> str_vn.gate
gd1.gate2 -> str_cb.gate
func1.out -> br_tp.flareCV
func1.out -> br_hn.flareCV
func1.out -> timp1.accent
ochd1.out1 -> att1.in1
ochd1.out3 -> att1.in2
ochd1.out5 -> chr_s.vowelCV
att1.out1 -> str_vn.expr
att1.out1 -> chr_s.expr
att1.out2 -> br_tb.flareCV
att1.out2 -> str_cb.expr
br_tp.outL -> mixBL.in1
br_hn.outL -> mixBL.in2
br_tb.outL -> mixBL.in3
timp1.out -> mixBL.in4
br_tp.outR -> mixBR.in1
br_hn.outR -> mixBR.in2
br_tb.outR -> mixBR.in3
timp1.out -> mixBR.in4
chr_s.outL -> mixSL.in1
str_vn.outL -> mixSL.in2
str_cb.outL -> mixSL.in3
mixBL.out -> mixSL.in4
chr_s.outR -> mixSR.in1
str_vn.outR -> mixSR.in2
str_cb.outR -> mixSR.in3
mixBR.out -> mixSR.in4
mixSL.out -> hall1.inL
mixSR.out -> hall1.inR
hall1.outL -> sat1.inL
hall1.outR -> sat1.inR
sat1.outL -> comp1.inL
sat1.outR -> comp1.inR
comp1.outL -> db1.L
comp1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `br_tp.outL`, `timp1.out`, `comp1.outL`. Target **-14 LUFS**, monumental symphonic hall depth with brass brilliance and tight sub-80 Hz timpani weight.

---

## Genre 2: Hybrid Cinematic / Film Score

### Track 04 — Obsidian Horizon (Braaam & Ostinato Pulse)
**Genre & Sub-style:** Hybrid Cinematic — Modern Sci-Fi / Action Trailer Score | **Key/Mode & BPM:** D Dorian, 96 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
An orbital dreadnought eclipses a volcanic moon as drop-pods streak through ash clouds. Razor-sharp cello spiccato 16ths lock onto colossal sub-tuba "braaam" blasts saturated to molten bronze, while taiko kicks, pitched kettledrums, and metallic anvil impacts hammer the horizon. Above the wreckage, high violins hold an icy elegiac pedal as a morphing sub-drone trembles beneath the mix.

#### Researched Source Material
Modeled directly on Hans Zimmer's *Inception*, *Dune*, and *Interstellar* hybrid architecture (stacked low brass with analog saturation + tight 3+3+2 string ostinatos + taiko/anvil percussion + sidechained master compression) and Junkie XL's modular percussion layering. Pairs `orch-brass` (`TU`) -> `sat` with `orch-strings` (`VC` spiccato + `VN` sustain), `drone-voice` through `analog-vcf`, `bd9` + `anvil` + `orch-timpani`, and kick-sidechained `comp`.

#### Composed Phrases & Arc
- **Cello Ostinato:** Urgent 11/16 Euclidean spiccato (`euc_ost` -> `gd1.gate1`) stepping through D2–D2–F2–D2–A2–F2–E2–D2 (`seq1` -> `q1`).
- **The Braaam:** Barline-triggered `func1` swells `br_tu.flareCV` and `vcf_d.cutoffCV` simultaneously over dark heroic Dorian roots (`changes=4`: Bm–G–D–A transposed to D Dorian).
- **Percussion:** `cas1` drives giant taiko `bd1` (`lane1`) and clanging `anv1` (`lane3`), anchored by half-note `timp1` booms.
- **Modulation Arc:** `ochd1` continuously morphs the subterranean `drn1` harmonic bed and anvil wavefold grit while `bd1` ducks the full orchestral hall via `comp1.sidechain`.

#### Patch Plan (Exact Contract)
**Row 1 (56 HP modules + 28 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.361` (96 BPM 16th-note = 6.4 Hz) |
| `div1` | `div` (2) | `rate1=0.3125` (/4), `rate2=0.0000` (/16) |
| `div2` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `cas1` | `cascade` (4) | `fill=10, rotate=0` |
| `euc_ost` | `euclid` (3) | `length=16, hits=11, rotate=0` |
| `chg1` | `changes` (4) | `key=2, scale=1, changes=4, motion=1, chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.17, step2=0.17, step3=0.42, step4=0.17, step5=0.58, step6=0.42, step7=0.33, step8=0.17, length=8, range=1` |
| `q1` | `quant` (3) | `scale=5, semitone=2, octave=0` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.22, delay2=0.0, length2=0.95` |
| `func1` | `func` (6) | `rise=0.45, fall=0.78, curve=0.35, cycle=0` |
| `ochd1` | `ochd` (4) | `rate=0.24` |
| `att1` | `atten` (4) | `atten1=0.40, offset1=0.50, atten2=0.32, offset2=0.45` |
| `bd1` | `bd9` (6) | `pitch=0.24, decay=0.68, sweepAmt=0.42, sweepDecay=0.45, click=0.30, scoop=0.35, drive=0.48` |
| `anv1` | `anvil` (8) | `pitch=0.18, morph=0.32, harm=0.62, fold=0.38, attack=0.05, decay=0.62, noise=0.28, mode=1` |
| `sp1` | `spacer` (28) | `hp=28, style=5` (`pulse`) |

**Row 2 (52 HP modules + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `str_vc` | `orch-strings` (8) | `section=2, pitch=0.000, bow=0.78, vibrato=0.15, ensemble=0.62, body=0.68, release=0.18` |
| `str_vn` | `orch-strings` (8) | `section=0, pitch=0.333, bow=0.64, vibrato=0.35, ensemble=0.74, body=0.55, release=0.72` |
| `br_tu` | `orch-brass` (8) | `inst=3, pitch=0.000, breath=0.82, flare=0.78, attack=0.30, ensemble=0.65, release=0.60` |
| `sat_br` | `sat` (6) | `drive=0.52, bias=0.05, tone=-0.12, mix=0.85, output=-1, mode=1` |
| `drn1` | `drone-voice` (10) | `root=0.25, spread=0.38, morph=0.42, scan=0.35, tone=0.45, form=0.52, feedback=0.48, mix=0.45, level=0.72, engine=0` |
| `timp1` | `orch-timpani` (6) | `pitch=0.208, decay=0.65, mallet=0.62, tension=0.55, kettle=0.66` |
| `vcf_d` | `analog-vcf` (6) | `cutoff=0.42, resonance=0.28, drive=0.30, cvAmt=0.55, mode=0` |
| `sp2` | `spacer` (32) | `hp=32, style=5` (`pulse`) |

**Row 3 (47 HP modules + 37 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `mixP` | `mix` (4) | `lvl1=0.82, lvl2=0.66, lvl3=0.72, lvl4=0` |
| `mixOL` | `mix` (4) | `lvl1=0.72, lvl2=0.55, lvl3=0.78, lvl4=0.52` |
| `mixOR` | `mix` (4) | `lvl1=0.72, lvl2=0.55, lvl3=0.78, lvl4=0.52` |
| `hall1` | `orch-hall` (6) | `size=0.88, decay=0.82, damp=0.45, stage=0.55, mix=0.42` |
| `mixML` | `mix` (4) | `lvl1=0.80, lvl2=0.72, lvl3=0, lvl4=0` |
| `mixMR` | `mix` (4) | `lvl1=0.80, lvl2=0.72, lvl3=0, lvl4=0` |
| `comp1` | `comp` (8) | `threshold=0.50, ratio=0.55, attack=0.35, release=0.42, makeup=0.52, mix=0.88, color=2` |
| `warm1` | `warm` (6) | `drive=0.22, comp=0.25, hiCut=0.92, mix=0.82, outLvl=0.86, distType=1` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (37) | `hp=37, style=5` (`pulse`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> euc_ost.clock
clk1.clock -> cas1.clock
clk1.clock -> seq1.clock
div1.out1 -> div2.clock
div1.out2 -> chg1.clock
div1.out2 -> gd1.trig2
div1.out2 -> func1.trig
div2.out1 -> timp1.trig
div2.out2 -> cas1.reset
euc_ost.trig -> gd1.trig1
cas1.lane1 -> bd1.trig
cas1.lane3 -> anv1.trig
seq1.cv -> q1.cv
q1.cv -> str_vc.vOct
gd1.gate1 -> str_vc.gate
chg1.root -> br_tu.vOct
chg1.root -> drn1.vOct
chg1.root -> timp1.vOct
chg1.pitch -> str_vn.vOct
gd1.gate2 -> br_tu.gate
gd1.gate2 -> str_vn.gate
func1.out -> br_tu.flareCV
func1.out -> vcf_d.cutoffCV
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
ochd1.out6 -> drn1.morphCv
ochd1.out8 -> drn1.scanCv
att1.out1 -> str_vn.expr
att1.out2 -> str_vc.expr
att1.out2 -> anv1.foldCV
br_tu.outL -> sat_br.inL
br_tu.outR -> sat_br.inR
drn1.outL -> vcf_d.inL
drn1.outR -> vcf_d.inR
bd1.out -> mixP.in1
anv1.out -> mixP.in2
timp1.out -> mixP.in3
str_vc.outL -> mixOL.in1
str_vn.outL -> mixOL.in2
sat_br.outL -> mixOL.in3
vcf_d.outL -> mixOL.in4
str_vc.outR -> mixOR.in1
str_vn.outR -> mixOR.in2
sat_br.outR -> mixOR.in3
vcf_d.outR -> mixOR.in4
mixOL.out -> hall1.inL
mixOR.out -> hall1.inR
hall1.outL -> mixML.in1
mixP.out -> mixML.in2
hall1.outR -> mixMR.in1
mixP.out -> mixMR.in2
mixML.out -> comp1.inL
mixMR.out -> comp1.inR
bd1.out -> comp1.sidechain
comp1.outL -> warm1.inL
comp1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `sat_br.outL`, `str_vc.outL`, `comp1.outL`. Target **-11 to -10 LUFS**, massive IMAX low-end punch with pumping sidechain clarity.

---

### Track 05 — Cathedrals of Ice
**Genre & Sub-style:** Hybrid Cinematic — Nordic Post-Classical / Ambient Film Score | **Key/Mode & BPM:** E Phrygian, 60 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Blue twilight settles inside a hollow glacial cavern where meltwater drips like slow temple bells. An alto choir shifts invisibly between open vowels while sul-tasto violas sustain stark Phrygian intervals; arctic wind gusts blow through a tuned modal glass resonator (`resbank`), and sparse concert-harp harmonics fracture into frozen granular ice crystals (`granulita`) dissolving into aged tape and octave shimmer.

#### Researched Source Material
Inspired by Jóhann Jóhannsson's *Arrival* and *Sicario* (spectral vocal loops + stark low strings), Max Richter's *On the Nature of Daylight*, and Hildur Guðnadóttir's resonant acoustic textures. Uses `nse` -> `vcf` BPF arctic air to excite `resbank`'s modal physical model tuned to `chg1.pitch`, `orch-harp` feeding `granulita` cloud synthesis, and chaotic Lorenz modulation (`chaos`) for glacial, non-repeating organic drift.

#### Composed Phrases & Arc
- **Harmonic Bed:** Glacial 2-bar Phrygian Andalusian descent (`chg1`: Em–D–C–B) with long slew portamento (`slw1`) linking alto choir (`chr1`) and sul-tasto violas (`str_va`).
- **Crystalline Harp:** Semi-locked 5-step `turing` melody quantized to E Phrygian (`q1`) triggered on an asymmetric 5/13 Euclidean rhythm (`euc1`), scattered into stereo ice clouds by `gran1`.
- **Resonant Wind:** Filtered noise continuously bows `res1` (`odd`/`even` stereo outputs) with chord-change strums (`chg1.change -> res1.strum`).
- **Modulation Arc:** Ultra-slow `ochd1` (`rate=0.14`) and `chs1` (`rate=0.18`) morph choir vowels, modal brightness, grain length, and octave shimmer depth over minutes.

#### Patch Plan (Exact Contract)
**Row 1 (52 HP modules + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.200` (60 BPM quarter-note = 1.0 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.5625` (×2) |
| `chg1` | `changes` (4) | `key=4, scale=2, changes=7, motion=1, chordDiv=2` |
| `tur1` | `turing` (4) | `lock=0.82, scale=0.55, length=5` |
| `q1` | `quant` (3) | `scale=6, semitone=4, octave=0` |
| `euc1` | `euclid` (3) | `length=13, hits=5, rotate=0` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.95, delay2=0.15, length2=0.95` |
| `ochd1` | `ochd` (4) | `rate=0.14` |
| `chs1` | `chaos` (4) | `rate=0.18, character=0.35, depth=0.65` |
| `att1` | `atten` (4) | `atten1=0.30, offset1=0.52, atten2=0.25, offset2=0.48` |
| `slw1` | `slew` (4) | `rate1=0.42, rate2=0.55` |
| `harp1` | `orch-harp` (6) | `pitch=0.50, decay=0.85, damp=0.38, body=0.45` |
| `nse1` | `nse` (2) | `rate=0.85, vcaMode=0` |
| `vcf_w` | `vcf` (4) | `cutoff=0.28, resonance=0.52` |
| `sp1` | `spacer` (32) | `hp=32, style=1` (`orbit`) |

**Row 2 (67 HP modules + 17 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `chr1` | `orch-choir` (8) | `voice=1, pitch=0.333, vowel=0.40, breath=0.45, ensemble=0.72, attack=0.62, release=0.78` |
| `str_va` | `orch-strings` (8) | `section=1, pitch=0.194, bow=0.42, vibrato=0.25, ensemble=0.70, body=0.62, release=0.80` |
| `res1` | `resbank` (10) | `frequency=0.45, structure=0.42, brightness=0.55, damping=0.65, position=0.38, model=0, polyphony=1` |
| `gran1` | `granulita` (8) | `blend=0.58, pitch=0.50, chord=0.25, voice=0.35, verb=0.42, count=0.55, length=0.48, direction=1, hitMode=1` |
| `mixL` | `mix` (4) | `lvl1=0.68, lvl2=0.62, lvl3=0.60, lvl4=0.54` |
| `mixR` | `mix` (4) | `lvl1=0.68, lvl2=0.62, lvl3=0.60, lvl4=0.54` |
| `tape1` | `tape` (8) | `time=0.56, feedback=0.42, mix=0.34, drive=0.18, age=0.46, lowCut=0.22, wow=0.28, crinkle=0.08, headMode=1` |
| `shim1` | `shimmer` (10) | `decay=0.84, size=0.88, diffusion=0.84, preDelay=0.26, damp=0.38, lowCut=110, modDepth=0.34, interval=12, shimmer=0.38, mix=0.48` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (17) | `hp=17, style=1` (`orbit`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
div1.out1 -> gd1.trig1
div1.out2 -> gd1.trig2
div2.out1 -> chg1.clock
div2.out2 -> euc1.clock
div2.out2 -> tur1.clock
tur1.cv -> q1.cv
q1.cv -> harp1.vOct
euc1.trig -> harp1.trig
euc1.trig -> gran1.hit
chg1.pitch -> slw1.in1
slw1.out1 -> chr1.vOct
slw1.out1 -> res1.vOct
chg1.root -> slw1.in2
slw1.out2 -> str_va.vOct
gd1.gate1 -> chr1.gate
gd1.gate2 -> str_va.gate
chg1.change -> res1.strum
ochd1.out1 -> att1.in1
ochd1.out3 -> att1.in2
ochd1.out5 -> vcf_w.cutoffCV
ochd1.out7 -> gran1.lengthCV
att1.out1 -> chr1.vowelCV
att1.out2 -> str_va.expr
chs1.x -> chr1.expr
chs1.y -> res1.brightnessCv
chs1.z -> shim1.shimmerCV
nse1.noise -> vcf_w.audio
vcf_w.bpf -> res1.audio
harp1.outL -> gran1.inL
harp1.outR -> gran1.inR
chr1.outL -> mixL.in1
str_va.outL -> mixL.in2
gran1.outL -> mixL.in3
res1.odd -> mixL.in4
chr1.outR -> mixR.in1
str_va.outR -> mixR.in2
gran1.outR -> mixR.in3
res1.even -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> shim1.inL
tape1.outR -> shim1.inR
shim1.outL -> db1.L
shim1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `chr1.outL`, `res1.odd`, `shim1.outL`. Target **-18 to -16 LUFS**, vast icy stereo halo with translucent midrange detail.

---

### Track 06 — Extraction Protocol (Tactical Tension Cue)
**Genre & Sub-style:** Hybrid Cinematic — Espionage / Heist Thriller Action Score | **Key/Mode & BPM:** G Phrygian, 124 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Infrared lasers sweep a rain-slicked Zurich vault corridor as an extraction timer ticks down. A snarling through-zero FM bassline locks into a 9/16 syncopated pulse while a woody marimba arpeggio runs an unsettling 7/16 polymeter across the stereo field. High taut violins hover like razor wire overhead as stopwatch hi-hats, clipped rimshots, and folded metallic hits tighten the vise.

#### Researched Source Material
Channels Trent Reznor & Atticus Ross (*The Social Network* / *Gone Girl* pulsing analog menace), Cliff Martinez (*Drive* / *Solaris* wooden mallet ticks), and John Powell's *Bourne* hybrid espionage percussion. Combines `complex-vco` TZFM stereo bass (`full` + `odd` through `analog-vcf`), `pluck` -> `lpg` woody marimba split dry-right/delayed-left, high `orch-strings` (`VN` C5 pedal), `bd9` + `snare-pro` + `hat` + `fold-perc`, and sidechain `comp`.

#### Composed Phrases & Arc
- **TZFM Pulse Bass:** Nervous 9/16 Euclidean rhythm (`euc_b`) driving G1–G1–Ab1–G1–C2–Ab1–G1–D2 (`seq1` -> `q1`).
- **Polymetric Tick:** 4/7 Euclidean rhythm (`euc_m`) driving a minor `arp1` -> `plk1` -> `lpg1` woody marimba that constantly shifts phase against the 4/4 drums.
- **Tactical Percussion:** `cas1` drives tight punchy kick (`bd1`), ghost snare (`snr1`), and metallic `fold-perc` (`fp1`); `euc_r` adds sharp rimshots (`snr1.rimTrig`); `euc_h` ticks relentless 7/8 closed hats humanized by `rnd1.step -> hat1.vel`.
- **Modulation Arc:** `ochd1` subtly dials TZFM aggression (`cvco1.tzFm`), metallic folding (`fp1.foldCV`), and razor-thin violin tension (`str_vn.expr`).

#### Patch Plan (Exact Contract)
**Row 1 (53 HP modules + 31 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.383` (124 BPM 16th-note = 8.267 Hz) |
| `div1` | `div` (2) | `rate1=0.3125` (/4), `rate2=0.0000` (/16) |
| `euc_b` | `euclid` (3) | `length=16, hits=9, rotate=0` |
| `euc_m` | `euclid` (3) | `length=7, hits=4, rotate=1` |
| `euc_r` | `euclid` (3) | `length=16, hits=5, rotate=4` |
| `euc_h` | `euclid` (3) | `length=8, hits=7, rotate=0` |
| `cas1` | `cascade` (4) | `fill=7, rotate=2` |
| `chg1` | `changes` (4) | `key=7, scale=2, changes=7, motion=1, chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.00, step2=0.00, step3=0.08, step4=0.00, step5=0.25, step6=0.08, step7=0.00, step8=0.58, length=8, range=1` |
| `q1` | `quant` (3) | `scale=6, semitone=7, octave=-1` |
| `arp1` | `arp` (3) | `root=7, chord=3, mode=0, octaves=2` |
| `env_b` | `adsr` (4) | `attack=0.01, decay=0.26, sustain=0.15, release=0.14` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.88, delay2=0.0, length2=0.18` |
| `ochd1` | `ochd` (4) | `rate=0.38` |
| `att1` | `atten` (4) | `atten1=0.35, offset1=0.50, atten2=0.40, offset2=0.45` |
| `rnd1` | `rnd` (3) | `rate=0.60, amp=0.60, seed=4096` |
| `sp1` | `spacer` (31) | `hp=31, style=2` (`weave`) |

**Row 2 (63 HP modules + 21 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `cvco1` | `complex-vco` (6) | `coarse=0.26, tzFmAmt=0.32, fundLevel=0.85, evenLevel=0.55, oddLevel=0.45` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.32, resonance=0.46, drive=0.35, cvAmt=0.72, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.90, ch2Gain=0.80` |
| `plk1` | `pluck` (4) | `pitch=0.55, decay=0.28, damp=0.78, position=0.42, pressure=0.65, mode=1` |
| `lpg1` | `lpg` (6) | `level=0.0, damp=0.42, tone=0.68, resonance=0.18, mode=1` |
| `str_vn` | `orch-strings` (8) | `section=0, pitch=0.667, bow=0.72, vibrato=0.22, ensemble=0.55, body=0.48, release=0.35` |
| `bd1` | `bd9` (6) | `pitch=0.36, decay=0.38, sweepAmt=0.58, sweepDecay=0.30, click=0.55, drive=0.36` |
| `snr1` | `snare-pro` (6) | `tune=0.58, body=0.35, snappy=0.68, wireDecay=0.25, tone=0.62, drive=0.32` |
| `hat1` | `hat` (3) | `decay=0.16, sizzle=0.62, blend=0.45, model=1` |
| `fp1` | `fold-perc` (10) | `pitch=0.42, attack=0.05, decay=0.32, harmonic=0.65, fold=0.48, mode=1` |
| `dly1` | `dly` (4) | `time=0.33, feedback=0.36, mix=0.35` |
| `sp2` | `spacer` (21) | `hp=21, style=2` (`weave`) |

**Row 3 (47 HP modules + 37 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `mixD` | `mix` (4) | `lvl1=0.85, lvl2=0.68, lvl3=0.48, lvl4=0.56` |
| `mixL` | `mix` (4) | `lvl1=0.78, lvl2=0.62, lvl3=0.52, lvl4=0.82` |
| `mixR` | `mix` (4) | `lvl1=0.78, lvl2=0.62, lvl3=0.52, lvl4=0.82` |
| `tape1` | `tape` (8) | `time=0.28, feedback=0.28, mix=0.24, drive=0.22, age=0.20, lowCut=0.35, wow=0.08, headMode=1` |
| `hall1` | `orch-hall` (6) | `size=0.48, decay=0.42, damp=0.55, stage=0.45, mix=0.24` |
| `comp1` | `comp` (8) | `threshold=0.52, ratio=0.52, attack=0.30, release=0.38, makeup=0.50, mix=0.85, color=2` |
| `sat1` | `sat` (6) | `drive=0.18, tone=0.10, mix=0.65, output=0, mode=1` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (37) | `hp=37, style=2` (`weave`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> euc_b.clock
clk1.clock -> euc_m.clock
clk1.clock -> euc_r.clock
clk1.clock -> euc_h.clock
clk1.clock -> cas1.clock
div1.out1 -> rnd1.clock
div1.out2 -> chg1.clock
div1.out2 -> gd1.trig1
euc_b.trig -> seq1.clock
euc_b.trig -> env_b.gate
euc_m.trig -> arp1.trigger
euc_m.trig -> lpg1.strike
euc_r.trig -> snr1.rimTrig
euc_h.trig -> hat1.trigClosed
cas1.lane1 -> bd1.trig
cas1.lane2 -> snr1.trig
cas1.lane3 -> gd1.trig2
cas1.lane4 -> fp1.trigger
gd1.gate2 -> hat1.trigOpen
seq1.cv -> q1.cv
q1.cv -> cvco1.vOct
chg1.root -> arp1.rootCV
chg1.pitch -> str_vn.vOct
gd1.gate1 -> str_vn.gate
arp1.cv -> plk1.vOct
arp1.gate -> plk1.trigger
env_b.env -> vcf1.cutoffCV
env_b.env -> vca1.ch1CV
env_b.env -> vca1.ch2CV
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
ochd1.out6 -> str_vn.expr
att1.out1 -> cvco1.tzFm
att1.out2 -> fp1.foldCV
rnd1.step -> hat1.vel
cvco1.full -> vcf1.inL
cvco1.odd -> vcf1.inR
vcf1.outL -> vca1.ch1In
vcf1.outR -> vca1.ch2In
plk1.out -> lpg1.audio
lpg1.out -> dly1.audio
bd1.out -> mixD.in1
snr1.out -> mixD.in2
hat1.out -> mixD.in3
fp1.out -> mixD.in4
vca1.ch1Out -> mixL.in1
dly1.out -> mixL.in2
str_vn.outL -> mixL.in3
mixD.out -> mixL.in4
vca1.ch2Out -> mixR.in1
lpg1.out -> mixR.in2
str_vn.outR -> mixR.in3
mixD.out -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> hall1.inL
tape1.outR -> hall1.inR
hall1.outL -> comp1.inL
hall1.outR -> comp1.inR
bd1.out -> comp1.sidechain
comp1.outL -> sat1.inL
comp1.outR -> sat1.inR
sat1.outL -> db1.L
sat1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `vca1.ch1Out`, `lpg1.out`, `comp1.outL`. Target **-12 LUFS**, razor-tight transient snap with wide marimba cross-delay.

---

## Genre 3: Switched-On Baroque / Electronic Classical

### Track 07 — Brandenburg Invention in G Major (Moog Trio)
**Genre & Sub-style:** Switched-On Baroque — Wendy Carlos Moog IIIp Counterpoint | **Key/Mode & BPM:** G Major, 112 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Walnut Moog cabinets gleam under 1968 Manhattan studio lamps as patch cords bridge three discrete East-Coast voices like gilded harpsichord jacks. A brassy soprano pulse-wave dances through brisk 16th-note baroque figuration while a woody alto sawtooth answers in inverted 8th-note counterpoint and a resonant cello-continuo bass walks steadfastly underneath. Subtle Ampex tape echo and bright studio plate unite the trio into sparkling analog precision.

#### Researched Source Material
Directly modeled on Wendy Carlos's *Switched-On Bach* (1968 — specifically *Brandenburg Concerto No. 3* & *Two-Part Inventions* recorded track-by-track on a Moog IIIp with 901/904A ladder filters and Ampex 8-track tape). Each of the three voices gets its own dedicated `vco`, filter (`analog-vcf`/`vcf`), and `adsr`-shaped `vca`, panned cleanly across the stereo field via `matrix` (Soprano L-center, Alto R-center, Continuo Bass centered).

#### Composed Phrases & Arc
- **Soprano Subject:** Detached 13/16 baroque phrasing (`euc1`) stepping through G4–A4–B4–C5–D5–C5–B4–A4 (`seq1` -> `q1`).
- **Alto Counter-Subject:** Half-speed 8th-note inverted melody (`seq2` -> `q2`: D4–C4–C4–B3–A3–A3–G3–G3) resetting cleanly every bar (`div2.out2`).
- **Basso Continuo:** Quarter-note major Alberti bass (`arp1`) tracking a classic baroque circle progression (`changes=5`: I–vi–ii–V: G–Em–Am–D) with triangle sub-reinforcement (`vco3.triangle`).
- **Modulation Arc:** Gentle `lfo1` quadrature PWM breathes subtle acoustic reed-like animation into Soprano and Alto pulse/saw timbres without breaking baroque clarity.

#### Patch Plan (Exact Contract)
**Row 1 (53 HP modules + 31 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.375` (112 BPM 16th-note = 7.467 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.0000` (/16) |
| `chg1` | `changes` (4) | `key=7, scale=0, changes=5, motion=2, chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.00, step2=0.17, step3=0.33, step4=0.42, step5=0.58, step6=0.42, step7=0.33, step8=0.17, length=8, range=1` |
| `q1` | `quant` (3) | `scale=1, semitone=7, octave=0` |
| `seq2` | `seq` (4) | `step1=0.58, step2=0.42, step3=0.50, step4=0.33, step5=0.17, step6=0.25, step7=0.08, step8=0.00, length=8, range=1` |
| `q2` | `quant` (3) | `scale=1, semitone=7, octave=0` |
| `arp1` | `arp` (3) | `root=7, chord=0, mode=0, octaves=1` |
| `euc1` | `euclid` (3) | `length=16, hits=13, rotate=0` |
| `env1` | `adsr` (4) | `attack=0.01, decay=0.28, sustain=0.32, release=0.15` |
| `env2` | `adsr` (4) | `attack=0.02, decay=0.34, sustain=0.48, release=0.20` |
| `env3` | `adsr` (4) | `attack=0.01, decay=0.38, sustain=0.25, release=0.18` |
| `lfo1` | `lfo` (3) | `rateKnob=0.42, waveKnob=0.0, range=0` |
| `att1` | `atten` (4) | `atten1=0.12, offset1=0.50, atten2=0.18, offset2=0.50` |
| `slw1` | `slew` (4) | `rate1=0.04, rate2=0.06` |
| `sp1` | `spacer` (31) | `hp=31, style=4` (`prism`) |

**Row 2 (58 HP modules + 26 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `vco1` | `vco` (3) | `coarse=0.472, fine=0, glide=4` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.56, resonance=0.34, drive=0.18, cvAmt=0.58, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.82, ch2Gain=0.78` |
| `vco2` | `vco` (3) | `coarse=0.372, fine=0, glide=6` |
| `vcf2` | `vcf` (4) | `cutoff=0.48, resonance=0.38` |
| `vco3` | `vco` (3) | `coarse=0.272, fine=0, glide=3` |
| `vcf3` | `vcf` (4) | `cutoff=0.40, resonance=0.26` |
| `vca2` | `vca` (4) | `ch1Gain=0.86, ch2Gain=0.48` |
| `mat1` | `matrix` (8) | `a1=0.82, a2=0.36, a3=0.68, a4=0.55, b1=0.36, b2=0.82, b3=0.68, b4=0.55` |
| `tape1` | `tape` (8) | `time=0.22, feedback=0.20, mix=0.18, drive=0.15, age=0.18, lowCut=0.30, wow=0.06, headMode=0` |
| `verb1` | `verb` (4) | `time=0.44, damp=0.42, lowCut=120, preDelay=18, modDepth=0.10, mix=0.26, mode=1` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (26) | `hp=26, style=4` (`prism`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> euc1.clock
euc1.trig -> seq1.clock
euc1.trig -> env1.gate
div1.out1 -> seq2.clock
div1.out1 -> env2.gate
div1.out2 -> arp1.trigger
div2.out1 -> chg1.clock
div2.out2 -> seq1.reset
div2.out2 -> seq2.reset
seq1.cv -> q1.cv
q1.cv -> slw1.in1
slw1.out1 -> vco1.vOct
seq2.cv -> q2.cv
q2.cv -> slw1.in2
slw1.out2 -> vco2.vOct
chg1.root -> arp1.rootCV
arp1.cv -> vco3.vOct
arp1.gate -> env3.gate
lfo1.primary -> att1.in1
lfo1.secondary -> att1.in2
att1.out1 -> vco1.pwm
att1.out2 -> vco2.pwm
vco1.pulse -> vcf1.inL
env1.env -> vcf1.cutoffCV
vcf1.outL -> vca1.ch1In
env1.env -> vca1.ch1CV
vco2.ramp -> vcf2.audio
env2.env -> vcf2.cutoffCV
vcf2.lpf -> vca1.ch2In
env2.env -> vca1.ch2CV
vco3.ramp -> vcf3.audio
env3.env -> vcf3.cutoffCV
vcf3.lpf -> vca2.ch1In
env3.env -> vca2.ch1CV
vco3.triangle -> vca2.ch2In
env3.env -> vca2.ch2CV
vca1.ch1Out -> mat1.in1
vca1.ch2Out -> mat1.in2
vca2.ch1Out -> mat1.in3
vca2.ch2Out -> mat1.in4
mat1.outA -> tape1.audio
mat1.outB -> tape1.inR
tape1.out -> verb1.audioL
tape1.outR -> verb1.audioR
verb1.outL -> db1.L
verb1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `vca1.ch1Out`, `vca1.ch2Out`, `verb1.outL`. Target **-15 LUFS**, crisp vintage analog clarity with unmistakable three-part contrapuntal separation.

---

### Track 08 — Passacaglia of the Clockwork Harpsichord
**Genre & Sub-style:** Switched-On Baroque — Harmonic Minor Ground-Bass Variations | **Key/Mode & BPM:** C Harmonic Minor, 92 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Inside a candlelight-lit Leipzig observatory, brass astrolabes rotate in solemn 4/4 gravity while an automated harpsichord plucks an inexorable eight-note C harmonic minor ground bass. Above the repeating ostinato, a luminous positive-organ wavetable spins ornate, semi-generative variations complete with rapid baroque mordent trills (`burst`), while a concert harp doubles the continuo in shimmering broken triads.

#### Researched Source Material
Inspired by J.S. Bach's *Passacaglia and Fugue in C Minor, BWV 582*, Isao Tomita's *Snowflakes Are Dancing* (lush chorused reed timbres), and Domenico Scarlatti's ornamental harpsichord sonatas. Pairs a Buchla-style `lpg` harpsichord plectrum (`vco_gb` -> `lpg_gb`) with a `turing` -> `quant` (Harmonic Minor) variation generator ornamented by `burst` mordent trills via `logic` OR, plus `orch-harp` continuo.

#### Composed Phrases & Arc
- **Ground Bass (Passacaglia):** Quarter-note 8-step ostinato (`seq_gb` -> `q_gb`): C2–G2–Ab2–G2–F2–Eb2–D2–G2, articulating crisp plectrum plucks through `lpg_gb`.
- **Ornamented Soprano Variations:** Semi-locked `tur1` (`lock=0.78`) quantized to C Harmonic Minor (`q_mel`) with signature raised B-natural leading tones, triggered by 11/16 `euc1` plus half-bar `bst1` 3-note baroque trills!
- **Continuo Harp:** 8th-note `arp1` minor arpeggios shifting with `chg1` (`changes=7`) on `harp1`.
- **Modulation Arc:** `ochd1` slowly scans `wt_m.position` (shifting pipe-organ stops from flute to nasal crumhorn) and modulates harpsichord `lpg_gb.dampCV`.

#### Patch Plan (Exact Contract)
**Row 1 (54 HP modules + 30 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.357` (92 BPM 16th-note = 6.133 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.0000` (/16) |
| `seq_gb` | `seq` (4) | `step1=0.00, step2=0.58, step3=0.67, step4=0.58, step5=0.42, step6=0.25, step7=0.17, step8=0.58, length=8, range=1` |
| `q_gb` | `quant` (3) | `scale=3, semitone=0, octave=-1` |
| `tur1` | `turing` (4) | `lock=0.78, scale=0.68, length=6` |
| `q_mel` | `quant` (3) | `scale=3, semitone=0, octave=0` |
| `euc1` | `euclid` (3) | `length=16, hits=11, rotate=0` |
| `bst1` | `burst` (6) | `tempo=184, quantity=3, distribution=0.0, timeFactor=1, probability=0.72, retrigger=1` |
| `log1` | `logic` (2) | (defaults) |
| `arp1` | `arp` (3) | `root=0, chord=3, mode=2, octaves=2` |
| `env_m` | `adsr` (4) | `attack=0.03, decay=0.32, sustain=0.55, release=0.26` |
| `ochd1` | `ochd` (4) | `rate=0.28` |
| `att1` | `atten` (4) | `atten1=0.30, offset1=0.45, atten2=0.28, offset2=0.50` |
| `slw1` | `slew` (4) | `rate1=0.08, rate2=0.05` |
| `chg1` | `changes` (4) | `key=0, scale=6, changes=7, motion=0, chordDiv=2` |
| `sp1` | `spacer` (30) | `hp=30, style=0` (`contour`) |

**Row 2 (58 HP modules + 26 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `vco_gb` | `vco` (3) | `coarse=0.372, fine=0, glide=2` |
| `lpg_gb` | `lpg` (6) | `level=0.0, damp=0.46, tone=0.78, resonance=0.22, mode=1` |
| `wt_m` | `wavetable` (4) | `coarse=0.472, bank=2, position=0.38, scanAmt=0.45, level=0.88, interp=1` |
| `vcf_m` | `vcf` (4) | `cutoff=0.54, resonance=0.32` |
| `vca_m` | `vca` (4) | `ch1Gain=0.84, ch2Gain=0.42` |
| `harp1` | `orch-harp` (6) | `pitch=0.50, decay=0.68, damp=0.45, body=0.58` |
| `chr_s` | `chorus` (4) | `rate=0.22, depth=0.42, mix=0.38` |
| `mixL` | `mix` (4) | `lvl1=0.72, lvl2=0.70, lvl3=0.62, lvl4=0` |
| `mixR` | `mix` (4) | `lvl1=0.72, lvl2=0.70, lvl3=0.62, lvl4=0` |
| `hall1` | `orch-hall` (6) | `size=0.62, decay=0.58, damp=0.46, stage=0.45, mix=0.38` |
| `warm1` | `warm` (6) | `drive=0.16, comp=0.20, hiCut=0.90, mix=0.75, outLvl=0.84, distType=0` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (26) | `hp=26, style=0` (`contour`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> euc1.clock
div1.out1 -> arp1.trigger
div1.out2 -> seq_gb.clock
div1.out2 -> lpg_gb.strike
div2.out1 -> bst1.trig
div2.out2 -> chg1.clock
euc1.trig -> log1.orA
bst1.out -> log1.orB
log1.or -> tur1.clock
log1.or -> env_m.gate
seq_gb.cv -> q_gb.cv
q_gb.cv -> vco_gb.vOct
tur1.cv -> q_mel.cv
q_mel.cv -> slw1.in1
slw1.out1 -> wt_m.vOct
chg1.root -> slw1.in2
slw1.out2 -> arp1.rootCV
arp1.cv -> harp1.vOct
arp1.gate -> harp1.trig
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
ochd1.out6 -> harp1.dampCV
att1.out1 -> wt_m.position
att1.out2 -> lpg_gb.dampCV
vco_gb.ramp -> lpg_gb.audio
wt_m.out -> vcf_m.audio
env_m.env -> vcf_m.cutoffCV
vcf_m.lpf -> vca_m.ch1In
env_m.env -> vca_m.ch1CV
vcf_m.hpf -> vca_m.ch2In
env_m.env -> vca_m.ch2CV
vca_m.ch1Out -> chr_s.inL
vca_m.ch2Out -> chr_s.inR
chr_s.outL -> mixL.in1
lpg_gb.out -> mixL.in2
harp1.outL -> mixL.in3
chr_s.outR -> mixR.in1
lpg_gb.out -> mixR.in2
harp1.outR -> mixR.in3
mixL.out -> hall1.inL
mixR.out -> hall1.inR
hall1.outL -> warm1.inL
hall1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `lpg_gb.out`, `chr_s.outL`, `hall1.outL`. Target **-15 LUFS**, warm wooden chamber acoustics with gleaming harpsichord transients.

---

### Track 09 — Glassworks Arpeggio Étude
**Genre & Sub-style:** Switched-On Baroque / Electronic Classical — Minimalist Additive Étude | **Key/Mode & BPM:** A Dorian, 128 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Time-lapse clouds race across mirrored skyscrapers as golden afternoon light fractures into spinning geometric prisms. Rapid 16th-note marimba arpeggios interlock with a phasing 7/12 synth cell that resets every six beats, while a luminous Farfisa-style harmonic organ ensemble holds solemn chord blocks and a high concert flute floats long, radiant structural tones above the perpetual motion.

#### Researched Source Material
Pays homage to Philip Glass's *Glassworks* ("Opening" / "Floe" — additive rhythmic cycles and sustained wind tones over spinning triadic cells) and Steve Reich's *Music for 18 Musicians* (interlocking mallet pulses and breathing harmonic chords). Pairs two synchronized yet polymetrically diverging arpeggiators (`arp1` 16ths vs `arp2` 7/12 Euclidean resetting on `/6`), `pluck` marimba, `ensemble-vco` pipe/Farfisa clusters, and `orch-winds` (`FLT`).

#### Composed Phrases & Arc
- **Cell 1 (Marimba Motor):** Continuous 16th-note `min7` up-down arpeggio (`arp1` -> `plk1`), split dry-right and dotted-8th delayed-left (`dly1`) for hypnotic stereo weave.
- **Cell 2 (Additive Phase):** 7/12 Euclidean `sus4` arpeggio (`arp2` -> `vco2` pulse/triangle) resetting cleanly every 6 beats (`div2.out2`) to generate authentic Glass additive groupings.
- **Harmonic Pillars & Flute:** 2-bar `vi–IV–I–V` progression in A Dorian (`chg1`) voiced through lush `ens1` -> `vcf_e` organ chords while `flt1` holds soaring luminous C5+ tones (`gd1.gate1`).
- **Modulation Arc:** `ochd1` slowly breathes through `vcf_e.cutoffCV`, `ens1.spreadCv`, `plk1.positionCV`, and `flt1.breathCV`.

#### Patch Plan (Exact Contract)
**Row 1 (49 HP modules + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.386` (128 BPM 16th-note = 8.533 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.0000` (/16) |
| `div2` | `div` (2) | `rate1=0.3750` (/3), `rate2=0.1875` (/6) |
| `chg1` | `changes` (4) | `key=9, scale=1, changes=4, motion=2, chordDiv=2` |
| `arp1` | `arp` (3) | `root=9, chord=4, mode=2, octaves=2` |
| `arp2` | `arp` (3) | `root=9, chord=10, mode=0, octaves=2` |
| `euc1` | `euclid` (3) | `length=12, hits=7, rotate=0` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.92, delay2=0.0, length2=0.25` |
| `env1` | `adsr` (4) | `attack=0.01, decay=0.22, sustain=0.20, release=0.15` |
| `ochd1` | `ochd` (4) | `rate=0.24` |
| `att1` | `atten` (4) | `atten1=0.28, offset1=0.58, atten2=0.25, offset2=0.48` |
| `slw1` | `slew` (4) | `rate1=0.12, rate2=0.16` |
| `plk1` | `pluck` (4) | `pitch=0.45, decay=0.48, damp=0.55, position=0.35, pressure=0.50, mode=1` |
| `flt1` | `orch-winds` (6) | `bore=0, pitch=0.833, breath=0.58, air=0.28, vibrato=0.30, release=0.45` |
| `sp1` | `spacer` (35) | `hp=35, style=3` (`dunes`) |

**Row 2 (60 HP modules + 24 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `ens1` | `ensemble-vco` (10) | `root=0.400, spread=0.42, scale=2, detune=0.06, oscillatorCount=8, balance=0.55, wave=0, stereoMode=1` |
| `vcf_e` | `analog-vcf` (6) | `cutoff=0.48, resonance=0.22, drive=0.12, cvAmt=0.40, mode=0` |
| `vco2` | `vco` (3) | `coarse=0.472, fine=0, glide=2` |
| `vcf2` | `vcf` (4) | `cutoff=0.60, resonance=0.28` |
| `vca2` | `vca` (4) | `ch1Gain=0.78, ch2Gain=0.72` |
| `dly1` | `dly` (4) | `time=0.375, feedback=0.34, mix=0.36` |
| `mixL` | `mix` (4) | `lvl1=0.66, lvl2=0.62, lvl3=0.56, lvl4=0.52` |
| `mixR` | `mix` (4) | `lvl1=0.66, lvl2=0.62, lvl3=0.56, lvl4=0.52` |
| `hall1` | `orch-hall` (6) | `size=0.72, decay=0.68, damp=0.40, stage=0.50, mix=0.40` |
| `comp1` | `comp` (8) | `threshold=0.60, ratio=0.35, attack=0.45, release=0.50, makeup=0.45, mix=0.72, color=0` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (24) | `hp=24, style=3` (`dunes`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> arp1.trigger
clk1.clock -> euc1.clock
div1.out2 -> chg1.clock
div2.out2 -> gd1.trig1
div2.out2 -> arp2.reset
euc1.trig -> arp2.trigger
euc1.trig -> gd1.trig2
gd1.gate2 -> env1.gate
chg1.root -> slw1.in1
slw1.out1 -> ens1.root
chg1.root -> arp1.rootCV
chg1.root -> arp2.rootCV
chg1.pitch -> slw1.in2
slw1.out2 -> flt1.vOct
gd1.gate1 -> flt1.gate
arp1.cv -> plk1.vOct
arp1.gate -> plk1.trigger
arp2.cv -> vco2.vOct
ochd1.out1 -> att1.in1
ochd1.out3 -> att1.in2
ochd1.out5 -> ens1.spreadCv
ochd1.out7 -> plk1.positionCV
att1.out1 -> vcf_e.cutoffCV
att1.out2 -> flt1.breathCV
ens1.outA -> vcf_e.inL
ens1.outB -> vcf_e.inR
vco2.pulse -> vcf2.audio
env1.env -> vcf2.cutoffCV
vcf2.lpf -> vca2.ch1In
env1.env -> vca2.ch1CV
vco2.triangle -> vca2.ch2In
env1.env -> vca2.ch2CV
plk1.out -> dly1.audio
vcf_e.outL -> mixL.in1
dly1.out -> mixL.in2
vca2.ch1Out -> mixL.in3
flt1.out -> mixL.in4
vcf_e.outR -> mixR.in1
plk1.out -> mixR.in2
vca2.ch2Out -> mixR.in3
flt1.out -> mixR.in4
mixL.out -> hall1.inL
mixR.out -> hall1.inR
hall1.outL -> comp1.inL
hall1.outR -> comp1.inR
comp1.outL -> db1.L
comp1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `plk1.out`, `vcf_e.outL`, `comp1.outL`. Target **-14 LUFS**, shimmering kinetic clarity with wide stereo interlocking cells.

---

## Genre 4: Cyberpunk / Vangelis Noir

### Track 10 — Tears in the Neon Rain
**Genre & Sub-style:** Cyberpunk / Vangelis Noir — CS-80 Synth-Noir Ballad | **Key/Mode & BPM:** F# Dorian / Blues, 68 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Sodium vapor and magenta kanji reflections streak down a high-rise apartment window in Los Angeles 2049 as endless acid rain murmurs outside. A mournful, detuned Yamaha CS-80 brass lead glides through ribbon-controller blues inflections and blooms into a cavernous Lexicon-224 abyss, suspended above sweeping minor poly-chords and solitary harp droplets. Every breath feels like a fading memory etched onto magnetic tape.

#### Researched Source Material
Directly modeled on Vangelis's *Blade Runner Blues* and *Memories of Green* (1982): Yamaha CS-80 dual detuned sawtooth layers with polyphonic aftertouch-style filter bloom (`func1` -> `analog-vcf`), slow expressive vibrato (`lfo1` -> `atten` -> `vco.fm`), ribbon portamento (`slew`), filtered stereo rain (`nse` -> `vcf` BPF L / HPF R), and the iconic huge Lexicon 224 reverb tail (`shimmer` + `verb` + aged `tape`).

#### Composed Phrases & Arc
- **CS-80 Blues Lead:** Sparse 5/16 Euclidean phrasing (`euc_l`) quantized to F# Blues (`q1` `scale=12`) with slow portamento (`slw1.out1`) and weeping `func1` filter swells + `lfo1` vibrato.
- **Nocturnal Poly-Pad:** Slow 2-bar `vi–IV–I–V` progression (`chg1` F# Dorian) gliding via `slw1.out2` into `ens1` -> `vcf_p`.
- **Rain & Drops:** Filtered continuous stereo rain (`nse1` -> `vcf_r.bpf`/`hpf`) punctuated by irregular 4/13 harp raindrop chimes (`euc_h` -> `harp1`).
- **Modulation Arc:** Unsynced `ochd1` drifts wind gusts across rain cutoff, opens/closes the nocturnal pad filter, and widens the `ens1` harmonic spread across long nocturnal swells.

#### Patch Plan (Exact Contract)
**Row 1 (52 HP modules + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.331` (68 BPM 16th-note = 4.533 Hz) |
| `div1` | `div` (2) | `rate1=0.3125` (/4), `rate2=0.0625` (/8) |
| `div2` | `div` (2) | `rate1=0.0000` (/16), `rate2=0.1875` (/6) |
| `chg1` | `changes` (4) | `key=6, scale=1, changes=4, motion=1, chordDiv=2` |
| `seq1` | `seq` (4) | `step1=0.45, step2=0.58, step3=0.72, step4=0.58, step5=0.42, step6=0.30, step7=0.42, step8=0.25, length=8, range=1` |
| `q1` | `quant` (3) | `scale=12, semitone=6, octave=0` |
| `euc_l` | `euclid` (3) | `length=16, hits=5, rotate=2` |
| `euc_h` | `euclid` (3) | `length=13, hits=4, rotate=0` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.88, delay2=0.0, length2=0.95` |
| `env_l` | `adsr` (4) | `attack=0.38, decay=0.52, sustain=0.68, release=0.72` |
| `func1` | `func` (6) | `rise=0.55, fall=0.68, curve=0.45, cycle=0` |
| `ochd1` | `ochd` (4) | `rate=0.18` |
| `lfo1` | `lfo` (3) | `rateKnob=0.48, waveKnob=0.0, range=0` |
| `att1` | `atten` (4) | `atten1=0.06, offset1=0.50, atten2=0.32, offset2=0.50` |
| `slw1` | `slew` (4) | `rate1=0.28, rate2=0.40` |
| `sp1` | `spacer` (32) | `hp=32, style=1` (`orbit`) |

**Row 2 (44 HP modules + 40 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `vco1` | `vco` (3) | `coarse=0.472, fine=-0.12, glide=18` |
| `vco2` | `vco` (3) | `coarse=0.472, fine=0.14, glide=18` |
| `vcf_cs` | `analog-vcf` (6) | `cutoff=0.34, resonance=0.36, drive=0.28, cvAmt=0.68, mode=0` |
| `vca_cs` | `vca` (4) | `ch1Gain=0.86, ch2Gain=0.86` |
| `ens1` | `ensemble-vco` (10) | `root=0.400, spread=0.48, scale=2, detune=0.12, oscillatorCount=10, balance=0.52, wave=0, stereoMode=1` |
| `vcf_p` | `analog-vcf` (6) | `cutoff=0.42, resonance=0.24, drive=0.16, cvAmt=0.42, mode=0` |
| `harp1` | `orch-harp` (6) | `pitch=0.50, decay=0.80, damp=0.42, body=0.55` |
| `nse1` | `nse` (2) | `rate=0.92, vcaMode=0` |
| `vcf_r` | `vcf` (4) | `cutoff=0.58, resonance=0.22` |
| `sp2` | `spacer` (40) | `hp=40, style=1` (`orbit`) |

**Row 3 (47 HP modules + 37 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `chr1` | `chorus` (4) | `rate=0.24, depth=0.55, mix=0.45` |
| `mixL` | `mix` (4) | `lvl1=0.80, lvl2=0.60, lvl3=0.46, lvl4=0.18` |
| `mixR` | `mix` (4) | `lvl1=0.80, lvl2=0.60, lvl3=0.46, lvl4=0.18` |
| `tape1` | `tape` (8) | `time=0.58, feedback=0.42, mix=0.34, drive=0.20, age=0.35, lowCut=0.25, wow=0.20, headMode=1` |
| `shim1` | `shimmer` (10) | `decay=0.82, size=0.88, diffusion=0.85, preDelay=0.28, damp=0.45, lowCut=120, modDepth=0.38, interval=12, shimmer=0.28, mix=0.46` |
| `verb1` | `verb` (4) | `time=0.76, damp=0.48, lowCut=100, preDelay=35, modDepth=0.32, mix=0.36, mode=2` |
| `warm1` | `warm` (6) | `drive=0.18, comp=0.24, hiCut=0.86, mix=0.80, outLvl=0.84, distType=0` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp3` | `spacer` (37) | `hp=37, style=1` (`orbit`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> euc_h.clock
div1.out1 -> euc_l.clock
div2.out1 -> chg1.clock
div2.out2 -> gd1.trig2
euc_l.trig -> seq1.clock
euc_l.trig -> gd1.trig1
euc_l.trig -> func1.trig
gd1.gate1 -> env_l.gate
gd1.gate2 -> harp1.dampCV
seq1.cv -> q1.cv
q1.cv -> slw1.in1
slw1.out1 -> vco1.vOct
slw1.out1 -> vco2.vOct
chg1.root -> slw1.in2
slw1.out2 -> ens1.root
chg1.pitch -> harp1.vOct
euc_h.trig -> harp1.trig
lfo1.primary -> att1.in1
att1.out1 -> vco1.fm
att1.out1 -> vco2.fm
ochd1.out1 -> att1.in2
att1.out2 -> vcf_p.cutoffCV
ochd1.out3 -> vcf_r.cutoffCV
ochd1.out5 -> ens1.spreadCv
ochd1.out7 -> ens1.balanceCv
vco1.ramp -> vcf_cs.inL
vco2.ramp -> vcf_cs.inR
func1.out -> vcf_cs.cutoffCV
vcf_cs.outL -> vca_cs.ch1In
vcf_cs.outR -> vca_cs.ch2In
env_l.env -> vca_cs.ch1CV
env_l.env -> vca_cs.ch2CV
vca_cs.ch1Out -> chr1.inL
vca_cs.ch2Out -> chr1.inR
ens1.outA -> vcf_p.inL
ens1.outB -> vcf_p.inR
nse1.noise -> vcf_r.audio
chr1.outL -> mixL.in1
vcf_p.outL -> mixL.in2
harp1.outL -> mixL.in3
vcf_r.bpf -> mixL.in4
chr1.outR -> mixR.in1
vcf_p.outR -> mixR.in2
harp1.outR -> mixR.in3
vcf_r.hpf -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> shim1.inL
tape1.outR -> shim1.inR
shim1.outL -> verb1.audioL
shim1.outR -> verb1.audioR
verb1.outL -> warm1.inL
verb1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `chr1.outL`, `vcf_p.outL`, `shim1.outL`. Target **-16 LUFS**, colossal Lexicon-style vertical reverb cavern with warm analog brass focus.

---

### Track 11 — Kowloon Data-Vault 2099
**Genre & Sub-style:** Cyberpunk / Noir — Midtempo Industrial Dystopian Noir | **Key/Mode & BPM:** C Phrygian, 95 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Holographic koi drift between wet concrete megablocks in Kowloon Sector 9 as a courier jacks into an illegal neural data-vault. A snarling, saturated TZFM cyber-bass stomps beneath crushing half-time industrial snares and wide stereo claps, while a bit-crushed alto choir intones an eerie modal chant like a ghost inside the machine. Glittering descending wavetable bells rain across the top end like corrupted telemetry packets.

#### Researched Source Material
Synthesizes Kenji Kawai's *Ghost in the Shell* ("Making of a Cyborg" — haunting modal choir over stark percussion), Lorn's *Acid Rain* (heavy saturated half-time bass and gritty tape atmosphere), and Perturbator / *Cyberpunk 2077* midtempo industrial drive. Pairs `complex-vco` -> `analog-vcf` -> `sat` bass with `orch-choir` (`ALT`) -> `crush` lo-fi cyber-chant, `wavetable` neon bell-arp, full industrial drum kit (`bd9`, `snare-pro`, `clap`, `hat`), and heavy kick-sidechained `comp`.

#### Composed Phrases & Arc
- **Cyber-Reese Bass:** Heavy 8th-note C Phrygian stomp (`seq_b` -> `q_b`: C1–C1–Db1–C1–F1–Db1–G1–Db1) snarling through TZFM + analog drive + saturation.
- **Half-Time Industrial Drums:** Stomping 5/16 kick (`euc_k`), crushing snare+stereo-clap slam on the half-time backbeat (`euc_s`), skittering 11/16 closed hats (`euc_h`) with `rnd1` velocity grit, and occasional open hats from `cas1.lane3`.
- **Ghost-in-the-Shell Choir & Neon Arp:** Bar-triggered `chr1` alto choir chanting dark Phrygian Andalusian tones through `crsh1` bit-grit, answered by descending 16th-note `wt1` neon bells split across `dly_a`.
- **Modulation Arc:** `ochd1` twists TZFM intensity, vowel formants, and wavetable scan index while `bd1` ruthlessly pumps the entire dystopian skyline through `comp1`.

#### Patch Plan (Exact Contract)
**Row 1 (54 HP modules + 30 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.360` (95 BPM 16th-note = 6.333 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.0000` (/16) |
| `cas1` | `cascade` (4) | `fill=9, rotate=0` |
| `euc_k` | `euclid` (3) | `length=16, hits=5, rotate=0` |
| `euc_s` | `euclid` (3) | `length=16, hits=2, rotate=4` |
| `euc_h` | `euclid` (3) | `length=16, hits=11, rotate=1` |
| `chg1` | `changes` (4) | `key=0, scale=2, changes=7, motion=1, chordDiv=2` |
| `seq_b` | `seq` (4) | `step1=0.00, step2=0.00, step3=0.08, step4=0.00, step5=0.25, step6=0.08, step7=0.58, step8=0.08, length=8, range=1` |
| `q_b` | `quant` (3) | `scale=6, semitone=0, octave=-1` |
| `arp1` | `arp` (3) | `root=0, chord=3, mode=1, octaves=2` |
| `env_b` | `adsr` (4) | `attack=0.01, decay=0.36, sustain=0.42, release=0.20` |
| `env_a` | `adsr` (4) | `attack=0.01, decay=0.24, sustain=0.10, release=0.18` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.92, delay2=0.0, length2=0.35` |
| `ochd1` | `ochd` (4) | `rate=0.32` |
| `att1` | `atten` (4) | `atten1=0.42, offset1=0.50, atten2=0.38, offset2=0.45` |
| `rnd1` | `rnd` (3) | `rate=0.50, amp=0.70, seed=2099` |
| `sp1` | `spacer` (30) | `hp=30, style=5` (`pulse`) |

**Row 2 (61 HP modules + 23 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `cvco1` | `complex-vco` (6) | `coarse=0.24, tzFmAmt=0.48, fundLevel=0.88, evenLevel=0.62, oddLevel=0.58` |
| `vcf_b` | `analog-vcf` (6) | `cutoff=0.34, resonance=0.44, drive=0.45, cvAmt=0.66, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.90, ch2Gain=0.78` |
| `wt1` | `wavetable` (4) | `coarse=0.573, bank=3, position=0.52, scanAmt=0.40, level=0.85` |
| `chr1` | `orch-choir` (8) | `voice=1, pitch=0.333, vowel=0.62, breath=0.35, ensemble=0.70, attack=0.48, release=0.65` |
| `crsh1` | `crush` (4) | `bits=0.62, rate=0.28, tone=0.68, mix=0.34` |
| `bd1` | `bd9` (6) | `pitch=0.28, decay=0.58, sweepAmt=0.62, sweepDecay=0.36, click=0.48, drive=0.52` |
| `snr1` | `snare-pro` (6) | `tune=0.40, body=0.58, snappy=0.66, wireDecay=0.45, tone=0.48, drive=0.42` |
| `clp1` | `clap` (4) | `tone=0.55, spread=0.58, decay=0.48, res=0.44, drive=0.38, mode=1` |
| `hat1` | `hat` (3) | `decay=0.22, sizzle=0.66, blend=0.50, model=1` |
| `sat_b` | `sat` (6) | `drive=0.46, tone=-0.08, mix=0.75, output=-1, mode=1` |
| `dly_a` | `dly` (4) | `time=0.375, feedback=0.44, mix=0.42` |
| `sp2` | `spacer` (23) | `hp=23, style=5` (`pulse`) |

**Row 3 (49 HP modules + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `mixDL` | `mix` (4) | `lvl1=0.88, lvl2=0.72, lvl3=0.62, lvl4=0.44` |
| `mixDR` | `mix` (4) | `lvl1=0.88, lvl2=0.72, lvl3=0.62, lvl4=0.44` |
| `mixL` | `mix` (4) | `lvl1=0.80, lvl2=0.56, lvl3=0.58, lvl4=0.86` |
| `mixR` | `mix` (4) | `lvl1=0.80, lvl2=0.56, lvl3=0.58, lvl4=0.86` |
| `tape1` | `tape` (8) | `time=0.46, feedback=0.34, mix=0.24, drive=0.28, age=0.32, lowCut=0.32, wow=0.14, headMode=1` |
| `verb1` | `verb` (4) | `time=0.68, damp=0.46, lowCut=110, preDelay=28, modDepth=0.24, mix=0.32, mode=2` |
| `comp1` | `comp` (8) | `threshold=0.48, ratio=0.60, attack=0.25, release=0.40, makeup=0.54, mix=0.88, color=2` |
| `warm1` | `warm` (6) | `drive=0.28, comp=0.25, hiCut=0.88, mix=0.84, outLvl=0.86, distType=2` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (35) | `hp=35, style=5` (`pulse`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> cas1.clock
clk1.clock -> euc_k.clock
clk1.clock -> euc_s.clock
clk1.clock -> euc_h.clock
clk1.clock -> arp1.trigger
div1.out1 -> seq_b.clock
div1.out1 -> env_b.gate
div1.out1 -> rnd1.clock
div1.out2 -> chg1.clock
div1.out2 -> gd1.trig1
euc_k.trig -> bd1.trig
euc_s.trig -> snr1.trig
euc_s.trig -> clp1.trig
euc_h.trig -> hat1.trigClosed
cas1.lane3 -> gd1.trig2
gd1.gate2 -> hat1.trigOpen
seq_b.cv -> q_b.cv
q_b.cv -> cvco1.vOct
chg1.root -> arp1.rootCV
chg1.pitch -> chr1.vOct
gd1.gate1 -> chr1.gate
arp1.cv -> wt1.vOct
arp1.gate -> env_a.gate
env_b.env -> vcf_b.cutoffCV
env_b.env -> vca1.ch1CV
env_a.env -> vca1.ch2CV
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
ochd1.out6 -> chr1.vowelCV
ochd1.out8 -> wt1.position
att1.out1 -> cvco1.tzFm
att1.out2 -> chr1.expr
rnd1.step -> hat1.vel
cvco1.full -> vcf_b.inL
vcf_b.outL -> vca1.ch1In
vca1.ch1Out -> sat_b.inL
vca1.ch1Out -> sat_b.inR
wt1.out -> vca1.ch2In
vca1.ch2Out -> dly_a.audio
chr1.outL -> crsh1.inL
chr1.outR -> crsh1.inR
bd1.out -> mixDL.in1
snr1.out -> mixDL.in2
clp1.outL -> mixDL.in3
hat1.out -> mixDL.in4
bd1.out -> mixDR.in1
snr1.out -> mixDR.in2
clp1.outR -> mixDR.in3
hat1.out -> mixDR.in4
sat_b.outL -> mixL.in1
dly_a.out -> mixL.in2
crsh1.outL -> mixL.in3
mixDL.out -> mixL.in4
sat_b.outR -> mixR.in1
vca1.ch2Out -> mixR.in2
crsh1.outR -> mixR.in3
mixDR.out -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> verb1.audioL
tape1.outR -> verb1.audioR
verb1.outL -> comp1.inL
verb1.outR -> comp1.inR
bd1.out -> comp1.sidechain
comp1.outL -> warm1.inL
comp1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `sat_b.outL`, `crsh1.outL`, `comp1.outL`. Target **-10 LUFS**, heavy sub-bass weight, aggressive midtempo industrial crunch, and eerie vocal midrange.

---

### Track 12 — Chrome Megastructure Drift
**Genre & Sub-style:** Cyberpunk / Vangelis Noir — Retro-Futurist Dream-Noir | **Key/Mode & BPM:** Bb Lydian, 76 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
An automated sky-tram glides silently above a pastel mist of orbital elevators and chrome arcologies at 4:00 AM. Liquid, Juno-chorused major-seventh arpeggios bloom like bioluminescent jellyfish over a slowly rotating FM glass drone, while an evolving `refrain` memory engine plucks warm Rhodes-like triangle chimes that gently mutate and drift through wow-warped VHS tape into octave stardust.

#### Researched Source Material
Blends Vangelis's *Rachel's Song* (celestial warm optimism inside noir loneliness), Disasterpeace's *Hyper Light Drifter* (Lydian lush wavetable nostalgia), and Boards of Canada's tape-warbled analog memory (`tape` with `age=0.58`, `wow=0.42`, `crinkle=0.14`, `hiss=0.08`). Uses `refrain` anchored melodic mutation (`seed=1988`, `anchor=1`) driving a velvety `vco` -> `lpg` Rhodes bell alongside `quad-lfo`-morphed `drone-voice` and chorused `wavetable` maj7 arps.

#### Composed Phrases & Arc
- **Evolving Bell Memory:** `ref1` generates an 8-step anchored motif quantized to Bb Lydian (`q1` `scale=7`, glowing raised E-natural #4!), mutating gently on half-bars (`div2.out1 -> ref1.mutateTrig`) and striking `lpg_b` on a gentle 7/16 Euclidean pulse.
- **Juno Skyline Arpeggio:** 8th-note `maj7` up-down arpeggio (`arp1`) tracking a luminous `I–vi–IV–V` Lydian progression (`chg1`) through `wt1` -> `vcf_j` -> `vca_j` -> `chr1`.
- **Orbital Glass Drone:** `drn1` (`engine=1`) continuously sculpted in four-quadrant stereo rotation by `qlfo1` (`out0/90/180/270` -> `morphCv/scanCv/formCv/spreadCv`).
- **Modulation Arc:** `ref1.mod` and `ref1.energy` couple melodic phrase energy directly into wavetable timbre and LPG brightness, bathed in VHS tape drift and octave-up `shim1`.

#### Patch Plan (Exact Contract)
**Row 1 (51 HP modules + 33 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.341` (76 BPM 16th-note = 5.067 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.0000` (/16) |
| `ref1` | `refrain` (12) | `seed=1988, length=8, amount=2, chance=28, anchor=1` |
| `q1` | `quant` (3) | `scale=7, semitone=10, octave=0` |
| `chg1` | `changes` (4) | `key=10, scale=3, changes=2, motion=1, chordDiv=2` |
| `arp1` | `arp` (3) | `root=10, chord=1, mode=2, octaves=2` |
| `euc1` | `euclid` (3) | `length=16, hits=7, rotate=3` |
| `env_j` | `adsr` (4) | `attack=0.18, decay=0.45, sustain=0.58, release=0.62` |
| `ochd1` | `ochd` (4) | `rate=0.16` |
| `qlfo1` | `quad-lfo` (4) | `rate=0.20, range=0` |
| `att1` | `atten` (4) | `atten1=0.32, offset1=0.50, atten2=0.30, offset2=0.50` |
| `slw1` | `slew` (4) | `rate1=0.14, rate2=0.35` |
| `sp1` | `spacer` (33) | `hp=33, style=3` (`dunes`) |

**Row 2 (70 HP modules + 14 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `drn1` | `drone-voice` (10) | `root=0.36, spread=0.45, morph=0.40, scan=0.38, tone=0.62, time=0.55, form=0.48, feedback=0.52, mix=0.48, level=0.72, engine=1` |
| `wt1` | `wavetable` (4) | `coarse=0.472, bank=1, position=0.35, scanAmt=0.55, level=0.88, interp=1` |
| `vcf_j` | `analog-vcf` (6) | `cutoff=0.46, resonance=0.28, drive=0.16, cvAmt=0.48, mode=0` |
| `vca_j` | `vca` (4) | `ch1Gain=0.82, ch2Gain=0.82` |
| `chr1` | `chorus` (4) | `rate=0.28, depth=0.62, mix=0.55` |
| `vco_b` | `vco` (3) | `coarse=0.472, fine=0, glide=10` |
| `lpg_b` | `lpg` (6) | `level=0.0, damp=0.34, tone=0.64, resonance=0.15, mode=1` |
| `mixL` | `mix` (4) | `lvl1=0.62, lvl2=0.68, lvl3=0.74, lvl4=0` |
| `mixR` | `mix` (4) | `lvl1=0.62, lvl2=0.68, lvl3=0.74, lvl4=0` |
| `tape1` | `tape` (8) | `time=0.52, feedback=0.44, mix=0.42, drive=0.22, age=0.58, lowCut=0.24, wow=0.42, crinkle=0.14, hiss=0.08, headMode=1` |
| `shim1` | `shimmer` (10) | `decay=0.78, size=0.82, diffusion=0.82, preDelay=0.22, damp=0.42, lowCut=100, modDepth=0.36, interval=12, shimmer=0.36, mix=0.42` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (14) | `hp=14, style=3` (`dunes`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> euc1.clock
div1.out1 -> arp1.trigger
div1.out2 -> ref1.clock
div2.out1 -> ref1.mutateTrig
div2.out2 -> chg1.clock
ref1.key -> q1.cv
q1.cv -> slw1.in1
slw1.out1 -> vco_b.vOct
euc1.trig -> lpg_b.strike
chg1.root -> slw1.in2
slw1.out2 -> drn1.vOct
chg1.root -> arp1.rootCV
arp1.cv -> wt1.vOct
arp1.gate -> env_j.gate
ref1.mod -> wt1.position
ref1.energy -> lpg_b.dampCV
qlfo1.out0 -> drn1.morphCv
qlfo1.out90 -> drn1.scanCv
qlfo1.out180 -> drn1.formCv
qlfo1.out270 -> drn1.spreadCv
ochd1.out1 -> att1.in1
ochd1.out4 -> att1.in2
att1.out1 -> vcf_j.cutoffCV
att1.out2 -> shim1.shimmerCV
wt1.out -> vcf_j.inL
wt1.out -> vcf_j.inR
vcf_j.outL -> vca_j.ch1In
vcf_j.outR -> vca_j.ch2In
env_j.env -> vca_j.ch1CV
env_j.env -> vca_j.ch2CV
vca_j.ch1Out -> chr1.inL
vca_j.ch2Out -> chr1.inR
vco_b.triangle -> lpg_b.audio
drn1.outL -> mixL.in1
chr1.outL -> mixL.in2
lpg_b.out -> mixL.in3
drn1.outR -> mixR.in1
chr1.outR -> mixR.in2
lpg_b.out -> mixR.in3
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> shim1.inL
tape1.outR -> shim1.inR
shim1.outL -> db1.L
shim1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `lpg_b.out`, `chr1.outL`, `tape1.out`. Target **-16 LUFS**, lush nostalgic tape-warble bloom with liquid stereo width.

---

## Genre 5: Berlin School Sequencer

### Track 13 — Phaedra's Labyrinth (Moog 960 Polyrhythm)
**Genre & Sub-style:** Berlin School Sequencer — 1974 Tangerine Dream Analog Hypnosis | **Key/Mode & BPM:** D Dorian, 116 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Inside a dim 1974 Oxfordshire Manor studio, red LEDs chase across a Moog 960 sequencer in an intoxicating seven-step loop that turns slowly against the four-bar tape echo. Every barline triggers a sparkling 32nd-note analog ratchet stutter while resonant ladder filters squelch open and closed like breathing nebulae. Behind the kinetic pulse, a Mellotron-like tenor choir swims through a Mu-Tron Bi-Phase swoop and aged Revox tape flutter.

#### Researched Source Material
Authentically captures Tangerine Dream's *Phaedra* (1974) and *Rubycon* (1975): odd-length 7-step Moog 960 sequence (`seq1` `length=7`) creating shifting accents against 4/4 dotted-8th BBD delay (`dly1`), classic Berlin School ratcheting (`burst` merged via `logic` OR into `env_s.gate`), EMS VCS3 chaotic S&H modulation (`chaos` -> `sh`), and Mellotron M400 tape choir (`orch-choir` `TEN` -> `phaser` -> `tape`).

#### Composed Phrases & Arc
- **7-Step Moog 960 Sequence:** D1–A1–F1–G1–D1–C2–G1 (`seq1` `length=7` -> `q1` D Dorian) driving stacked `vco1` (ramp + triangle sub) & `vco2` (octave-up pulse) into resonant `vcf1`, ping-ponged stereo via dotted-8th `dly1`.
- **Signature Ratchets:** Every barline (`div1.out2`) triggers `bst1` (3-pulse 232 BPM burst, 68% probability) into `log1.orB`, injecting organic Tangerine Dream 32nd-note stutters!
- **Mellotron Tape Choir:** 4-bar slow Dorian chord drifts (`chg1` `chordDiv=4`) through `chr_m` -> `phs1` Bi-Phase sweep.
- **Modulation Arc:** Stepped `sh1` (clocked from `div2` sampling `chs1`) animates `vco2.pwm` and `vcf1.resCV`, while slow `ochd1` drifts echo feedback, filter drive, and Mellotron choir vowels.

#### Patch Plan (Exact Contract)
**Row 1 (52 HP modules + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.378` (116 BPM 16th-note = 7.733 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.0000` (/16) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.3125` (/4) |
| `seq1` | `seq` (4) | `step1=0.00, step2=0.58, step3=0.25, step4=0.42, step5=0.00, step6=0.83, step7=0.42, step8=0.00, length=7, range=1` |
| `q1` | `quant` (3) | `scale=5, semitone=2, octave=-1` |
| `bst1` | `burst` (6) | `tempo=232, quantity=3, distribution=0.0, timeFactor=1, probability=0.68, retrigger=1` |
| `log1` | `logic` (2) | (defaults) |
| `chg1` | `changes` (4) | `key=2, scale=1, changes=4, motion=0, chordDiv=4` |
| `env_s` | `adsr` (4) | `attack=0.01, decay=0.24, sustain=0.12, release=0.14` |
| `gd1` | `gate-delay` (4) | `delay1=0.0, length1=0.96, delay2=0.0, length2=0.60` |
| `ochd1` | `ochd` (4) | `rate=0.16` |
| `chs1` | `chaos` (4) | `rate=0.22, character=0.40, depth=0.70` |
| `att1` | `atten` (4) | `atten1=0.38, offset1=0.48, atten2=0.25, offset2=0.52` |
| `sh1` | `sh` (3) | `slew1=0.05, slew2=0.15` |
| `slw1` | `slew` (4) | `rate1=0.04, rate2=0.38` |
| `sp1` | `spacer` (32) | `hp=32, style=0` (`contour`) |

**Row 2 (63 HP modules + 21 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `vco1` | `vco` (3) | `coarse=0.272, fine=0, glide=4` |
| `vco2` | `vco` (3) | `coarse=0.372, fine=0.08, glide=4` |
| `mix_v` | `mix` (4) | `lvl1=0.85, lvl2=0.55, lvl3=0, lvl4=0` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.28, resonance=0.56, drive=0.38, cvAmt=0.74, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.88, ch2Gain=0.55` |
| `chr_m` | `orch-choir` (8) | `voice=2, pitch=0.100, vowel=0.32, breath=0.42, ensemble=0.74, attack=0.58, release=0.74` |
| `phs1` | `phaser` (4) | `rate=0.14, depth=0.76, feedback=0.62, mix=0.58` |
| `dly1` | `dly` (4) | `time=0.375, feedback=0.52, mix=0.46` |
| `mixL` | `mix` (4) | `lvl1=0.78, lvl2=0.45, lvl3=0.55, lvl4=0.62` |
| `mixR` | `mix` (4) | `lvl1=0.78, lvl2=0.35, lvl3=0.55, lvl4=0.62` |
| `tape1` | `tape` (8) | `time=0.48, feedback=0.38, mix=0.30, drive=0.26, age=0.48, lowCut=0.22, wow=0.26, crinkle=0.08, headMode=1` |
| `verb1` | `verb` (4) | `time=0.72, damp=0.46, lowCut=90, preDelay=24, modDepth=0.25, mix=0.36, mode=2` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (21) | `hp=21, style=0` (`contour`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> seq1.clock
clk1.clock -> log1.orA
div1.out2 -> chg1.clock
div1.out2 -> gd1.trig1
div1.out2 -> bst1.trig
div2.out1 -> sh1.trig2
div2.out1 -> gd1.trig2
div2.out2 -> sh1.trig1
bst1.out -> log1.orB
log1.or -> env_s.gate
gd1.gate2 -> tape1.tap
seq1.cv -> q1.cv
q1.cv -> slw1.in1
slw1.out1 -> vco1.vOct
slw1.out1 -> vco2.vOct
chg1.pitch -> slw1.in2
slw1.out2 -> chr_m.vOct
gd1.gate1 -> chr_m.gate
chs1.x -> sh1.in1
chs1.y -> sh1.in2
sh1.out1 -> vco2.pwm
sh1.out2 -> vcf1.resCV
ochd1.out1 -> att1.in1
ochd1.out3 -> att1.in2
ochd1.out5 -> chr_m.vowelCV
ochd1.out7 -> chr_m.expr
att1.out1 -> dly1.feedbackCV
att1.out2 -> vcf1.driveCV
vco1.ramp -> mix_v.in1
vco2.pulse -> mix_v.in2
mix_v.out -> vcf1.inL
env_s.env -> vcf1.cutoffCV
vcf1.outL -> vca1.ch1In
env_s.env -> vca1.ch1CV
vco1.triangle -> vca1.ch2In
env_s.env -> vca1.ch2CV
vca1.ch1Out -> dly1.audio
chr_m.outL -> phs1.inL
chr_m.outR -> phs1.inR
vca1.ch1Out -> mixL.in1
dly1.out -> mixL.in2
vca1.ch2Out -> mixL.in3
phs1.outL -> mixL.in4
dly1.out -> mixR.in1
vca1.ch1Out -> mixR.in2
vca1.ch2Out -> mixR.in3
phs1.outR -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> verb1.audioL
tape1.outR -> verb1.audioR
verb1.outL -> db1.L
verb1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `vca1.ch1Out`, `phs1.outL`, `tape1.out`. Target **-14 LUFS**, hypnotic 1974 analog warmth with swirling ping-pong sequencer depth.

---

### Track 14 — Timewind Over the Autobahn
**Genre & Sub-style:** Berlin School Sequencer — Klaus Schulze / Kosmische Motorik Odyssey | **Key/Mode & BPM:** A Natural Minor, 120 BPM | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Headlights carve twin ribbons across a midnight German Autobahn beneath an endless vault of winter stars. Two interlocking 16th-note sequencers — a rumbling analog bassline and a crystalline high counter-arpeggio — lock onto a hypnotic motorik four-on-the-floor pulse, while a singing, portamento-soaked MiniMoog lead glides effortlessly through pentatonic cosmic arcs swept by a slow jet flanger and multi-head Space Echo.

#### Researched Source Material
Rooted in Klaus Schulze's *Timewind* (1975) and *Mirage* (1977 — soaring singing MiniMoog solos over dual layered sequences), Manuel Göttsching's *E2-E4* hypnotic propulsion, and Kosmische motorik precision. Features dual independent sequencer engines (`seq_b` driving `vco_b` + `arp_c` driving `wt_a`), a stereo flanged `vco_l` MiniMoog solo (`turing` -> pentatonic minor `q_l` -> `slw1` glide), `drone-voice` starfield bed, motorik `bd9` + `hat`, and multi-head `tape` (`headMode=2`) + `shimmer`.

#### Composed Phrases & Arc
- **Motorik Bass Sequencer:** Relentless 16th-note 8-step A Minor sequence (`seq_b`: A1–A1–E2–A1–D2–C2–E2–G2) anchored by four-on-the-floor `bd1` and 12/16 crisp `hat1` propulsion.
- **High Counter-Arpeggio:** Sparkling 16th-note `min7` arpeggio (`arp_c` -> `wt_a` -> `vcf_a`) transposing smoothly every 4 bars via `chg1` (`changes=2`: Am–F–Dm–Em).
- **Soaring MiniMoog Solo:** Spacious 5/16 Euclidean phrasing (`euc_l`) clocking semi-locked `tur_l` -> A Pentatonic Minor (`q_l`) with lush 26% `slw1` glide, stereo pulse/ramp filtering (`vcf_l`), and cosmic `flg1` jet sweeps.
- **Modulation Arc:** Slow `ochd1` breathes across wavetable scan, starfield drone morphing, bass filter resonance, lead PWM, and humanized hi-hat dynamics (`slw1.out2 -> hat1.vel`).

#### Patch Plan (Exact Contract)
**Row 1 (56 HP modules + 28 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.381` (120 BPM 16th-note = 8.0 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.0000` (/16) |
| `chg1` | `changes` (4) | `key=9, scale=5, changes=2, motion=1, chordDiv=4` |
| `seq_b` | `seq` (4) | `step1=0.00, step2=0.00, step3=0.58, step4=0.00, step5=0.42, step6=0.25, step7=0.58, step8=0.83, length=8, range=1` |
| `q_b` | `quant` (3) | `scale=2, semitone=9, octave=-1` |
| `arp_c` | `arp` (3) | `root=9, chord=4, mode=2, octaves=2` |
| `tur_l` | `turing` (4) | `lock=0.84, scale=0.65, length=6` |
| `q_l` | `quant` (3) | `scale=11, semitone=9, octave=0` |
| `euc_k` | `euclid` (3) | `length=16, hits=4, rotate=0` |
| `euc_h` | `euclid` (3) | `length=16, hits=12, rotate=0` |
| `euc_l` | `euclid` (3) | `length=16, hits=5, rotate=2` |
| `env_b` | `adsr` (4) | `attack=0.01, decay=0.22, sustain=0.14, release=0.12` |
| `env_a` | `adsr` (4) | `attack=0.01, decay=0.18, sustain=0.10, release=0.12` |
| `env_l` | `adsr` (4) | `attack=0.14, decay=0.42, sustain=0.65, release=0.52` |
| `ochd1` | `ochd` (4) | `rate=0.20` |
| `slw1` | `slew` (4) | `rate1=0.26, rate2=0.05` |
| `sp1` | `spacer` (28) | `hp=28, style=1` (`orbit`) |

**Row 2 (53 HP modules + 31 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `vco_b` | `vco` (3) | `coarse=0.272, fine=0, glide=3` |
| `vcf_b` | `analog-vcf` (6) | `cutoff=0.30, resonance=0.46, drive=0.34, cvAmt=0.72, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.88, ch2Gain=0.76` |
| `wt_a` | `wavetable` (4) | `coarse=0.573, bank=2, position=0.44, scanAmt=0.45, level=0.82` |
| `vcf_a` | `vcf` (4) | `cutoff=0.58, resonance=0.35` |
| `vco_l` | `vco` (3) | `coarse=0.472, fine=0.05, glide=22` |
| `vcf_l` | `analog-vcf` (6) | `cutoff=0.44, resonance=0.42, drive=0.28, cvAmt=0.58, mode=0` |
| `vca_l` | `vca` (4) | `ch1Gain=0.82, ch2Gain=0.76` |
| `drn1` | `drone-voice` (10) | `root=0.36, spread=0.42, morph=0.38, scan=0.32, tone=0.55, form=0.42, feedback=0.46, mix=0.42, level=0.64, engine=0` |
| `bd1` | `bd9` (6) | `pitch=0.34, decay=0.44, sweepAmt=0.48, sweepDecay=0.32, click=0.38, drive=0.28` |
| `hat1` | `hat` (3) | `decay=0.18, sizzle=0.58, blend=0.48, model=0` |
| `sp2` | `spacer` (31) | `hp=31, style=1` (`orbit`) |

**Row 3 (49 HP modules + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `flg1` | `flanger` (4) | `rate=0.12, depth=0.62, feedback=0.54, mix=0.42` |
| `mixD` | `mix` (4) | `lvl1=0.82, lvl2=0.44, lvl3=0.62, lvl4=0` |
| `mixL` | `mix` (4) | `lvl1=0.76, lvl2=0.68, lvl3=0.54, lvl4=0.78` |
| `mixR` | `mix` (4) | `lvl1=0.76, lvl2=0.68, lvl3=0.54, lvl4=0.78` |
| `tape1` | `tape` (8) | `time=0.375, feedback=0.46, mix=0.36, drive=0.22, age=0.32, lowCut=0.28, wow=0.18, headMode=2` |
| `shim1` | `shimmer` (10) | `decay=0.76, size=0.80, diffusion=0.78, preDelay=0.20, damp=0.42, lowCut=110, modDepth=0.30, interval=12, shimmer=0.30, mix=0.34` |
| `comp1` | `comp` (8) | `threshold=0.55, ratio=0.42, attack=0.38, release=0.45, makeup=0.48, mix=0.80, color=1` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (35) | `hp=35, style=1` (`orbit`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> seq_b.clock
clk1.clock -> env_b.gate
clk1.clock -> arp_c.trigger
clk1.clock -> euc_k.clock
clk1.clock -> euc_h.clock
div1.out1 -> euc_l.clock
div1.out2 -> tape1.tap
div2.out1 -> seq_b.reset
div2.out2 -> chg1.clock
euc_l.trig -> tur_l.clock
euc_l.trig -> env_l.gate
euc_k.trig -> bd1.trig
euc_h.trig -> hat1.trigClosed
seq_b.cv -> q_b.cv
q_b.cv -> vco_b.vOct
chg1.root -> arp_c.rootCV
chg1.root -> drn1.vOct
arp_c.cv -> wt_a.vOct
arp_c.gate -> env_a.gate
tur_l.cv -> q_l.cv
q_l.cv -> slw1.in1
slw1.out1 -> vco_l.vOct
env_b.env -> vcf_b.cutoffCV
env_b.env -> vca1.ch1CV
env_a.env -> vcf_a.cutoffCV
env_a.env -> vca1.ch2CV
env_l.env -> vcf_l.cutoffCV
env_l.env -> vca_l.ch1CV
env_l.env -> vca_l.ch2CV
ochd1.out1 -> wt_a.position
ochd1.out2 -> drn1.morphCv
ochd1.out3 -> drn1.scanCv
ochd1.out5 -> vcf_b.resCV
ochd1.out7 -> vco_l.pwm
ochd1.out8 -> slw1.in2
slw1.out2 -> hat1.vel
vco_b.ramp -> vcf_b.inL
vcf_b.outL -> vca1.ch1In
wt_a.out -> vcf_a.audio
vcf_a.lpf -> vca1.ch2In
vco_l.pulse -> vcf_l.inL
vco_l.ramp -> vcf_l.inR
vcf_l.outL -> vca_l.ch1In
vcf_l.outR -> vca_l.ch2In
vca_l.ch1Out -> flg1.inL
vca_l.ch2Out -> flg1.inR
bd1.out -> mixD.in1
hat1.out -> mixD.in2
vca1.ch2Out -> mixD.in3
vca1.ch1Out -> mixL.in1
flg1.outL -> mixL.in2
drn1.outL -> mixL.in3
mixD.out -> mixL.in4
vca1.ch1Out -> mixR.in1
flg1.outR -> mixR.in2
drn1.outR -> mixR.in3
mixD.out -> mixR.in4
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> shim1.inL
tape1.outR -> shim1.inR
shim1.outL -> comp1.inL
shim1.outR -> comp1.inR
bd1.out -> comp1.sidechain
comp1.outL -> db1.L
comp1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `vca1.ch1Out`, `flg1.outL`, `comp1.outL`. Target **-12 LUFS**, driving motorik propulsion with sweeping jet-flanged lead euphoria.

---

### Track 15 — Oxygène Nocturne (Sequenced Cosmic Suite)
**Genre & Sub-style:** Berlin School Sequencer — Jean-Michel Jarre Cosmic Symphonic | **Key/Mode & BPM:** E Harmonic Minor, 104 BPM | **Rack Size:** 2 rows (168 HP)

#### Story & Painted Scene
Earthrise glows sapphire beyond a quiet orbital cupola as an Eminent-310 string ensemble exhales through a syrupy Small Stone phaser. Underneath, an ARP-2600 resonant bandpass bubbler dances in liquid 16th-note arpeggios alongside a crisp vintage Mini-Pops rhythm box, while a whistling, vibrato-kissed cosmic melody traces a poignant Andalusian arc across starry tape echoes.

#### Researched Source Material
Celebrates Jean-Michel Jarre's *Oxygène* (1976) and *Equinoxe* (1978) — the signature pairing of Eminent 310 string machine (`ensemble-vco` `oscillatorCount=10` -> `phaser` deep 82% Small Stone sweep), bubbling resonant bandpass ARP-2600 arpeggios (`vco_a` -> `vcf_a.bpf` with `resonance=0.68`), Korg Mini Pops analog rhythm box (`cascade` -> `kick` + `hat`), and singing VCS3/theremin lead (`wavetable` with `slew` glide and `lfo1` vibrato).

#### Composed Phrases & Arc
- **Eminent-310 Phased Strings:** Majestic 2-bar E Harmonic Minor Andalusian descent (`chg1`: Em–D–C–B7) gliding smoothly via `slw1.out2` into `ens1` -> `phs1`.
- **ARP-2600 Bubbler:** Crisp 16th-note minor up-down arpeggio (`arp1`) pinging a high-resonance bandpass filter (`vcf_a.bpf`) for classic bubbling Jarre water-droplet shimmer.
- **Whistling Cosmic Lead:** Singing quarter-note melody (`seq_l` -> `q_l` E Harmonic Minor: B4–A4–G4–B4–D#5–C5–B4–G4) with expressive `lfo1` vibrato (`wt_l.fm`) and gliding `slw1.out1`.
- **Mini-Pops Rhythm & Space:** Vintage analog `kck1` + closed/open `hat1` driven by `cas1`, uniting with the cosmic ensemble in tempo-locked `tape1` RE-201 echo and starry `verb1`.

#### Patch Plan (Exact Contract)
**Row 1 (54 HP modules + 30 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.368` (104 BPM 16th-note = 6.933 Hz) |
| `div1` | `div` (2) | `rate1=0.4375` (/2), `rate2=0.3125` (/4) |
| `div2` | `div` (2) | `rate1=0.0625` (/8), `rate2=0.0000` (/16) |
| `cas1` | `cascade` (4) | `fill=11, rotate=1` |
| `chg1` | `changes` (4) | `key=4, scale=6, changes=7, motion=1, chordDiv=2` |
| `arp1` | `arp` (3) | `root=4, chord=3, mode=2, octaves=2` |
| `seq_l` | `seq` (4) | `step1=0.58, step2=0.50, step3=0.42, step4=0.58, step5=0.75, step6=0.67, step7=0.58, step8=0.42, length=8, range=1` |
| `q_l` | `quant` (3) | `scale=3, semitone=4, octave=0` |
| `env_a` | `adsr` (4) | `attack=0.01, decay=0.18, sustain=0.08, release=0.14` |
| `env_l` | `adsr` (4) | `attack=0.12, decay=0.38, sustain=0.62, release=0.48` |
| `lfo1` | `lfo` (3) | `rateKnob=0.52, waveKnob=0.0, range=0` |
| `ochd1` | `ochd` (4) | `rate=0.18` |
| `att1` | `atten` (4) | `atten1=0.08, offset1=0.50, atten2=0.34, offset2=0.48` |
| `slw1` | `slew` (4) | `rate1=0.22, rate2=0.35` |
| `kck1` | `kick` (4) | `pitch=0.34, decay=0.36, tone=0.28, click=0.32, model=0` |
| `hat1` | `hat` (3) | `decay=0.20, sizzle=0.48, blend=0.42, model=0` |
| `sp1` | `spacer` (30) | `hp=30, style=4` (`prism`) |

**Row 2 (66 HP modules + 18 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Params |
|---|---|---|
| `ens1` | `ensemble-vco` (10) | `root=0.400, spread=0.44, scale=2, detune=0.10, oscillatorCount=10, balance=0.56, wave=0, stereoMode=1` |
| `phs1` | `phaser` (4) | `rate=0.16, depth=0.82, feedback=0.66, mix=0.65` |
| `vco_a` | `vco` (3) | `coarse=0.372, fine=0, glide=2` |
| `vcf_a` | `vcf` (4) | `cutoff=0.42, resonance=0.68` |
| `vca1` | `vca` (4) | `ch1Gain=0.80, ch2Gain=0.84` |
| `wt_l` | `wavetable` (4) | `coarse=0.472, bank=0, position=0.22, scanAmt=0.35, level=0.88, interp=1` |
| `mixRhy` | `mix` (4) | `lvl1=0.76, lvl2=0.46, lvl3=0.68, lvl4=0` |
| `mixL` | `mix` (4) | `lvl1=0.70, lvl2=0.72, lvl3=0.76, lvl4=0` |
| `mixR` | `mix` (4) | `lvl1=0.70, lvl2=0.72, lvl3=0.76, lvl4=0` |
| `tape1` | `tape` (8) | `time=0.42, feedback=0.44, mix=0.36, drive=0.20, age=0.34, lowCut=0.26, wow=0.20, headMode=1` |
| `verb1` | `verb` (4) | `time=0.78, damp=0.42, lowCut=95, preDelay=30, modDepth=0.30, mix=0.40, mode=2` |
| `warm1` | `warm` (6) | `drive=0.16, comp=0.22, hiCut=0.88, mix=0.78, outLvl=0.84, distType=0` |
| `db1` | `db` (4) | `mode=1, hold=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp2` | `spacer` (18) | `hp=18, style=4` (`prism`) |

**Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> div2.clock
clk1.clock -> cas1.clock
clk1.clock -> arp1.trigger
div1.out2 -> seq_l.clock
div1.out2 -> env_l.gate
div2.out1 -> tape1.tap
div2.out2 -> chg1.clock
cas1.lane1 -> kck1.trigger
cas1.lane2 -> hat1.trigClosed
cas1.lane4 -> hat1.trigOpen
chg1.root -> slw1.in2
slw1.out2 -> ens1.root
chg1.root -> arp1.rootCV
arp1.cv -> vco_a.vOct
arp1.gate -> env_a.gate
seq_l.cv -> q_l.cv
q_l.cv -> slw1.in1
slw1.out1 -> wt_l.vOct
lfo1.primary -> att1.in1
att1.out1 -> wt_l.fm
ochd1.out1 -> att1.in2
att1.out2 -> vcf_a.resCV
ochd1.out3 -> ens1.spreadCv
ochd1.out5 -> wt_l.position
ochd1.out7 -> vco_a.pwm
ens1.outA -> phs1.inL
ens1.outB -> phs1.inR
vco_a.pulse -> vcf_a.audio
env_a.env -> vcf_a.cutoffCV
vcf_a.bpf -> vca1.ch1In
env_a.env -> vca1.ch1CV
wt_l.out -> vca1.ch2In
env_l.env -> vca1.ch2CV
kck1.out -> mixRhy.in1
hat1.out -> mixRhy.in2
vca1.ch1Out -> mixRhy.in3
phs1.outL -> mixL.in1
vca1.ch2Out -> mixL.in2
mixRhy.out -> mixL.in3
phs1.outR -> mixR.in1
vca1.ch2Out -> mixR.in2
mixRhy.out -> mixR.in3
mixL.out -> tape1.audio
mixR.out -> tape1.inR
tape1.out -> verb1.audioL
tape1.outR -> verb1.audioR
verb1.outL -> warm1.inL
verb1.outR -> warm1.inR
warm1.outL -> db1.L
warm1.outR -> db1.R
db1.outL -> out1.L
db1.outR -> out1.R
```

**Socket Probes & Audio Targets:** Probe `phs1.outL`, `vca1.ch1Out`, `verb1.outL`. Target **-14 LUFS**, syrupy phased string sweep with sparkling cosmic bubbler and singing lead clarity.


---

## Genre 6: 80s Synthpop / New Wave (Tracks 16–18)

### Track 16 — Neon Rain on Oxford Street
**Genre & Sub-style:** 80s Synthpop / Classic British Romantic Synthpop | **Key/Mode & BPM:** A Natural Minor, 118 BPM (`clk.rate=0.379`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Wet sodium streetlamps smear pink and amber across the black tarmac of Oxford Street as the last red double-decker pulls away into the November mist. Inside a neon-lit Soho arcade, a single arpeggiated melody cuts through lush, chorused synth clouds while a crisp, explosively gated snare slams like rain hitting a glass canopy. The arrangement breathes between intimate, pulsing verses and triumphant, sky-opening chorus swells.

**Researched Source Material:**
- **Depeche Mode (*Speak & Spell*, *Black Celebration*) & Yazoo (*Upstairs at Eric's*)**: Punchy Roland Juno-60/106 BBD-chorused saw/pulse pads paired with snappy, tight 8th-note sequenced basslines.
- **Tears for Fears & Hugh Padgham's Gated Reverb Technique**: Routing `snare-pro` into a dense hall/plate (`verb`) followed by a keyed noise gate (`tgate`) triggered by the snare's own gate (`gate-delay`), creating the unmistakable 1984 explosive snare burst that snaps shut before the next 16th-note subdivision.
- **LinnDrum / Oberheim DMX**: Crisp, high-snap snare, tight four-on-the-floor kick, and ticking 16th/offbeat hi-hat pocket with stereo clap accents on beats 2 & 4.

**Composed Phrases & Arc:**
- **Bassline (`seq1` -> `qnt1` A Minor):** Driving 8-step octave-jumping synthpop bass (`A2-A2-A3-A2-G2-G2-E2-G2`, `step1..8 = 0.0, 0.0, 0.5, 0.0, 0.85, 0.85, 0.58, 0.85`) locked to the 16th grid.
- **Chord Progression (`chg1`):** Classic bittersweet pop cycle in A Natural Minor (`key=9, scale=5, changes=4`, `vi-IV-I-V` = F–Dm–Am–Em / Am–F–C–G feel), changing every 16 steps (`div1.out1` quarter-note clock with `chordDiv=4`).
- **Lead Hook (`arp1` -> `wt1`):** Two-octave sparkling minor arpeggio tracking `chg1.root`, washed in dotted-8th `dly1` echo while `lfo1` slowly scans the wavetable timbre and opens the Juno pad filter (`vcf3`).
- **Drum Pattern (`gseq1`, 16 steps):**
  - Track A (Kick): steps **1, 5, 9, 13** (vel 0.95)
  - Track B (Snare + Clap + Gated Verb Key): steps **5, 13** (vel 0.95)
  - Track C (Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.75 on beats, 0.55 offbeats)
  - Track D (Open Hat): steps **4, 10, 15** (vel 0.7)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.379`; `div1: div (2)` `rate1=0.25, rate2=0.125`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=9, scale=5, changes=4, chordDiv=4`; `arp1: arp (3)` `root=9, chord=1, mode=0, octaves=2`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.5, step4=0, step5=0.85, step6=0.85, step7=0.58, step8=0.85`; `qnt1: quant (3)` `scale=2, octave=-1, semitone=9`; `lfo1: lfo (3)` `rateKnob=0.18, waveKnob=0`; `adsr1: adsr (4)` `attack=0.01, decay=0.28, sustain=0.35, release=0.18`; `adsr2: adsr (4)` `attack=0.01, decay=0.22, sustain=0.2, release=0.25`; `adsr3: adsr (4)` `attack=0.32, decay=0.4, sustain=0.75, release=0.45`; `atten1: atten (4)` `atten1=0.45, offset1=0.5, atten2=0.35, offset2=0.5`; `gdel1: gate-delay (4)` `delay1=0, length1=0.45, delay2=0, length2=0.6` | `sp1: spacer (27)` `hp=27, style=0` (`contour`) | 57 + 27 = **84 HP** |
| **Row 2** | `bd1: kick (4)` `pitch=0.32, decay=0.48, tone=0.35, click=0.55, model=0`; `snr1: snare-pro (6)` `tune=0.48, body=0.58, snappy=0.68, wireDecay=0.45, tone=0.55, drive=0.32`; `hat1: hat (3)` `decay=0.38, sizzle=0.62, blend=0.55, model=0`; `clp1: clap (4)` `tone=0.58, spread=0.45, decay=0.42, res=0.4, drive=0.25, mode=0`; `vco1: vco (3)` `coarse=0.25, glide=4`; `vcf1: analog-vcf (6)` `cutoff=0.38, resonance=0.32, drive=0.25, cvAmt=0.55`; `vca1: vca (4)` `ch1Gain=0.85, ch2Gain=0.75`; `wt1: wavetable (4)` `coarse=0.55, bank=1, position=0.35, scanAmt=0.3, level=0.85`; `vcf2: vcf (4)` `cutoff=0.55, resonance=0.25`; `ens1: ensemble-vco (10)` `root=0.45, spread=0.45, scale=2, detune=0.14, oscillatorCount=6, wave=0.3`; `vcf3: analog-vcf (6)` `cutoff=0.42, resonance=0.24, drive=0.15, cvAmt=0.45`; `vca2: vca (4)` `ch1Gain=0.75, ch2Gain=0.75` | `sp2: spacer (26)` `hp=26, style=4` (`prism`) | 58 + 26 = **84 HP** |
| **Row 3** | `verb1: verb (4)` `time=0.72, damp=0.35, lowCut=140, preDelay=18, mix=0.85, mode=1`; `tg1: tgate (4)` `threshold=-28, hold=55, release=65, punch=0.55, range=-54`; `cho1: chorus (4)` `rate=0.28, depth=0.68, mix=0.6`; `dly1: dly (4)` `time=0.38, feedback=0.42, mix=0.38`; `mixD: mix (4)` `lvl1=0.9, lvl2=0.78, lvl3=0.65, lvl4=0.6`; `mixM: mix (4)` `lvl1=0.82, lvl2=0.6, lvl3=0.88, lvl4=0.48`; `mixL: mix (4)` `lvl1=0.85, lvl2=0.65, lvl3=0.55, lvl4=0.3`; `mixR: mix (4)` `lvl1=0.85, lvl2=0.65, lvl3=0.55, lvl4=0.3`; `verb2: verb (4)` `time=0.48, damp=0.45, lowCut=180, mix=0.2, mode=1`; `comp1: comp (8)` `threshold=0.56, ratio=0.48, attack=0.32, release=0.44, makeup=0.45, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (33)` `hp=33, style=5` (`pulse`) | 51 + 33 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> div1.clock`, `clk1.clock -> arp1.trigger`, `clk1.clock -> seq1.clock`
- `div1.out1 -> chg1.clock`, `div1.out2 -> gdel1.trig2`
- `gseq1.a -> bd1.trigger`, `gseq1.velA -> bd1.vel`
- `gseq1.b -> snr1.trig`, `gseq1.b -> clp1.trig`, `gseq1.b -> gdel1.trig1`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `seq1.cv -> qnt1.cv`, `seq1.gate -> adsr1.gate`, `qnt1.cv -> vco1.vOct`
- `chg1.root -> arp1.rootCV`, `chg1.root -> ens1.root`, `chg1.pitch -> ens1.pitch`
- `arp1.cv -> wt1.vOct`, `arp1.gate -> adsr2.gate`, `gdel1.gate2 -> adsr3.gate`
- `lfo1.primary -> atten1.in1`, `lfo1.primary -> wt1.position`, `lfo1.secondary -> atten1.in2`, `lfo1.secondary -> vco1.pwm`
- `atten1.out1 -> vcf3.cutoffCV`, `atten1.out2 -> vcf2.cutoffCV`
- `vco1.ramp -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `wt1.out -> vcf2.audio`, `vcf2.lpf -> vca1.ch2In`, `adsr2.env -> vca1.ch2CV`, `vca1.ch2Out -> dly1.audio`
- `ens1.outA -> vcf3.inL`, `ens1.outB -> vcf3.inR`, `vcf3.outL -> vca2.ch1In`, `vcf3.outR -> vca2.ch2In`
- `adsr3.env -> vca2.ch1CV`, `adsr3.env -> vca2.ch2CV`, `vca2.ch1Out -> cho1.inL`, `vca2.ch2Out -> cho1.inR`
- `snr1.out -> verb1.audioL`, `snr1.out -> verb1.audioR`, `verb1.outL -> tg1.in`, `gdel1.gate1 -> tg1.key`
- `bd1.out -> mixD.in1`, `bd1.out -> comp1.sidechain`, `snr1.out -> mixD.in2`, `tg1.out -> mixD.in3`, `hat1.out -> mixD.in4`
- `vca1.ch1Out -> mixM.in1`, `dly1.out -> mixM.in2`, `mixD.out -> mixM.in3`, `vca1.ch2Out -> mixM.in4`
- `mixM.out -> mixL.in1`, `mixM.out -> mixR.in1`, `cho1.outL -> mixL.in2`, `cho1.outR -> mixR.in2`
- `clp1.outL -> mixL.in3`, `clp1.outR -> mixR.in3`, `vca2.ch1Out -> mixL.in4`, `vca2.ch2Out -> mixR.in4`
- `mixL.out -> verb2.audioL`, `mixR.out -> verb2.audioR`, `verb2.outL -> comp1.inL`, `verb2.outR -> comp1.inR`
- `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `tg1.out` (verify crisp gated reverb snare burst & clean gate shutoff), `cho1.outL` (wide lush Juno pad), `db1.outL` (balanced master bus).
- **Audio Target:** `-11.5 LUFS` integrated, wide BBD-chorused stereo field with centered kick/bass and bright 4–8 kHz hi-hat/arp sheen.

---

### Track 17 — Factory Floor Romance
**Genre & Sub-style:** New Wave / Post-Punk Coldwave & Sheffield Minimal Synth | **Key/Mode & BPM:** D Dorian, 126 BPM (`clk.rate=0.385`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Fluorescent tubes buzz above brick arches in a converted Manchester textile mill at midnight. A metallic, flanged bass guitar hook charges relentlessly forward like an assembly line, answered by brittle post-punk guitar plucks and glacial FM bell shards echoing across concrete walls. Mechanical rhythm meets icy, wistful northern melancholy.

**Researched Source Material:**
- **New Order (*Power, Corruption & Lies*, *Blue Monday*)**: Peter Hook's unmistakable high-register chorused/flanged melodic bass (`vco1` -> `vcf1` -> `flanger`) reinforced by a clean, centered sub-octave (`vco2` -> `vca1.ch2`), creating dual-layer low-end clarity and upper-mid metallic growl.
- **The Human League (*Dare*) & Cabaret Voltaire**: Tight, dry mechanical drum programming driven by polymetric logic (`cascade` + `euclid`) and cold, biting Sequential Pro-One / Roland SH-101 filter contours.
- **Post-Punk Plucked Guitars (The Cure / Joy Division)**: Percussive, phased string ostinato (`pluck` -> `phaser`) interwoven with metallic TZ-FM lead accents (`complex-vco` -> `lpg`).

**Composed Phrases & Arc:**
- **Hooky Melodic Bass (`seq1` -> `qnt1` D Dorian):** Driving 8-step post-punk line (`D3-D3-F3-G3-A3-G3-F3-C3`, `step1..8 = 0.2, 0.2, 0.42, 0.56, 0.72, 0.56, 0.42, 0.05`) split into a raw sub anchor and a stereo flanged upper voice.
- **Plucked Guitar Ostinato (`euc1` 7-in-16 -> `plk1`):** Syncopated 7/16 chordal/melodic post-punk riff quantized to D Dorian (`qnt2`) and swept by a slow metallic phaser.
- **Glacial FM Counter-Melody (`tur1` locked 5-step -> `cvco1` -> `lpg1`):** Struck by `euc2` (5-in-16), rotating against the 4/4 `cascade` drum grid for hypnotic coldwave tension while `ochd1` subtly drifts FM depth and filter resonance.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.385`; `div1: div (2)` `rate1=0.5, rate2=0.25`; `cas1: cascade (4)` `fill=10, rotate=2`; `euc1: euclid (3)` `length=16, hits=7, rotate=1`; `euc2: euclid (3)` `length=16, hits=5, rotate=3`; `seq1: seq (4)` `length=8, range=1, step1=0.2, step2=0.2, step3=0.42, step4=0.56, step5=0.72, step6=0.56, step7=0.42, step8=0.05`; `tur1: turing (4)` `lock=0.88, scale=0.65, length=5`; `qnt1: quant (3)` `scale=5, octave=-1, semitone=2`; `qnt2: quant (3)` `scale=5, octave=0, semitone=2`; `adsr1: adsr (4)` `attack=0.01, decay=0.25, sustain=0.45, release=0.15`; `lfo1: lfo (3)` `rateKnob=0.22, waveKnob=0`; `ochd1: ochd (4)` `rate=0.35` | `sp1: spacer (45)` `hp=45, style=2` (`weave`) | 39 + 45 = **84 HP** |
| **Row 2** | `bd1: kick (4)` `pitch=0.36, decay=0.4, tone=0.42, click=0.65, model=0`; `snr1: snare (4)` `snap=0.72, decay=0.38, pitch=0.58, model=0`; `hat1: hat (3)` `decay=0.32, sizzle=0.68, blend=0.6, model=1`; `clp1: clap (4)` `tone=0.65, spread=0.35, decay=0.35, res=0.45, drive=0.3, mode=1`; `vco1: vco (3)` `coarse=0.38, glide=3`; `vco2: vco (3)` `coarse=0.26, glide=3`; `vcf1: vcf (4)` `cutoff=0.52, resonance=0.38`; `vca1: vca (4)` `ch1Gain=0.86, ch2Gain=0.8`; `fln1: flanger (4)` `rate=0.26, depth=0.62, feedback=0.52, mix=0.58`; `plk1: pluck (4)` `pitch=0.52, decay=0.58, damp=0.62, position=0.24, mode=0`; `phs1: phaser (4)` `rate=0.2, depth=0.65, feedback=0.48, mix=0.55`; `cvco1: complex-vco (6)` `coarse=0.54, tzFmAmt=0.52, fundLevel=0.75, evenLevel=0.6, oddLevel=0.55, tzFmAc=1`; `lpg1: lpg (6)` `level=0, damp=0.4, tone=0.72, resonance=0.2, mode=1` | `sp2: spacer (31)` `hp=31, style=0` (`contour`) | 53 + 31 = **84 HP** |
| **Row 3** | `strip1: strip (4)` `gain=0.58, hpf=35, low=3, midGain=-2, high=4`; `dly1: dly (4)` `time=0.32, feedback=0.45, mix=0.42`; `mixD: mix (4)` `lvl1=0.92, lvl2=0.8, lvl3=0.65, lvl4=0`; `mixC: mix (4)` `lvl1=0.88, lvl2=0.72, lvl3=0.68, lvl4=0.58`; `mixL: mix (4)` `lvl1=0.85, lvl2=0.72, lvl3=0.62, lvl4=0.55`; `mixR: mix (4)` `lvl1=0.85, lvl2=0.72, lvl3=0.62, lvl4=0.55`; `verb1: verb (4)` `time=0.62, damp=0.35, lowCut=160, mix=0.28, mode=1`; `comp1: comp (8)` `threshold=0.58, ratio=0.5, attack=0.35, release=0.45, makeup=0.45`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (41)` `hp=41, style=3` (`dunes`) | 43 + 41 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> div1.clock`, `clk1.clock -> cas1.clock`, `clk1.clock -> euc1.clock`, `clk1.clock -> euc2.clock`, `clk1.clock -> hat1.trigClosed`
- `div1.out1 -> seq1.clock`, `div1.out1 -> tur1.clock`
- `div1.out2 -> bd1.trigger`
- `cas1.lane1 -> snr1.trigger`, `cas1.lane2 -> clp1.trig`, `cas1.lane3 -> hat1.trigOpen`
- `seq1.cv -> qnt1.cv`, `seq1.gate -> adsr1.gate`, `qnt1.cv -> vco1.vOct`, `qnt1.cv -> vco2.vOct`
- `tur1.cv -> qnt2.cv`, `qnt2.cv -> plk1.vOct`, `qnt2.cv -> cvco1.vOct`
- `euc1.trig -> plk1.trigger`, `euc2.trig -> lpg1.strike`
- `lfo1.primary -> vcf1.cutoffCV`, `ochd1.out1 -> cvco1.tzFm`, `ochd1.out2 -> lpg1.dampCV`, `ochd1.out3 -> plk1.positionCV`
- `vco1.ramp -> vcf1.audio`, `vcf1.lpf -> vca1.ch1In`, `vco2.pulse -> vca1.ch2In`, `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`
- `vca1.ch1Out -> fln1.inL`, `vca1.ch1Out -> fln1.inR`
- `plk1.out -> phs1.inL`, `plk1.out -> phs1.inR`
- `cvco1.full -> lpg1.audio`, `lpg1.out -> dly1.audio`
- `bd1.out -> mixD.in1`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `mixD.out -> strip1.in`
- `strip1.out -> mixC.in1`, `vca1.ch2Out -> mixC.in2`, `lpg1.out -> mixC.in3`, `dly1.out -> mixC.in4`
- `mixC.out -> mixL.in1`, `mixC.out -> mixR.in1`, `fln1.outL -> mixL.in2`, `fln1.outR -> mixR.in2`
- `phs1.outL -> mixL.in3`, `phs1.outR -> mixR.in3`, `clp1.outL -> mixL.in4`, `clp1.outR -> mixR.in4`
- `mixL.out -> verb1.audioL`, `mixR.out -> verb1.audioR`, `verb1.outL -> comp1.inL`, `verb1.outR -> comp1.inR`
- `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `fln1.outL` (metallic New Order bass upper harmonic sweep), `lpg1.out` (glacial FM bell transients), `db1.outR` (overall coldwave stereo balance).
- **Audio Target:** `-11.0 LUFS` integrated, tight centered sub/kick under wide opposing flanged bass & phased guitar stereo layers, crisp 3–7 kHz post-punk snap.

---

### Track 18 — Glass Tower Elegy
**Genre & Sub-style:** 80s Sophisti-Pop / Art-Rock New Wave & DX7 FM Ballad | **Key/Mode & BPM:** E Major / C# Minor, 108 BPM (`clk.rate=0.371`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Dusk reflects off the mirrored facade of a Tokyo skyscraper as city traffic ribbons into soft bokeh fifty stories below. Crystalline FM electric-piano chimes cascade over fretless plucked bass, while breathy Fairlight choir voices and silky string swells hang in the air like cigarette smoke in a late-night lounge. A swung, understated studio groove with crisp rimshots anchors the elegy with effortless 1986 poise.

**Researched Source Material:**
- **Yamaha DX7 Tine Electric Piano (Japan, Pet Shop Boys, Prefab Sprout, Talk Talk)**: Achieved authentically in modular by routing a sine/triangle modulator (`vco1`) through an envelope-controlled VCA (`vca1.ch1` shaped by `adsr1`) into `complex-vco.tzFm` (`tzFmAc=1`), giving the signature crystalline glassy attack that melts into a pure warm fundamental.
- **Fairlight CMI & Roland D-50 Vocal/String Layers**: Pairing `orch-choir` (breathy formant vowels drifted by `ochd1`) with `orch-strings` and feeding the vocal cloud into octave-up `shimmer` reverb.
- **1986 Studio Ballad Rhythm**: Swung mid-tempo pocket (`swing`) with `snare-pro` utilizing BOTH its `trig` (snare on 2 & 4) and `rimTrig` (syncopated 16th-note cross-stick rimshots).

**Composed Phrases & Arc:**
- **Harmonic Progression (`chg1`):** Lush jazz-inflected sophisti-pop `I-vi-ii-V` in E Major (`key=4, scale=0, changes=5, motion=1, chordDiv=4`: Emaj7–C#m7–F#m7–B7).
- **DX7 Arpeggiated Chimes (`arp1` -> `cvco1`):** Two-octave maj7/m7 bell-tine cascades (`chord=3, mode=2`) through dotted-8th `dly1` into wide stereo `cho1` (JC-120 shimmer).
- **Fretless Bass Pluck (`plk1`):** Warm, singing low-register bass following `chg1.root`, struck on syncopated kick/bar accents.
- **Drum Pattern (`gseq1`, 16 steps, swung via `swg1`):**
  - Track A (Kick + Bass Pluck): steps **1, 7, 11** (vel 0.9, 0.72, 0.85)
  - Track B (Snare): steps **5, 13** (vel 0.88)
  - Track C (Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.65)
  - Track D (Studio Rimshot): steps **4, 10, 14, 16** (vel 0.72)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.371`; `swg1: swing (3)` `swing=0.18, human=0.12, template=0`; `div1: div (2)` `rate1=0.25, rate2=0.125`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=4, scale=0, changes=5, motion=1, chordDiv=4`; `arp1: arp (3)` `root=4, chord=3, mode=2, octaves=2`; `adsr1: adsr (4)` `attack=0.01, decay=0.38, sustain=0.12, release=0.3`; `adsr2: adsr (4)` `attack=0.01, decay=0.55, sustain=0.4, release=0.45`; `gdel1: gate-delay (4)` `delay1=0, length1=0.75, delay2=0.1, length2=0.65`; `ochd1: ochd (4)` `rate=0.25` | `sp1: spacer (38)` `hp=38, style=1` (`orbit`) | 46 + 38 = **84 HP** |
| **Row 2** | `bd1: kick (4)` `pitch=0.3, decay=0.52, tone=0.28, click=0.4, model=1`; `snr1: snare-pro (6)` `tune=0.52, body=0.5, snappy=0.6, wireDecay=0.48, tone=0.55, drive=0.22`; `hat1: hat (3)` `decay=0.3, sizzle=0.58, blend=0.5, model=0`; `cvco1: complex-vco (6)` `coarse=0.48, tzFmAmt=0.65, fundLevel=0.85, evenLevel=0.45, oddLevel=0.35, tzFmAc=1`; `vco1: vco (3)` `coarse=0.68`; `vca1: vca (4)` `ch1Gain=0.82, ch2Gain=0.85`; `plk1: pluck (4)` `pitch=0.24, decay=0.72, damp=0.48, position=0.25, mode=0`; `str1: orch-strings (8)` `pitch=0.48, bow=0.52, vibrato=0.42, ensemble=0.72, release=0.6, section=1`; `chr1: orch-choir (8)` `pitch=0.52, vowel=0.35, breath=0.45, ensemble=0.7, attack=0.55, release=0.6, voice=2` | `sp2: spacer (38)` `hp=38, style=4` (`prism`) | 46 + 38 = **84 HP** |
| **Row 3** | `cho1: chorus (4)` `rate=0.22, depth=0.62, mix=0.55`; `dly1: dly (4)` `time=0.42, feedback=0.38, mix=0.35`; `shm1: shimmer (10)` `decay=0.68, size=0.65, damp=0.42, interval=12, shimmer=0.28, mix=0.38`; `mixD: mix (4)` `lvl1=0.88, lvl2=0.78, lvl3=0.58, lvl4=0.82`; `mixL: mix (4)` `lvl1=0.84, lvl2=0.72, lvl3=0.62, lvl4=0.58`; `mixR: mix (4)` `lvl1=0.84, lvl2=0.72, lvl3=0.62, lvl4=0.58`; `hall1: orch-hall (6)` `size=0.55, decay=0.48, damp=0.5, stage=0.35, mix=0.22`; `comp1: comp (8)` `threshold=0.62, ratio=0.42, attack=0.55, release=0.5, makeup=0.42`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (33)` `hp=33, style=0` (`contour`) | 51 + 33 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.straight -> div1.clock`, `swg1.swung -> arp1.trigger`
- `div1.out1 -> chg1.clock`, `div1.out2 -> gdel1.trig1`, `div1.out2 -> gdel1.trig2`
- `gseq1.a -> bd1.trigger`, `gseq1.a -> plk1.trigger`, `gseq1.velA -> bd1.vel`
- `gseq1.b -> snr1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> snr1.rimTrig`
- `chg1.root -> arp1.rootCV`, `chg1.root -> plk1.vOct`, `chg1.pitch -> str1.vOct`, `chg1.pitch -> chr1.vOct`
- `arp1.cv -> cvco1.vOct`, `arp1.cv -> vco1.vOct`, `arp1.gate -> adsr1.gate`, `arp1.gate -> adsr2.gate`
- `gdel1.gate1 -> str1.gate`, `gdel1.gate2 -> chr1.gate`
- `ochd1.out1 -> str1.vibCV`, `ochd1.out2 -> chr1.vowelCV`, `ochd1.out3 -> chr1.expr`, `ochd1.out4 -> plk1.dampCV`
- `vco1.triangle -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`, `vca1.ch1Out -> cvco1.tzFm`
- `cvco1.full -> vca1.ch2In`, `adsr2.env -> vca1.ch2CV`, `vca1.ch2Out -> dly1.audio`
- `dly1.out -> cho1.inL`, `dly1.out -> cho1.inR`
- `chr1.outL -> shm1.inL`, `chr1.outR -> shm1.inR`
- `bd1.out -> mixD.in1`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `plk1.out -> mixD.in4`
- `mixD.out -> mixL.in1`, `mixD.out -> mixR.in1`, `cho1.outL -> mixL.in2`, `cho1.outR -> mixR.in2`
- `str1.outL -> mixL.in3`, `str1.outR -> mixR.in3`, `shm1.outL -> mixL.in4`, `shm1.outR -> mixR.in4`
- `mixL.out -> hall1.inL`, `mixR.out -> hall1.inR`, `hall1.outL -> comp1.inL`, `hall1.outR -> comp1.inR`
- `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `vca1.ch2Out` (glassy DX7 tine decay), `shm1.outL` (lush Fairlight vocal shimmer halo), `db1.outL` (glossy master dynamic range).
- **Audio Target:** `-13.0 LUFS` integrated, silky hi-fi stereo spread with generous dynamics, warm 120–250 Hz fretless bloom, and airy 10 kHz vocal/tine sparkle.

---

## Genre 7: Synthwave / Outrun (Tracks 19–21)

### Track 19 — Midnight Turbo 1984
**Genre & Sub-style:** Synthwave / Classic Outrun Highway Anthem | **Key/Mode & BPM:** F Natural Minor, 116 BPM (`clk.rate=0.378`) | **Rack Size:** 4 rows (84 HP × 4)

**Story & Painted Scene:**
A wedge-shaped sports car rockets down a palm-lined coastal highway under a towering magenta-and-orange wiregrid moon. Pop-up headlights slice the salt haze as a rolling 16th-note Moroder bassline pumps relentlessly against a four-on-the-floor LinnDrum kick, punctuated every four bars by a booming gated-tom fill and heroic Oberheim brass swells.

**Researched Source Material:**
- **Kavinsky (*OutRun*), Mitch Murder, Timecop1983 & Giorgio Moroder**: Continuous 16th-note sawtooth octave bassline (`vco1` -> `analog-vcf`) hard-sidechained (`compSC.sidechain` from `bd1.out`) for unmistakable French-touch / Outrun rhythmic breathing.
- **LinnDrum Gated Snare & Descending Tom Fill**: Authentic 4-bar fill generated by `div1.out2` triggering `bst1` (`burst`, 4 rapid 16th hits) into `anv1` (tuned metallic-skin tom pitched downward via `lfo1.secondary`), summed with `snr1` into a dedicated `verbS` -> `tgate` slam.
- **Oberheim OB-Xa & Roland Juno-60**: Layering `orch-brass` heroic swells with `ensemble-vco` -> `chorus` pads and a soaring neon `wavetable` arpeggio.

**Composed Phrases & Arc:**
- **Rolling Moroder Bass (`seq1` -> `qnt1` F Minor):** Relentless 16th-note chug (`F2-F2-F3-F2-F2-F2-Eb2-F2`, `step1..8 = 0.0, 0.0, 0.5, 0.0, 0.0, 0.0, 0.85, 0.0`).
- **Anthem Chords (`chg1`):** Heroic F Natural Minor progression (`key=5, scale=5, changes=4`, `Db–Bbm–Fm–Cm` / `Fm–Db–Ab–Eb` emotional sweep) driving both `brs1` and `ens1`.
- **Sunset Lead Arp (`arp1` -> `wt1`):** Sparkling 16th-note minor arpeggio echoed in dotted-8th `dly1` above the pumping synth bus.
- **Drum Pattern (`gseq1`, 16 steps + 4-bar `bst1` tom fill):**
  - Track A (Kick + Sidechain): steps **1, 5, 9, 13** (vel 1.0)
  - Track B (Snare + Gated Verb Key): steps **5, 13** (vel 0.95)
  - Track C (Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.72)
  - Track D (Open Hat): steps **3, 7, 11, 15** (vel 0.68)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.378`; `div1: div (2)` `rate1=0.25, rate2=0.0625`; `gseq1: gate-seq (16)` (A/B/C/D above); `bst1: burst (6)` `tempo=232, quantity=4, distribution=0.1, probability=0.85`; `chg1: changes (4)` `key=5, scale=5, changes=4, chordDiv=4`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.5, step4=0, step5=0, step6=0, step7=0.85, step8=0`; `arp1: arp (3)` `root=5, chord=1, mode=0, octaves=2`; `qnt1: quant (3)` `scale=2, octave=-1, semitone=5`; `adsr1: adsr (4)` `attack=0.01, decay=0.22, sustain=0.3, release=0.14`; `adsr2: adsr (4)` `attack=0.02, decay=0.3, sustain=0.45, release=0.28`; `gdel1: gate-delay (4)` `delay1=0, length1=0.5, delay2=0, length2=0.72`; `lfo1: lfo (3)` `rateKnob=0.15, waveKnob=0` | `sp1: spacer (29)` `hp=29, style=5` (`pulse`) | 55 + 29 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.45, decay=0.48, sweepAmt=0.55, click=0.52, drive=0.35`; `snr1: snare-pro (6)` `tune=0.42, body=0.68, snappy=0.72, wireDecay=0.52, drive=0.38`; `hat1: hat (3)` `decay=0.35, sizzle=0.65, blend=0.55, model=0`; `anv1: anvil (8)` `pitch=0.35, morph=0.1, harm=0.3, fold=0.1, decay=0.45, noise=0.15, mode=0`; `verbS: verb (4)` `time=0.78, damp=0.3, lowCut=120, preDelay=20, mix=0.9, mode=1`; `tg1: tgate (4)` `threshold=-26, hold=65, release=70, punch=0.65, range=-55`; `mixSn: mix (4)` `lvl1=0.88, lvl2=0.82, lvl3=0, lvl4=0`; `mixD: mix (4)` `lvl1=0.82, lvl2=0.78, lvl3=0.7, lvl4=0.62`; `satD: sat (6)` `drive=0.32, tone=0.15, mix=0.85, mode=0` | `sp2: spacer (39)` `hp=39, style=4` (`prism`) | 45 + 39 = **84 HP** |
| **Row 3** | `vco1: vco (3)` `coarse=0.25, glide=2`; `vcf1: analog-vcf (6)` `cutoff=0.42, resonance=0.3, drive=0.35, cvAmt=0.58`; `vca1: vca (4)` `ch1Gain=0.88, ch2Gain=0.78`; `wt1: wavetable (4)` `coarse=0.58, bank=2, position=0.4, scanAmt=0.35`; `vcf2: vcf (4)` `cutoff=0.62, resonance=0.28`; `brs1: orch-brass (8)` `pitch=0.42, breath=0.65, flare=0.62, attack=0.28, ensemble=0.68, release=0.45, inst=1`; `ens1: ensemble-vco (10)` `root=0.38, spread=0.5, scale=2, detune=0.16, oscillatorCount=8, wave=0.4`; `vcf3: analog-vcf (6)` `cutoff=0.48, resonance=0.22, drive=0.18, cvAmt=0.4` | `sp3: spacer (39)` `hp=39, style=0` (`contour`) | 45 + 39 = **84 HP** |
| **Row 4** | `cho1: chorus (4)` `rate=0.26, depth=0.7, mix=0.6`; `dly1: dly (4)` `time=0.38, feedback=0.44, mix=0.4`; `mixSL: mix (4)` `lvl1=0.86, lvl2=0.68, lvl3=0.62, lvl4=0.55`; `mixSR: mix (4)` `lvl1=0.86, lvl2=0.68, lvl3=0.62, lvl4=0.55`; `compSC: comp (8)` `threshold=0.42, ratio=0.68, attack=0.15, release=0.42, makeup=0.52, color=1`; `mixML: mix (4)` `lvl1=0.92, lvl2=0.82, lvl3=0.85, lvl4=0.38`; `mixMR: mix (4)` `lvl1=0.92, lvl2=0.82, lvl3=0.85, lvl4=0.38`; `verbM: verb (4)` `time=0.55, damp=0.4, lowCut=180, mix=0.18, mode=1`; `warm1: warm (6)` `drive=0.28, comp=0.25, hiCut=0.88, mix=0.85, outLvl=0.85, distType=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp4: spacer (35)` `hp=35, style=3` (`dunes`) | 49 + 35 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> div1.clock`, `clk1.clock -> seq1.clock`, `clk1.clock -> arp1.trigger`
- `div1.out1 -> chg1.clock`, `div1.out1 -> gdel1.trig2`, `div1.out2 -> bst1.trig`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`
- `gseq1.b -> snr1.trig`, `gseq1.b -> gdel1.trig1`, `gseq1.velB -> snr1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `bst1.out -> anv1.trig`, `lfo1.secondary -> anv1.vOct`
- `chg1.root -> arp1.rootCV`, `chg1.root -> ens1.root`, `chg1.pitch -> brs1.vOct`, `chg1.pitch -> ens1.pitch`
- `seq1.cv -> qnt1.cv`, `seq1.gate -> adsr1.gate`, `qnt1.cv -> vco1.vOct`
- `arp1.cv -> wt1.vOct`, `arp1.gate -> adsr2.gate`, `gdel1.gate2 -> brs1.gate`
- `lfo1.primary -> vcf3.cutoffCV`, `lfo1.primary -> wt1.position`
- `vco1.ramp -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `wt1.out -> vcf2.audio`, `vcf2.lpf -> vca1.ch2In`, `adsr2.env -> vca1.ch2CV`, `vca1.ch2Out -> dly1.audio`
- `ens1.outA -> vcf3.inL`, `ens1.outB -> vcf3.inR`, `vcf3.outL -> cho1.inL`, `vcf3.outR -> cho1.inR`
- `snr1.out -> mixSn.in1`, `anv1.out -> mixSn.in2`, `mixSn.out -> verbS.audioL`, `mixSn.out -> verbS.audioR`
- `verbS.outL -> tg1.in`, `gdel1.gate1 -> tg1.key`
- `snr1.out -> mixD.in1`, `anv1.out -> mixD.in2`, `tg1.out -> mixD.in3`, `hat1.out -> mixD.in4`
- `mixD.out -> satD.inL`, `mixD.out -> satD.inR`
- `vca1.ch1Out -> mixSL.in1`, `vca1.ch1Out -> mixSR.in1`, `cho1.outL -> mixSL.in2`, `cho1.outR -> mixSR.in2`
- `brs1.outL -> mixSL.in3`, `brs1.outR -> mixSR.in3`, `dly1.out -> mixSL.in4`, `dly1.out -> mixSR.in4`
- `mixSL.out -> compSC.inL`, `mixSR.out -> compSC.inR`, `bd1.out -> compSC.sidechain`
- `bd1.out -> mixML.in1`, `bd1.out -> mixMR.in1`, `satD.outL -> mixML.in2`, `satD.outR -> mixMR.in2`
- `compSC.outL -> mixML.in3`, `compSC.outR -> mixMR.in3`, `vca1.ch2Out -> mixML.in4`, `vca1.ch2Out -> mixMR.in4`
- `mixML.out -> verbM.audioL`, `mixMR.out -> verbM.audioR`, `verbM.outL -> warm1.inL`, `verbM.outR -> warm1.inR`
- `warm1.outL -> db1.L`, `warm1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `compSC.gr` (verify strong 4–6 dB rhythmic pumping on every kick), `tg1.out` (gated LinnDrum snare + 4-bar tom fill), `db1.outL` (warm analog Outrun master).
- **Audio Target:** `-9.5 LUFS` integrated, dramatic pumping low-mid groove, thunderous gated snare burst, and gleaming wide Juno/OB-Xa stereo chorus.

---

### Track 20 — Chrome Katana
**Genre & Sub-style:** Synthwave / Darksynth & Cyberpunk Horror-Wave | **Key/Mode & BPM:** C Phrygian, 130 BPM (`clk.rate=0.388`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Rain hisses off neon kanji billboards in a sub-level megacity alley while an armored hoverbike skids sideways across shattered glass. A wavefolded chainsaw bass tears through heavy sidechained distortion, chased by gothic harpsichord stabs and a bit-crushed horror-synth arpeggio straight out of a midnight VHS slasher reel.

**Researched Source Material:**
- **Carpenter Brut (*Trilogy*), Perturbator (*Dangerous Days*) & GosT**: Heavy metal meets 80s synth horror — aggressive wavefolded sawtooth bass (`vco1` -> `fold` -> `analog-vcf` -> `warm` hard-sidechained by `bd9`) and slammed industrial rock drums (`bd9` + `snare-pro` -> `sat`).
- **John Carpenter (*Escape from New York*, *Halloween*)**: Menacing C Phrygian Andalusian harmonic tension (`changes` `scale=2, changes=7`) paired with jagged gothic plucked arpeggios (`pluck`) and bit-gritted `wavetable` shred leads (`crush`).

**Composed Phrases & Arc:**
- **Chainsaw Phrygian Bass (`seq1` -> `qnt1` C Phrygian):** Relentless palm-muted metal chug (`C2-C2-Db2-C2-C2-C2-G2-Db2`, `step1..8 = 0.0, 0.0, 0.12, 0.0, 0.0, 0.0, 0.58, 0.12`) pushed into `fld1` wavefolding and `warm1` overdrive.
- **Andalusian Horror Progression (`chg1`):** Dramatic descending Phrygian cycle (`key=0, scale=2, changes=7`, `Cm–Bb–Ab–G`) driving `ens1` drone menace and `arp1` frantic 16th-note shred lead (`wt1` -> `crsh1`).
- **Gothic Harpsichord Stabs (`euc1` 9-in-16 -> `plk1`):** Metallic high-tension plucks echoing into cavernous `verb1`.
- **Drum Pattern (`gseq1`, 16 steps):**
  - Track A (Slammed Kick + Sidechain): steps **1, 5, 9, 13** (vel 1.0)
  - Track B (Heavy Rock Snare + Clap): steps **5, 13** (vel 1.0)
  - Track C (Aggressive 16th Hats): steps **1, 2, 3, 5, 6, 7, 9, 10, 11, 13, 14, 15** (vel 0.8)
  - Track D (Crash/Open Hats): steps **3, 7, 11, 15, 16** (vel 0.82)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.388`; `div1: div (2)` `rate1=0.25, rate2=0.5`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=0, scale=2, changes=7, chordDiv=4`; `arp1: arp (3)` `root=0, chord=2, mode=1, octaves=2`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.12, step4=0, step5=0, step6=0, step7=0.58, step8=0.12`; `qnt1: quant (3)` `scale=6, octave=-1, semitone=0`; `adsr1: adsr (4)` `attack=0.01, decay=0.2, sustain=0.55, release=0.12`; `adsr2: adsr (4)` `attack=0.01, decay=0.18, sustain=0.25, release=0.18`; `lfo1: lfo (3)` `rateKnob=0.24, waveKnob=0.2`; `euc1: euclid (3)` `length=16, hits=9, rotate=2` | `sp1: spacer (36)` `hp=36, style=4` (`prism`) | 48 + 36 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.42, decay=0.45, sweepAmt=0.65, click=0.72, drive=0.62`; `snr1: snare-pro (6)` `tune=0.4, body=0.65, snappy=0.78, wireDecay=0.55, drive=0.58`; `hat1: hat (3)` `decay=0.36, sizzle=0.78, blend=0.65, model=1`; `clp1: clap (4)` `tone=0.62, spread=0.5, decay=0.45, res=0.45, drive=0.55, mode=2`; `vco1: vco (3)` `coarse=0.22, glide=2`; `fld1: fold (3)` `fold=0.52, sym=0.15`; `vcf1: analog-vcf (6)` `cutoff=0.48, resonance=0.42, drive=0.65, cvAmt=0.6`; `vca1: vca (4)` `ch1Gain=0.9, ch2Gain=0.8`; `wt1: wavetable (4)` `coarse=0.52, bank=3, position=0.55, scanAmt=0.45, fmAmt=0.25`; `crsh1: crush (4)` `bits=0.72, rate=0.18, tone=0.78, mix=0.45`; `plk1: pluck (4)` `pitch=0.55, decay=0.45, damp=0.78, position=0.18, mode=1`; `ens1: ensemble-vco (10)` `root=0.32, spread=0.35, scale=2, detune=0.18, oscillatorCount=8, wave=0.7` | `sp2: spacer (27)` `hp=27, style=5` (`pulse`) | 57 + 27 = **84 HP** |
| **Row 3** | `warm1: warm (6)` `drive=0.58, comp=0.5, hiCut=0.82, mix=0.9, outLvl=0.85, distType=2`; `dly1: dly (4)` `time=0.35, feedback=0.48, mix=0.42`; `verb1: verb (4)` `time=0.76, damp=0.32, lowCut=150, mix=0.35, mode=2`; `mixSL: mix (4)` `lvl1=0.88, lvl2=0.62, lvl3=0.55, lvl4=0.58`; `mixSR: mix (4)` `lvl1=0.88, lvl2=0.62, lvl3=0.55, lvl4=0.58`; `mixD: mix (4)` `lvl1=0.95, lvl2=0.85, lvl3=0.68, lvl4=0`; `sat1: sat (6)` `drive=0.48, tone=0.2, mix=0.9, mode=1`; `mixML: mix (4)` `lvl1=0.88, lvl2=0.86, lvl3=0.52, lvl4=0.42`; `mixMR: mix (4)` `lvl1=0.88, lvl2=0.86, lvl3=0.52, lvl4=0.42`; `comp1: comp (8)` `threshold=0.5, ratio=0.62, attack=0.3, release=0.38, makeup=0.52, color=2`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp3: spacer (29)` `hp=29, style=2` (`weave`) | 55 + 29 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> div1.clock`, `clk1.clock -> seq1.clock`, `clk1.clock -> arp1.trigger`, `clk1.clock -> euc1.clock`
- `div1.out1 -> chg1.clock`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`
- `gseq1.b -> snr1.trig`, `gseq1.b -> clp1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `chg1.root -> arp1.rootCV`, `chg1.root -> ens1.root`, `chg1.pitch -> ens1.pitch`, `chg1.pitch -> plk1.vOct`
- `seq1.cv -> qnt1.cv`, `seq1.gate -> adsr1.gate`, `qnt1.cv -> vco1.vOct`
- `arp1.cv -> wt1.vOct`, `arp1.gate -> adsr2.gate`, `euc1.trig -> plk1.trigger`
- `lfo1.primary -> fld1.foldCV`, `lfo1.secondary -> wt1.position`
- `vco1.ramp -> fld1.audio`, `fld1.out -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `wt1.out -> crsh1.inL`, `crsh1.outL -> vca1.ch2In`, `adsr2.env -> vca1.ch2CV`, `vca1.ch2Out -> dly1.audio`
- `vca1.ch1Out -> mixSL.in1`, `vca1.ch1Out -> mixSR.in1`, `ens1.outA -> mixSL.in2`, `ens1.outB -> mixSR.in2`
- `plk1.out -> mixSL.in3`, `plk1.out -> mixSR.in3`, `dly1.out -> mixSL.in4`, `vca1.ch2Out -> mixSR.in4`
- `mixSL.out -> warm1.inL`, `mixSR.out -> warm1.inR`, `bd1.out -> warm1.sidechain`
- `bd1.out -> mixD.in1`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `mixD.out -> sat1.inL`, `mixD.out -> sat1.inR`
- `snr1.out -> verb1.audioL`, `dly1.out -> verb1.audioR`
- `sat1.outL -> mixML.in1`, `sat1.outR -> mixMR.in1`, `warm1.outL -> mixML.in2`, `warm1.outR -> mixMR.in2`
- `clp1.outL -> mixML.in3`, `clp1.outR -> mixMR.in3`, `verb1.outL -> mixML.in4`, `verb1.outR -> mixMR.in4`
- `mixML.out -> comp1.inL`, `mixMR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `warm1.outL` (saturated sidechained chainsaw bass + drone grit), `crsh1.outL` (bit-crushed cyberpunk shred lead), `db1.outR` (slammed darksynth peak level).
- **Audio Target:** `-8.5 LUFS` integrated, ferocious distorted mid-bass energy (200–1200 Hz), dry surgical kick punch, and cavernous horror-hall snare trails.

---

### Track 21 — VHS Coastal Horizon
**Genre & Sub-style:** Synthwave / Dreamwave & Chillwave Retrowave | **Key/Mode & BPM:** G Lydian, 104 BPM (`clk.rate=0.368`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Grainy 1987 camcorder footage flickers across a CRT screen: golden-hour surf rolling onto a California beach while tracking lines gently bend the horizon. A slow, pitch-drifting VHS tape echo softens Juno-106 chords and a wistful portamento melody into sun-bleached nostalgia, buoyed by a pillowy, swung mid-tempo drum groove.

**Researched Source Material:**
- **FM-84 (*Atlas*), Com Truise (*Galactic Melt*) & The Midnight**: Slow, swung 100–106 BPM pocket (`swing` template=1), warm pillowy kicks (`kick` model=1), and gentle kick-sidechained stereo pads (`comp`).
- **Boards of Canada / VHS Tape Aesthetics**: Routing the chorused synth pads and gliding melody through `tape` with elevated `age=0.58`, `wow=0.42`, `crinkle=0.18`, and `hiss=0.12` for authentic sun-warped cassette flutter.
- **Generative Nostalgia (`refrain`)**: Evolving 8-step memory loop (`seed=1984, anchor=1`) quantized to dreamy G Lydian (`quant` `scale=7`), smoothed by `slew` portamento for singing analog lead lines.

**Composed Phrases & Arc:**
- **Evolving Nostalgia Motif (`ref1` -> `qnt1`/`qnt2` G Lydian):** `ref1.key` glides through `slw1` into a singing pulse/triangle lead (`vco2`), while `ref1.harm` anchors a round sub-warm bassline (`vco1`) and slowly shifts harmonic color across `ens1` and `drn1`.
- **Golden-Hour Shimmer (`tap1` -> `shm1`):** Warped VHS echoes bloom into octave-up `shimmer` tails, creating an endless sunset horizon.
- **Drum Pattern (`gseq1`, 16 steps, swung via `swg1`):**
  - Track A (Pillowy Kick + Sidechain): steps **1, 7, 9** (vel 0.9, 0.72, 0.88)
  - Track B (Vintage Snare + Clap): steps **5, 13** (vel 0.85)
  - Track C (Silky Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.62)
  - Track D (Open Hat Accent): steps **4, 12** (vel 0.65)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.368`; `swg1: swing (3)` `swing=0.22, human=0.14, template=1`; `div1: div (2)` `rate1=0.25, rate2=0.5`; `gseq1: gate-seq (16)` (A/B/C/D above); `ref1: refrain (12)` `seed=1984, length=8, amount=2, chance=28, anchor=1`; `qnt1: quant (3)` `scale=7, octave=0, semitone=7`; `qnt2: quant (3)` `scale=7, octave=-1, semitone=7`; `slw1: slew (4)` `rate1=0.22, rate2=0.35`; `adsr1: adsr (4)` `attack=0.02, decay=0.35, sustain=0.45, release=0.25`; `adsr2: adsr (4)` `attack=0.08, decay=0.45, sustain=0.5, release=0.45`; `ochd1: ochd (4)` `rate=0.22` | `sp1: spacer (27)` `hp=27, style=3` (`dunes`) | 57 + 27 = **84 HP** |
| **Row 2** | `bd1: kick (4)` `pitch=0.3, decay=0.55, tone=0.25, click=0.35, model=1`; `snr1: snare (4)` `snap=0.48, decay=0.46, pitch=0.45, model=1`; `hat1: hat (3)` `decay=0.28, sizzle=0.48, blend=0.45, model=0`; `clp1: clap (4)` `tone=0.48, spread=0.55, decay=0.5, res=0.32, drive=0.18, mode=0`; `vco1: vco (3)` `coarse=0.26, glide=8`; `vcf1: analog-vcf (6)` `cutoff=0.35, resonance=0.24, drive=0.2, cvAmt=0.42`; `vco2: vco (3)` `coarse=0.52, glide=18`; `vcf2: vcf (4)` `cutoff=0.48, resonance=0.25`; `vca1: vca (4)` `ch1Gain=0.82, ch2Gain=0.75`; `ens1: ensemble-vco (10)` `root=0.42, spread=0.55, scale=1, detune=0.15, oscillatorCount=8, drift=0.35, wave=0.25`; `drn1: drone-voice (10)` `root=0.42, spread=0.45, morph=0.35, tone=0.52, feedback=0.4, mix=0.4, level=0.55, engine=0` | `sp2: spacer (29)` `hp=29, style=1` (`orbit`) | 55 + 29 = **84 HP** |
| **Row 3** | `cho1: chorus (4)` `rate=0.22, depth=0.68, mix=0.6`; `tap1: tape (8)` `time=0.42, feedback=0.36, mix=0.48, drive=0.28, age=0.58, lowCut=0.25, wow=0.42, crinkle=0.18, hiss=0.12, headMode=1`; `shm1: shimmer (10)` `decay=0.72, size=0.68, damp=0.45, interval=12, shimmer=0.32, mix=0.4`; `mixP1: mix (4)` `lvl1=0.72, lvl2=0.48, lvl3=0.78, lvl4=0`; `mixP2: mix (4)` `lvl1=0.72, lvl2=0.48, lvl3=0.78, lvl4=0`; `mixD: mix (4)` `lvl1=0.9, lvl2=0.76, lvl3=0.55, lvl4=0.82`; `mixML: mix (4)` `lvl1=0.84, lvl2=0.72, lvl3=0.52, lvl4=0.48`; `mixMR: mix (4)` `lvl1=0.84, lvl2=0.72, lvl3=0.52, lvl4=0.48`; `comp1: comp (8)` `threshold=0.55, ratio=0.45, attack=0.35, release=0.5, makeup=0.42, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (27)` `hp=27, style=0` (`contour`) | 57 + 27 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.straight -> div1.clock`, `div1.out2 -> ref1.clock`
- `gseq1.a -> bd1.trigger`, `gseq1.velA -> bd1.vel`, `gseq1.a -> adsr1.gate`
- `gseq1.b -> snr1.trigger`, `gseq1.b -> clp1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `ref1.key -> qnt1.cv`, `qnt1.cv -> slw1.in1`, `qnt1.trigger -> adsr2.gate`, `slw1.out1 -> vco2.vOct`
- `ref1.harm -> qnt2.cv`, `qnt2.cv -> vco1.vOct`, `ref1.harm -> ens1.pitch`, `ref1.mod -> drn1.morphCv`
- `ochd1.out1 -> vcf2.cutoffCV`, `ochd1.out2 -> ens1.spreadCv`, `ochd1.out3 -> drn1.scanCv`, `ochd1.out4 -> tap1.speedCV`
- `vco1.ramp -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `vco2.pulse -> vcf2.audio`, `vcf2.lpf -> vca1.ch2In`, `adsr2.env -> vca1.ch2CV`
- `ens1.outA -> cho1.inL`, `ens1.outB -> cho1.inR`
- `cho1.outL -> mixP1.in1`, `cho1.outR -> mixP2.in1`, `drn1.outL -> mixP1.in2`, `drn1.outR -> mixP2.in2`
- `vca1.ch2Out -> mixP1.in3`, `vca1.ch2Out -> mixP2.in3`
- `mixP1.out -> tap1.audio`, `mixP2.out -> tap1.inR`
- `tap1.out -> shm1.inL`, `tap1.outR -> shm1.inR`
- `bd1.out -> mixD.in1`, `bd1.out -> comp1.sidechain`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `vca1.ch1Out -> mixD.in4`
- `mixD.out -> mixML.in1`, `mixD.out -> mixMR.in1`, `tap1.out -> mixML.in2`, `tap1.outR -> mixMR.in2`
- `shm1.outL -> mixML.in3`, `shm1.outR -> mixMR.in3`, `clp1.outL -> mixML.in4`, `clp1.outR -> mixMR.in4`
- `mixML.out -> comp1.inL`, `mixMR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `tap1.out` (VHS pitch flutter & analog hiss character), `slw1.out1` (smooth portamento lead curve), `db1.outL` (warm sun-bleached master).
- **Audio Target:** `-12.0 LUFS` integrated, rolled-off velvety highs above 10 kHz, plush 80–200 Hz warmth, wide tape/shimmer stereo haze.

---

## Genre 8: Acid House / 303 Techno (Tracks 22–24)

### Track 22 — Warehouse 303 (Chicago '87)
**Genre & Sub-style:** Acid House / Classic Chicago Acid | **Key/Mode & BPM:** F Minor Blues, 124 BPM (`clk.rate=0.384`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Condensation drips from steel ceiling beams inside a packed South Side Chicago warehouse at 3 AM while a single strobe carves silhouettes through dry-ice haze. A hypnotic 8-step Roland TB-303 bassline twists slowly from muffled rubbery bounce into screaming liquid acid squelch over jacking TR-707/808 drums and syncopated minor-7th chord stabs.

**Researched Source Material:**
- **Phuture (*Acid Tracks*, 1987) & Larry Heard**: Authentic TB-303 architecture rebuilt in modular — `seq1` -> `quant` (F Blues) -> gated `slew` (`slw1.cv1` triggered selectively by `euc1` for real step-selective 303 slides!) -> dual saw/square `vco1` -> screaming resonant `analog-vcf` (`resonance=0.84, drive=0.58`) modulated by summed snappy `adsr1`, accent pulse (`euc1`), and slow live-hand-tweaked `lfo1`/`lfo2` sweeps!
- **Boss DS-1 / Overdriven Mixer Acid Grit**: Sending the 303 VCA output into `sat1` (`mode=1, bias=0.12`) to replicate classic asymmetric clipping on resonant peaks.
- **Chicago House Percussion & Chord Stabs**: Classic TR-707/808 jacking 4/4 kick, offbeat open hats, stereo handclaps on 2 & 4 + 16th pickup, and `ensemble-vco` minor chord struck percussively via `lpg1`.

**Composed Phrases & Arc:**
- **Hypnotic 303 Acid Line (`seq1` -> `qnt1` F Blues):** Classic 8-step rubbery figure (`F2-F2-Ab2-Bb2-F3-Eb2-C2-Ab2`, `step1..8 = 0.0, 0.0, 0.25, 0.42, 0.82, 0.65, 0.5, 0.25`) with dynamic 5-in-16 slides and filter accents (`euc1`) creating a 16-step evolving polymetric squelch over the 8-step pitch loop.
- **Chicago Chord Stabs (`euc2` 3-in-16 -> `lpg1`):** Syncopated minor-7th house stabs drenched in dotted-8th `dly1` and concrete `verb1`.
- **Drum Pattern (`gseq1`, 16 steps, slight jack via `swg1`):**
  - Track A (4/4 Kick): steps **1, 5, 9, 13** (vel 1.0)
  - Track B (707/808 Clap): steps **5, 13, 16** (vel 0.92, 0.92, 0.65)
  - Track C (Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.72)
  - Track D (Offbeat Open Hat): steps **3, 7, 11, 15** (vel 0.78)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.384`; `swg1: swing (3)` `swing=0.14, human=0.06, template=0`; `gseq1: gate-seq (16)` (A/B/C/D above); `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.25, step4=0.42, step5=0.82, step6=0.65, step7=0.5, step8=0.25`; `qnt1: quant (3)` `scale=12, octave=-1, semitone=5`; `slw1: slew (4)` `rate1=0.04, rate2=0.1`; `euc1: euclid (3)` `length=16, hits=5, rotate=2`; `euc2: euclid (3)` `length=16, hits=3, rotate=3`; `adsr1: adsr (4)` `attack=0.005, decay=0.22, sustain=0.05, release=0.12`; `adsr2: adsr (4)` `attack=0.005, decay=0.32, sustain=0.3, release=0.15`; `lfo1: lfo (3)` `rateKnob=0.08, waveKnob=0`; `lfo2: lfo (3)` `rateKnob=0.06, waveKnob=0.15`; `mixCV: mix (4)` `lvl1=0.72, lvl2=0.48, lvl3=0.42, lvl4=0` | `sp1: spacer (28)` `hp=28, style=5` (`pulse`) | 56 + 28 = **84 HP** |
| **Row 2** | `vco1: vco (3)` `coarse=0.25, glide=0`; `vcf1: analog-vcf (6)` `cutoff=0.28, resonance=0.84, drive=0.58, cvAmt=0.78, response=1`; `vca1: vca (4)` `ch1Gain=0.88, ch2Gain=0.45`; `sat1: sat (6)` `drive=0.55, bias=0.12, tone=0.25, mix=0.88, mode=1`; `bd1: kick (4)` `pitch=0.32, decay=0.52, tone=0.3, click=0.55, model=0`; `snr1: snare (4)` `snap=0.6, decay=0.32, pitch=0.55, model=0`; `hat1: hat (3)` `decay=0.42, sizzle=0.68, blend=0.55, model=0`; `clp1: clap (4)` `tone=0.58, spread=0.48, decay=0.42, res=0.42, drive=0.32, mode=0`; `ens1: ensemble-vco (10)` `root=0.38, spread=0.35, scale=2, detune=0.1, oscillatorCount=4, wave=0.35`; `lpg1: lpg (6)` `level=0, damp=0.45, tone=0.68, resonance=0.2, mode=1` | `sp2: spacer (34)` `hp=34, style=2` (`weave`) | 50 + 34 = **84 HP** |
| **Row 3** | `dly1: dly (4)` `time=0.36, feedback=0.48, mix=0.42`; `verb1: verb (4)` `time=0.58, damp=0.42, lowCut=160, mix=0.3, mode=1`; `mixA: mix (4)` `lvl1=0.84, lvl2=0.52, lvl3=0.62, lvl4=0.55`; `mixD: mix (4)` `lvl1=0.95, lvl2=0.58, lvl3=0.68, lvl4=0`; `mixL: mix (4)` `lvl1=0.88, lvl2=0.82, lvl3=0.6, lvl4=0.4`; `mixR: mix (4)` `lvl1=0.88, lvl2=0.82, lvl3=0.6, lvl4=0.4`; `comp1: comp (8)` `threshold=0.52, ratio=0.55, attack=0.28, release=0.4, makeup=0.48, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp3: spacer (45)` `hp=45, style=0` (`contour`) | 39 + 45 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.swung -> seq1.clock`, `swg1.swung -> euc1.clock`, `swg1.swung -> euc2.clock`
- `gseq1.a -> bd1.trigger`, `gseq1.velA -> bd1.vel`, `gseq1.b -> clp1.trig`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `euc1.trig -> slw1.cv1`, `euc1.trig -> snr1.trigger`, `euc2.trig -> lpg1.strike`
- `seq1.cv -> qnt1.cv`, `qnt1.cv -> slw1.in1`, `slw1.out1 -> vco1.vOct`
- `seq1.gate -> adsr1.gate`, `seq1.gate -> adsr2.gate`
- `adsr1.env -> mixCV.in1`, `lfo1.primary -> mixCV.in2`, `euc1.trig -> mixCV.in3`, `mixCV.out -> vcf1.cutoffCV`
- `lfo2.primary -> vcf1.resCV`, `lfo2.secondary -> adsr1.decayCV`
- `vco1.ramp -> vcf1.inL`, `vco1.pulse -> vcf1.inR`, `vcf1.outL -> vca1.ch1In`, `vcf1.outR -> vca1.ch2In`
- `adsr2.env -> vca1.ch1CV`, `adsr2.env -> vca1.ch2CV`
- `vca1.ch1Out -> sat1.inL`, `vca1.ch2Out -> sat1.inR`
- `ens1.mono -> lpg1.audio`, `lpg1.out -> dly1.audio`
- `dly1.out -> verb1.audioL`, `clp1.outR -> verb1.audioR`
- `sat1.outL -> mixA.in1`, `sat1.outR -> mixA.in2`, `lpg1.out -> mixA.in3`, `dly1.out -> mixA.in4`
- `bd1.out -> mixD.in1`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`
- `mixD.out -> mixL.in1`, `mixD.out -> mixR.in1`, `mixA.out -> mixL.in2`, `mixA.out -> mixR.in2`
- `clp1.outL -> mixL.in3`, `clp1.outR -> mixR.in3`, `verb1.outL -> mixL.in4`, `verb1.outR -> mixR.in4`
- `mixL.out -> comp1.inL`, `mixR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `vcf1.outL` (resonant 303 diode-style squelch peak), `sat1.outL` (asymmetric overdriven acid bite), `db1.outL` (punchy warehouse mix).
- **Audio Target:** `-9.8 LUFS` integrated, tight centered 808/707 kick + acid low end, biting 800 Hz–3.5 kHz resonant vocal-like squelch sweeps, crisp wide handclaps.

---

### Track 23 — Squelch Protocol
**Genre & Sub-style:** Acid Techno / 90s London Squat Rave Dual-303 Techno | **Key/Mode & BPM:** A Phrygian, 136 BPM (`clk.rate=0.391`) | **Rack Size:** 4 rows (84 HP × 4)

**Story & Painted Scene:**
Green lasers cut diagonally across a subterranean Hackney railway arch as two interlocking TB-303s duel at 136 BPM. A low, heavily overdriven sawtooth line rumbles under the ribs while a second wavefolded square-wave 303 shrieks and twists overhead, propelled by a Mackied-out TR-909 and a slowly sweeping DJ performance filter.

**Researched Source Material:**
- **Hardfloor (*Acperience 1*), Josh Wink (*Higher State of Consciousness*) & Chris Liberator / Stay Up Forever**: Dual interlocking TB-303 lines — 303-A (`seq1` -> `vco1` saw -> `analog-vcf` -> `warm` sidechained by 909 kick) locked in polyrhythmic tension against 303-B (`tur1` 5-step Turing loop -> `vco2` pulse -> `fold` -> `vcf2` at `resonance=0.88` -> 3/16th `dly1`).
- **Live Acid Filter Choreography (`chaos`)**: A Lorenz chaotic attractor (`chs1.x`, `chs1.y`, `chs1.z`) modulates BOTH 303 cutoffs AND subtly nudges the master `dj-filter`, simulating hands relentlessly riding filter knobs during a 90s live PA.
- **Overdriven TR-909 Rave Kit**: `bd9`, `snare-pro`, `hat`, and `clap` driven hard through `satD` for iconic Mackie CR-1604 console distortion.

**Composed Phrases & Arc:**
- **303-A Low Acid Riff (`seq1` -> `qnt1` A Phrygian):** Relentless 8-step pounding bass (`A1-A1-Bb1-A1-E2-Bb1-A1-G1`, `step1..8 = 0.0, 0.0, 0.14, 0.0, 0.58, 0.14, 0.0, 0.85`).
- **303-B Screaming Upper Acid (`tur1` locked `length=5` -> `qnt2` A Phrygian):** High-register rotating 5-step metallic folded square line weaving polyrhythmically against 303-A, with independent slides (`slw1.cv1`/`cv2`) and accents (`cas1.lane3`/`lane4`).
- **Drum Pattern (`gseq1`, 16 steps):**
  - Track A (Pounding 909 Kick + Sidechain): steps **1, 5, 9, 13** (vel 1.0)
  - Track B (Cracking 909 Snare + Clap): steps **5, 13** (vel 0.96)
  - Track C (Relentless 16th Closed Hat): steps **1–16** (vel 0.78 on beats, 0.58 offbeats)
  - Track D (Driving Offbeat Open Hat): steps **3, 7, 11, 15** (vel 0.88)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.391`; `gseq1: gate-seq (16)` (A/B/C/D above); `cas1: cascade (4)` `fill=7, rotate=3`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.14, step4=0, step5=0.58, step6=0.14, step7=0, step8=0.85`; `tur1: turing (4)` `lock=0.92, scale=0.75, length=5`; `qnt1: quant (3)` `scale=6, octave=-1, semitone=9`; `qnt2: quant (3)` `scale=6, octave=0, semitone=9`; `slw1: slew (4)` `rate1=0.05, rate2=0.06`; `adsr1: adsr (4)` `attack=0.005, decay=0.2, sustain=0.08, release=0.1`; `fnc1: func (6)` `rise=0.01, fall=0.24, curve=0.25`; `chs1: chaos (4)` `rate=0.14, character=0.4, depth=0.75`; `mixC1: mix (4)` `lvl1=0.7, lvl2=0.48, lvl3=0.45, lvl4=0`; `mixC2: mix (4)` `lvl1=0.72, lvl2=0.52, lvl3=0.45, lvl4=0` | `sp1: spacer (22)` `hp=22, style=5` (`pulse`) | 62 + 22 = **84 HP** |
| **Row 2** | `vco1: vco (3)` `coarse=0.24`; `vcf1: analog-vcf (6)` `cutoff=0.3, resonance=0.86, drive=0.68, cvAmt=0.82, response=1`; `vco2: vco (3)` `coarse=0.45`; `fld1: fold (3)` `fold=0.42, sym=0.1`; `vcf2: vcf (4)` `cutoff=0.42, resonance=0.88`; `vca1: vca (4)` `ch1Gain=0.88, ch2Gain=0.82`; `warm1: warm (6)` `drive=0.62, comp=0.45, hiCut=0.85, mix=0.92, outLvl=0.85, distType=2`; `dly1: dly (4)` `time=0.26, feedback=0.52, mix=0.42` | `sp2: spacer (51)` `hp=51, style=4` (`prism`) | 33 + 51 = **84 HP** |
| **Row 3** | `bd1: bd9 (6)` `pitch=0.46, decay=0.46, sweepAmt=0.62, click=0.68, drive=0.55`; `snr1: snare-pro (6)` `tune=0.52, body=0.55, snappy=0.75, wireDecay=0.48, drive=0.45`; `hat1: hat (3)` `decay=0.45, sizzle=0.78, blend=0.65, model=1`; `clp1: clap (4)` `tone=0.64, spread=0.42, decay=0.4, res=0.48, drive=0.48, mode=1`; `satD: sat (6)` `drive=0.45, tone=0.18, mix=0.88, mode=1`; `mixD: mix (4)` `lvl1=0.96, lvl2=0.82, lvl3=0.74, lvl4=0` | `sp3: spacer (55)` `hp=55, style=2` (`weave`) | 29 + 55 = **84 HP** |
| **Row 4** | `mixL: mix (4)` `lvl1=0.9, lvl2=0.86, lvl3=0.58, lvl4=0.55`; `mixR: mix (4)` `lvl1=0.9, lvl2=0.86, lvl3=0.58, lvl4=0.55`; `verb1: verb (4)` `time=0.62, damp=0.35, lowCut=220, mix=0.16, mode=2`; `dj1: dj-filter (8)` `sweep=0.0, resonance=0.22, tilt=0.05, limit=1`; `comp1: comp (8)` `threshold=0.48, ratio=0.65, attack=0.25, release=0.35, makeup=0.52, color=2`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp4: spacer (49)` `hp=49, style=0` (`contour`) | 35 + 49 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> cas1.clock`, `clk1.clock -> seq1.clock`, `clk1.clock -> tur1.clock`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> snr1.trig`, `gseq1.b -> clp1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`
- `seq1.cv -> qnt1.cv`, `qnt1.cv -> slw1.in1`, `cas1.lane1 -> slw1.cv1`, `slw1.out1 -> vco1.vOct`, `seq1.gate -> adsr1.gate`
- `tur1.cv -> qnt2.cv`, `qnt2.cv -> slw1.in2`, `cas1.lane2 -> slw1.cv2`, `slw1.out2 -> vco2.vOct`, `tur1.pulse -> fnc1.trig`
- `adsr1.env -> mixC1.in1`, `chs1.x -> mixC1.in2`, `cas1.lane3 -> mixC1.in3`, `mixC1.out -> vcf1.cutoffCV`
- `fnc1.out -> mixC2.in1`, `chs1.y -> mixC2.in2`, `cas1.lane4 -> mixC2.in3`, `mixC2.out -> vcf2.cutoffCV`
- `chs1.z -> dj1.tiltCV`, `chs1.x -> fld1.foldCV`
- `vco1.ramp -> vcf1.inL`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `vco2.pulse -> fld1.audio`, `fld1.out -> vcf2.audio`, `vcf2.lpf -> vca1.ch2In`, `fnc1.out -> vca1.ch2CV`
- `vca1.ch1Out -> warm1.inL`, `vca1.ch2Out -> warm1.inR`, `bd1.out -> warm1.sidechain`, `vca1.ch2Out -> dly1.audio`
- `bd1.out -> mixD.in1`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `mixD.out -> satD.inL`, `mixD.out -> satD.inR`
- `satD.outL -> mixL.in1`, `satD.outR -> mixR.in1`, `warm1.outL -> mixL.in2`, `warm1.outR -> mixR.in2`
- `clp1.outL -> mixL.in3`, `clp1.outR -> mixR.in3`, `dly1.out -> mixL.in4`, `dly1.out -> mixR.in4`
- `mixL.out -> verb1.audioL`, `mixR.out -> verb1.audioR`, `verb1.outL -> dj1.inL`, `verb1.outR -> dj1.inR`
- `dj1.outL -> comp1.inL`, `dj1.outR -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `warm1.outL` (303-A saturated low-end roar), `vcf2.lpf` (303-B screaming wavefolded resonance), `db1.outR` (peak rave headroom).
- **Audio Target:** `-8.2 LUFS` integrated, furious dual-303 stereo separation inside `warm1`, rock-solid 136 BPM 909 kick punch, and relentless rave adrenaline.

---

### Track 24 — Acid Rain Over Manchester
**Genre & Sub-style:** Acid House / Balearic Deep Acid & Braindance | **Key/Mode & BPM:** C Dorian, 120 BPM (`clk.rate=0.381`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Dawn breaks pink and violet over wet slate rooftops after an all-night Haçienda afterparty. A liquid, chorused 303 pulse bubbles warmly through a Roland tape echo like raindrops on a skylight, while sweeping Balearic sunrise strings and a breathy wavetable flute float weightlessly over swung 909-meets-conga percussion.

**Researched Source Material:**
- **808 State (*Pacific State*), A Guy Called Gerald (*Voodoo Ray*) & Aphex Twin / AFX (*Analord*)**: Combining emotional, melodic C Dorian harmonic warmth (`changes` -> `orch-strings` + breathy `wavetable` pad into `shimmer`) with a silky, non-distorted resonant square-wave 303 (`vco1.pulse` -> `analog-vcf` -> `chorus` -> `tape`).
- **Quadrature Liquid Motion (`quad-lfo`)**: Four 90-degree phase-offset LFOs gently ripple the 303 cutoff, filter resonance, breathy flute VCA swell, and metallic `fold-perc` conga harmonic timbre simultaneously.
- **Swung UK Braindance Pocket**: `swing` (`swing=0.2, template=1`) gives the 120 BPM 909 kit and `euc1` 7-in-16 conga percussion an infectious, organic shuffle.

**Composed Phrases & Arc:**
- **Liquid Analord Acid Melody (`seq1` -> `qnt1` C Dorian):** Bouncy, melodic 8-step pulse bass (`C2-Eb2-G2-A2-Bb2-G2-F2-D2`, `step1..8 = 0.0, 0.25, 0.58, 0.72, 0.85, 0.58, 0.42, 0.16`) softened by `slw1` glide, stereo `cho1`, and warm `tap1` tape echo.
- **Balearic Sunrise Strings & Flute (`chg1` C Dorian `vi-IV-I-V`):** `str1` blooms warmly on every bar while `wt1` (breathy flute-bird harmonic pad) drifts through `shm1` octave-up mist.
- **Drum Pattern (`gseq1`, 16 steps, swung via `swg1`):**
  - Track A (Warm Round Kick + Sidechain): steps **1, 5, 9, 13** (vel 0.92)
  - Track B (Breaky Snare): steps **5, 13** (vel 0.85)
  - Track C (Airy Closed Hat): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.65)
  - Track D (Open Hat): steps **3, 7, 11, 15** (vel 0.72)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.381`; `swg1: swing (3)` `swing=0.2, human=0.08, template=1`; `div1: div (2)` `rate1=0.25, rate2=0.125`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=0, scale=1, changes=4, chordDiv=4`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0.25, step3=0.58, step4=0.72, step5=0.85, step6=0.58, step7=0.42, step8=0.16`; `qnt1: quant (3)` `scale=5, octave=-1, semitone=0`; `slw1: slew (4)` `rate1=0.14, rate2=0.1`; `euc1: euclid (3)` `length=16, hits=7, rotate=2`; `adsr1: adsr (4)` `attack=0.01, decay=0.26, sustain=0.15, release=0.18`; `qlfo1: quad-lfo (4)` `rate=0.14, range=0`; `gdel1: gate-delay (4)` `delay1=0, length1=0.75, delay2=0, length2=0.4` | `sp1: spacer (31)` `hp=31, style=1` (`orbit`) | 53 + 31 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.44, decay=0.52, sweepAmt=0.48, click=0.38, drive=0.25`; `snr1: snare (4)` `snap=0.58, decay=0.36, pitch=0.54, model=0`; `hat1: hat (3)` `decay=0.36, sizzle=0.6, blend=0.5, model=0`; `fprc1: fold-perc (10)` `pitch=0.38, attack=0.05, decay=0.32, morph=0.25, harmonic=0.45, fold=0.22, mode=1`; `vco1: vco (3)` `coarse=0.28`; `vcf1: analog-vcf (6)` `cutoff=0.36, resonance=0.76, drive=0.35, cvAmt=0.68, response=0`; `vca1: vca (4)` `ch1Gain=0.85, ch2Gain=0.72`; `wt1: wavetable (4)` `coarse=0.56, bank=0, position=0.45, scanAmt=0.4, level=0.8`; `str1: orch-strings (8)` `pitch=0.46, bow=0.58, vibrato=0.38, ensemble=0.74, release=0.58, section=2` | `sp2: spacer (36)` `hp=36, style=3` (`dunes`) | 48 + 36 = **84 HP** |
| **Row 3** | `cho1: chorus (4)` `rate=0.24, depth=0.6, mix=0.5`; `tap1: tape (8)` `time=0.38, feedback=0.48, mix=0.45, drive=0.25, age=0.38, wow=0.22`; `shm1: shimmer (10)` `decay=0.72, size=0.65, damp=0.42, interval=12, shimmer=0.3, mix=0.38`; `mixD: mix (4)` `lvl1=0.92, lvl2=0.76, lvl3=0.64, lvl4=0.58`; `mixL: mix (4)` `lvl1=0.85, lvl2=0.8, lvl3=0.55, lvl4=0.62`; `mixR: mix (4)` `lvl1=0.85, lvl2=0.8, lvl3=0.55, lvl4=0.62`; `comp1: comp (8)` `threshold=0.54, ratio=0.48, attack=0.3, release=0.46, makeup=0.45, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (35)` `hp=35, style=0` (`contour`) | 49 + 35 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.swung -> seq1.clock`, `swg1.swung -> euc1.clock`, `swg1.straight -> div1.clock`
- `div1.out1 -> chg1.clock`, `div1.out2 -> gdel1.trig1`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> snr1.trigger`, `gseq1.velB -> snr1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`, `euc1.trig -> fprc1.trigger`
- `seq1.cv -> qnt1.cv`, `qnt1.cv -> slw1.in1`, `slw1.out1 -> vco1.vOct`, `seq1.gate -> adsr1.gate`
- `chg1.pitch -> str1.vOct`, `chg1.pitch -> wt1.vOct`, `gdel1.gate1 -> str1.gate`
- `qlfo1.out0 -> vcf1.resCV`, `qlfo1.out90 -> wt1.position`, `qlfo1.out180 -> vca1.ch2CV`, `qlfo1.out270 -> fprc1.morphCV`
- `vco1.pulse -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`, `vcf1.outL -> vca1.ch1In`, `adsr1.env -> vca1.ch1CV`
- `wt1.out -> vca1.ch2In`, `vca1.ch2Out -> shm1.inL`, `vca1.ch2Out -> shm1.inR`
- `vca1.ch1Out -> cho1.inL`, `vca1.ch1Out -> cho1.inR`, `cho1.outL -> tap1.audio`, `cho1.outR -> tap1.inR`
- `bd1.out -> mixD.in1`, `bd1.out -> comp1.sidechain`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `fprc1.out -> mixD.in4`
- `mixD.out -> mixL.in1`, `mixD.out -> mixR.in1`, `tap1.out -> mixL.in2`, `tap1.outR -> mixR.in2`
- `shm1.outL -> mixL.in3`, `shm1.outR -> mixR.in3`, `str1.outL -> mixL.in4`, `str1.outR -> mixR.in4`
- `mixL.out -> comp1.inL`, `mixR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `tap1.out` (chorused liquid 303 tape echoes), `shm1.outL` (Balearic sunrise wavetable flute shimmer), `db1.outL` (warm balanced master).
- **Audio Target:** `-11.0 LUFS` integrated, silky non-harsh acid bubble, expansive sunrise string stereo width, and warm swung low-end sway.

---

## Genre 9: Detroit Techno (Tracks 25–27)

### Track 25 — Strings of Belle Isle
**Genre & Sub-style:** Detroit Techno / Classic Hi-Tech Soul (Belleville Three) | **Key/Mode & BPM:** F# Natural Minor, 128 BPM (`clk.rate=0.386`) | **Rack Size:** 4 rows (84 HP × 4)

**Story & Painted Scene:**
Silver moonlight catches the Detroit River off Belle Isle while the illuminated silhouette of downtown towers hums across the water. Dramatic, sweeping orchestral strings soar over an urgent, staccato arpeggiated harp-piano riff and a rubbery Yamaha DX100 FM bassline, locked to the unmistakable sizzling swing of a TR-909 drum machine.

**Researched Source Material:**
- **Derrick May / Rhythim Is Rhythim (*Strings of Life*, 1987) & Juan Atkins / Model 500**: The quintessential Detroit contrast of futurist machine rhythm (`bd9`, sizzling `hat` 16ths, `snare-pro` rimshots, `clap`) against raw orchestral drama (`orch-strings` -> `orch-hall`) and relentless staccato chordal keyboard riffs (`euc1` 11-in-16 -> `arp1` -> `orch-harp` -> `dly1`).
- **Yamaha DX100 / TX81Z "Lately Bass" FM Techno Low End**: Rebuilt via `vco1` modulating `cvco1.tzFm` (`tzFmAc=1`) into a snappy `lpg1` vactrol lowpass gate — woody, rubbery, and cutting effortlessly beneath the strings.
- **Hi-Tech Soul Pumping Groove**: All melodic/orchestral layers (`hall1`, `hrp1`, `dly1`, `lpg1`) sum into `compSC` keyed by `bd1.out` for ecstatic Motor City club lift.

**Composed Phrases & Arc:**
- **Sweeping String Theme (`chg1` F# Minor `vi-IV-I-V`):** Expressive minor orchestral progressions (`key=6, scale=5, changes=4`) swelling with `lfo1` vibrato/bow expression inside `orch-hall`.
- **Staccato *Strings of Life* Riff (`euc1` 11-in-16 -> `arp1` -> `hrp1`):** Urgent syncopated 2-octave F# minor arpeggiated plucks echoing in dotted-8th stereo shimmer.
- **DX100 FM Bassline (`seq1` -> `qnt1` F# Minor):** Tight, syncopated 8-step FM bass (`F#2-F#2-A2-B2-C#3-A2-E2-F#2`, `step1..8 = 0.0, 0.0, 0.25, 0.42, 0.58, 0.25, 0.85, 0.0`).
- **Drum Pattern (`gseq1`, 16 steps, Detroit swing via `swg1`):**
  - Track A (909 Kick + Ghost Kick): steps **1, 5, 9, 13, 15** (vel 1.0, 1.0, 1.0, 1.0, 0.62)
  - Track B (909 Clap + Snare): steps **5, 13** (vel 0.94)
  - Track C (Sizzling 16th Closed Hat): steps **1, 2, 3, 5, 6, 7, 9, 10, 11, 13, 14, 15** (vel 0.78/0.55)
  - Track D (Open 909 Hat): steps **3, 7, 11, 15** (vel 0.86)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.386`; `swg1: swing (3)` `swing=0.18, human=0.06, template=0`; `div1: div (2)` `rate1=0.25, rate2=0.125`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=6, scale=5, changes=4, chordDiv=4`; `euc1: euclid (3)` `length=16, hits=11, rotate=1`; `arp1: arp (3)` `root=6, chord=1, mode=2, octaves=2`; `seq1: seq (4)` `length=8, range=1, step1=0, step2=0, step3=0.25, step4=0.42, step5=0.58, step6=0.25, step7=0.85, step8=0`; `qnt1: quant (3)` `scale=2, octave=-1, semitone=6`; `gdel1: gate-delay (4)` `delay1=0, length1=0.82, delay2=0, length2=0.22`; `lfo1: lfo (3)` `rateKnob=0.12, waveKnob=0`; `ochd1: ochd (4)` `rate=0.28` | `sp1: spacer (33)` `hp=33, style=1` (`orbit`) | 51 + 33 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.48, decay=0.45, sweepAmt=0.58, click=0.6, drive=0.38`; `snr1: snare-pro (6)` `tune=0.54, body=0.52, snappy=0.72, wireDecay=0.45, drive=0.35`; `hat1: hat (3)` `decay=0.46, sizzle=0.75, blend=0.62, model=1`; `clp1: clap (4)` `tone=0.62, spread=0.45, decay=0.4, res=0.42, drive=0.35, mode=1`; `mixD: mix (4)` `lvl1=0.95, lvl2=0.78, lvl3=0.72, lvl4=0`; `strip1: strip (4)` `gain=0.55, hpf=28, low=2.5, midGain=-1.5, high=3.5` | `sp2: spacer (57)` `hp=57, style=5` (`pulse`) | 27 + 57 = **84 HP** |
| **Row 3** | `str1: orch-strings (8)` `pitch=0.48, bow=0.68, vibrato=0.48, ensemble=0.76, body=0.58, release=0.55, section=0`; `hrp1: orch-harp (6)` `pitch=0.55, decay=0.42, damp=0.68, body=0.45`; `cvco1: complex-vco (6)` `coarse=0.24, tzFmAmt=0.48, fundLevel=0.9, evenLevel=0.5, oddLevel=0.25, tzFmAc=1`; `vco1: vco (3)` `coarse=0.36`; `lpg1: lpg (6)` `level=0, damp=0.42, tone=0.58, mode=1` | `sp3: spacer (55)` `hp=55, style=0` (`contour`) | 29 + 55 = **84 HP** |
| **Row 4** | `hall1: orch-hall (6)` `size=0.72, decay=0.68, damp=0.42, stage=0.45, mix=0.45`; `dly1: dly (4)` `time=0.36, feedback=0.45, mix=0.38`; `mixSL: mix (4)` `lvl1=0.72, lvl2=0.65, lvl3=0.52, lvl4=0.86`; `mixSR: mix (4)` `lvl1=0.72, lvl2=0.65, lvl3=0.52, lvl4=0.86`; `compSC: comp (8)` `threshold=0.5, ratio=0.55, attack=0.22, release=0.42, makeup=0.48, color=1`; `mixML: mix (4)` `lvl1=0.9, lvl2=0.86, lvl3=0.58, lvl4=0`; `mixMR: mix (4)` `lvl1=0.9, lvl2=0.86, lvl3=0.58, lvl4=0`; `sat1: sat (6)` `drive=0.26, tone=0.1, mix=0.85, mode=0`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp4: spacer (37)` `hp=37, style=4` (`prism`) | 47 + 37 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.swung -> seq1.clock`, `swg1.swung -> euc1.clock`, `swg1.straight -> div1.clock`
- `div1.out1 -> chg1.clock`, `div1.out2 -> gdel1.trig1`, `euc1.trig -> arp1.trigger`, `euc1.trig -> gdel1.trig2`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> snr1.trig`, `gseq1.b -> clp1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`, `gdel1.gate2 -> snr1.rimTrig`
- `chg1.root -> arp1.rootCV`, `chg1.pitch -> str1.vOct`, `gdel1.gate1 -> str1.gate`
- `arp1.cv -> hrp1.vOct`, `arp1.gate -> hrp1.trig`
- `seq1.cv -> qnt1.cv`, `qnt1.cv -> cvco1.vOct`, `qnt1.cv -> vco1.vOct`, `seq1.gate -> lpg1.strike`
- `lfo1.primary -> str1.expr`, `lfo1.secondary -> str1.vibCV`, `ochd1.out1 -> hrp1.dampCV`, `ochd1.out2 -> lpg1.dampCV`
- `vco1.triangle -> cvco1.tzFm`, `cvco1.full -> lpg1.audio`
- `str1.outL -> hall1.inL`, `str1.outR -> hall1.inR`, `hrp1.outL -> dly1.audio`
- `bd1.out -> mixD.in1`, `bd1.out -> compSC.sidechain`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `mixD.out -> strip1.in`
- `hall1.outL -> mixSL.in1`, `hall1.outR -> mixSR.in1`, `hrp1.outL -> mixSL.in2`, `hrp1.outR -> mixSR.in2`
- `dly1.out -> mixSL.in3`, `dly1.out -> mixSR.in3`, `lpg1.out -> mixSL.in4`, `lpg1.out -> mixSR.in4`
- `mixSL.out -> compSC.inL`, `mixSR.out -> compSC.inR`
- `strip1.out -> mixML.in1`, `strip1.out -> mixMR.in1`, `compSC.outL -> mixML.in2`, `compSC.outR -> mixMR.in2`
- `clp1.outL -> mixML.in3`, `clp1.outR -> mixMR.in3`
- `mixML.out -> sat1.inL`, `mixMR.out -> sat1.inR`, `sat1.outL -> db1.L`, `sat1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `hall1.outL` (sweeping Detroit orchestral strings), `lpg1.out` (rubbery DX100 FM bass transient), `db1.outL` (balanced Motor City club master).
- **Audio Target:** `-9.5 LUFS` integrated, joyous high-contrast warmth between concert-hall strings, percussive harp riff, and tight sizzling 909 rhythm.

---

### Track 26 — Red Planet Transmission
**Genre & Sub-style:** Detroit Techno / Underground Resistance & Jeff Mills Polymetric Sci-Fi Techno | **Key/Mode & BPM:** C Phrygian, 134 BPM (`clk.rate=0.390`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
A lone probe broadcasts stark harmonic telemetry from Martian orbit back to a darkened concrete basement in Detroit. Locked at 134 BPM, a relentless 3-step metallic bell motif turns hypnotically against a 4/4 TR-909 engine and a 5-step ring-modulated Drexciya bass pulse, creating a spiraling polymetric trance that refuses to resolve.

**Researched Source Material:**
- **Jeff Mills (*The Bells*, Purpose Maker) & Robert Hood (*Minimal Nation*)**: The legendary polymetric Detroit techno trick — setting `seq1` to `length=3` (`3` 16th steps rotating across a 16-step 4/4 bar!) driving a metallic FM bell (`complex-vco` -> `lpg1` -> `phaser` -> 3/16th `dly1`), generating an unstoppable cyclical gravitational pull.
- **Underground Resistance & Drexciya**: Interlocking a second polymetric 5-step sequence (`seq2`, `length=5`) driving a ring-modulated alien saw/sub bass (`vco1` + `vco2` -> `ring` -> `analog-vcf`), paired with metallic modal pings from `resbank` struck by `euc1`.
- **Raw Detroit Vinyl Press Grit**: Sidechained `warm1` (`distType=1`) and `comp1` give the 134 BPM 909 assault the scorching midrange density of an Axis / UR 12-inch dubplate.

**Composed Phrases & Arc:**
- **3-Step Hypnotic Bell Loop (`seq1`, `length=3` -> `qnt1` C Phrygian):** Three-note rotating metallic figure (`C4-Db4-G4`, `step1..3 = 0.0, 0.14, 0.58`) phasing continuously against the 4/4 barline and swirling through `phs1` and `dly1`.
- **5-Step Alien Bass Pulse (`seq2`, `length=5` -> `qnt2` C Phrygian):** Interlocking 5-step sub/ring-mod line (`C2-C2-G2-Db2-Bb1`, `step1..5 = 0.0, 0.0, 0.58, 0.14, 0.85`), generating a 15-step combined melodic cycle with `seq1` against 16-step 909 drums!
- **Drum Pattern (`gseq1`, 16 steps + `cas1` rim accents):**
  - Track A (Surgical 909 Kick + Sidechain): steps **1, 5, 9, 13** (vel 1.0)
  - Track B (909 Snare + Clap): steps **5, 13** (vel 0.94)
  - Track C (Relentless 16th Rides/Closed Hats): steps **1–16** (vel 0.78/0.58)
  - Track D (Open 909 Hat): steps **3, 7, 11, 15** (vel 0.86)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.390`; `gseq1: gate-seq (16)` (A/B/C/D above); `seq1: seq (4)` `length=3, range=1, step1=0, step2=0.14, step3=0.58`; `seq2: seq (4)` `length=5, range=1, step1=0, step2=0, step3=0.58, step4=0.14, step5=0.85`; `qnt1: quant (3)` `scale=6, octave=0, semitone=0`; `qnt2: quant (3)` `scale=6, octave=-1, semitone=0`; `euc1: euclid (3)` `length=16, hits=5, rotate=2`; `cas1: cascade (4)` `fill=6, rotate=1`; `adsr1: adsr (4)` `attack=0.005, decay=0.18, sustain=0.25, release=0.1`; `chs1: chaos (4)` `rate=0.18, character=0.45, depth=0.7` | `sp1: spacer (37)` `hp=37, style=5` (`pulse`) | 47 + 37 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.46, decay=0.42, sweepAmt=0.62, click=0.7, drive=0.48`; `snr1: snare-pro (6)` `tune=0.56, body=0.48, snappy=0.76, wireDecay=0.4, drive=0.42`; `hat1: hat (3)` `decay=0.44, sizzle=0.8, blend=0.68, model=1`; `clp1: clap (4)` `tone=0.65, spread=0.38, decay=0.36, res=0.45, drive=0.4, mode=1`; `cvco1: complex-vco (6)` `coarse=0.52, tzFmAmt=0.68, fundLevel=0.7, evenLevel=0.65, oddLevel=0.75, tzFmAc=1`; `lpg1: lpg (6)` `level=0, damp=0.38, tone=0.75, resonance=0.25, mode=1`; `vco1: vco (3)` `coarse=0.24`; `vco2: vco (3)` `coarse=0.58`; `rng1: ring (2)` `mix=0.28`; `vcf1: analog-vcf (6)` `cutoff=0.42, resonance=0.55, drive=0.45, cvAmt=0.65`; `vca1: vca (4)` `ch1Gain=0.84, ch2Gain=0.72`; `res1: resbank (10)` `frequency=0.58, structure=0.62, brightness=0.68, damping=0.48, model=1` | `sp2: spacer (25)` `hp=25, style=4` (`prism`) | 59 + 25 = **84 HP** |
| **Row 3** | `phs1: phaser (4)` `rate=0.22, depth=0.72, feedback=0.58, mix=0.55`; `dly1: dly (4)` `time=0.27, feedback=0.55, mix=0.45`; `mixD: mix (4)` `lvl1=0.96, lvl2=0.78, lvl3=0.74, lvl4=0.55`; `mixB: mix (4)` `lvl1=0.82, lvl2=0.76, lvl3=0.62, lvl4=0`; `mixL: mix (4)` `lvl1=0.88, lvl2=0.82, lvl3=0.68, lvl4=0.52`; `mixR: mix (4)` `lvl1=0.88, lvl2=0.82, lvl3=0.68, lvl4=0.52`; `verb1: verb (4)` `time=0.52, damp=0.38, lowCut=200, mix=0.2, mode=2`; `warm1: warm (6)` `drive=0.38, comp=0.35, hiCut=0.88, mix=0.88, outLvl=0.85, distType=1`; `comp1: comp (8)` `threshold=0.52, ratio=0.58, attack=0.25, release=0.38, makeup=0.48`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp3: spacer (35)` `hp=35, style=2` (`weave`) | 49 + 35 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> seq1.clock`, `clk1.clock -> seq2.clock`, `clk1.clock -> euc1.clock`, `clk1.clock -> cas1.clock`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> snr1.trig`, `gseq1.b -> clp1.trig`, `gseq1.velB -> snr1.vel`, `gseq1.velB -> clp1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> hat1.trigOpen`, `cas1.lane1 -> snr1.rimTrig`
- `seq1.cv -> qnt1.cv`, `qnt1.cv -> cvco1.vOct`, `seq1.gate -> lpg1.strike`
- `seq2.cv -> qnt2.cv`, `qnt2.cv -> vco1.vOct`, `qnt2.cv -> vco2.vOct`, `seq2.gate -> adsr1.gate`
- `euc1.trig -> res1.strum`, `chs1.x -> res1.structureCv`, `chs1.y -> res1.brightnessCv`, `chs1.z -> lpg1.dampCV`
- `vco2.triangle -> cvco1.tzFm`, `cvco1.full -> lpg1.audio`, `lpg1.out -> phs1.inL`, `lpg1.out -> phs1.inR`, `lpg1.out -> dly1.audio`
- `vco1.ramp -> rng1.x`, `vco2.pulse -> rng1.y`, `rng1.out -> vcf1.inL`, `adsr1.env -> vcf1.cutoffCV`
- `vcf1.outL -> vca1.ch1In`, `vco1.triangle -> vca1.ch2In`, `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`
- `bd1.out -> mixD.in1`, `bd1.out -> warm1.sidechain`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `res1.mix -> mixD.in4`
- `vca1.ch1Out -> mixB.in1`, `vca1.ch2Out -> mixB.in2`, `dly1.out -> mixB.in3`
- `mixD.out -> mixL.in1`, `mixD.out -> mixR.in1`, `mixB.out -> mixL.in2`, `mixB.out -> mixR.in2`
- `phs1.outL -> mixL.in3`, `phs1.outR -> mixR.in3`, `clp1.outL -> mixL.in4`, `clp1.outR -> mixR.in4`
- `mixL.out -> verb1.audioL`, `mixR.out -> verb1.audioR`, `verb1.outL -> warm1.inL`, `verb1.outR -> warm1.inR`
- `warm1.outL -> comp1.inL`, `warm1.outR -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `phs1.outL` (rotating 3-step Jeff Mills metallic bell cycle), `rng1.out` (subtle sci-fi ring-mod bass texture), `db1.outR` (relentless 134 BPM UR density).
- **Audio Target:** `-8.5 LUFS` integrated, razor-tight sub/kick authority, hypnotic rotating stereo phaser/delay bell field, and raw metallic midrange tension.

---

### Track 27 — Woodward Avenue 4AM
**Genre & Sub-style:** Detroit Techno / Deep Soulful Motor City Minimal & Jazz-Techno | **Key/Mode & BPM:** G Dorian, 122 BPM (`clk.rate=0.382`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Steam rises from manholes along empty Woodward Avenue as warm vinyl bass thrums behind the heavy steel door of an after-hours loft. Deeply swung 909 kicks and woody Afro-Detroit conga taps cradle velvety minor-9th Rhodes-like chord stabs, dripping into a dusty tape echo while a soulful generative motif drifts gently like twilight jazz.

**Researched Source Material:**
- **Carl Craig (*At Les*, *Bug in the Bassbin*), Moodymann, Theo Parrish & Kenny Larkin**: Heavy human swing (`swing=0.32, human=0.14, template=1`) transforms straight 122 BPM techno into deep, intoxicating Motor City house-techno funk.
- **Jazz-Techno Chord Stabs**: `changes` (`key=7, scale=1, changes=6`, G Dorian `ii-V-I-vi`) feeds a warm 5-oscillator `ensemble-vco` sculpted by a snappy `func` filter envelope (`vcf1`) and stereo `adsr1` VCA, washed in `chorus` and aged `tape` echo (`age=0.48, wow=0.24`).
- **Warm Rolling Sub & Evolving Soul Motif**: Rolling 8th-note `vco1` -> `lpg1` sub-bass alongside `refrain` (`seed=313` — Detroit's area code!) improvising delicate Dorian phrases on `plk1`, all glued through kick-sidechained `warm1`.

**Composed Phrases & Arc:**
- **Jazz-Techno Chord Voicings (`chg1` G Dorian `ii-V-I-vi`):** Warm minor-9th/11th harmonic motion (`Am9–D13–Gm9–Em7b5` feel) stabbed rhythmically via `div1.out1` and trailing into dusty stereo tape echo.
- **313 Soulful Motif (`ref1` `seed=313` -> `qnt1` G Dorian -> `plk1`):** Evolving Rhodes/kalimba-like melodic accents weaving between the chord stabs, while `ref1.harm` steers the rolling sub-bass root (`qnt2` -> `vco1`).
- **Drum Pattern (`gseq1`, 16 steps, heavy Moodymann swing via `swg1`):**
  - Track A (Deep 4AM Kick + Sidechain): steps **1, 5, 9, 13** (vel 0.95)
  - Track B (Dusty Snare + Rim): steps **5, 13** (vel 0.85)
  - Track C (Swung Vinyl Hats): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.68)
  - Track D (Afro-Detroit Conga/Clave `anv1`): steps **4, 10, 14** (vel 0.78)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.382`; `swg1: swing (3)` `swing=0.32, human=0.14, template=1`; `div1: div (2)` `rate1=0.25, rate2=0.5`; `gseq1: gate-seq (16)` (A/B/C/D above); `chg1: changes (4)` `key=7, scale=1, changes=6, chordDiv=4`; `ref1: refrain (12)` `seed=313, length=8, amount=2, chance=25, anchor=1`; `qnt1: quant (3)` `scale=5, octave=0, semitone=7`; `qnt2: quant (3)` `scale=5, octave=-2, semitone=7`; `fnc1: func (6)` `rise=0.02, fall=0.42, curve=0.35`; `adsr1: adsr (4)` `attack=0.015, decay=0.32, sustain=0.45, release=0.2`; `ochd1: ochd (4)` `rate=0.24` | `sp1: spacer (25)` `hp=25, style=3` (`dunes`) | 59 + 25 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.4, decay=0.54, sweepAmt=0.45, click=0.38, drive=0.28`; `snr1: snare-pro (6)` `tune=0.46, body=0.54, snappy=0.56, wireDecay=0.48, drive=0.25`; `hat1: hat (3)` `decay=0.34, sizzle=0.55, blend=0.5, model=0`; `anv1: anvil (8)` `pitch=0.42, morph=0.18, harm=0.38, fold=0.08, decay=0.32, noise=0.1, mode=2`; `ens1: ensemble-vco (10)` `root=0.42, spread=0.48, scale=1, detune=0.12, oscillatorCount=5, drift=0.25, wave=0.2`; `vcf1: analog-vcf (6)` `cutoff=0.34, resonance=0.28, drive=0.22, cvAmt=0.58`; `vca1: vca (4)` `ch1Gain=0.84, ch2Gain=0.84`; `vco1: vco (3)` `coarse=0.24, glide=10`; `lpg1: lpg (6)` `level=0, damp=0.5, tone=0.36, mode=1`; `plk1: pluck (4)` `pitch=0.5, decay=0.58, damp=0.52, position=0.3, mode=0` | `sp2: spacer (28)` `hp=28, style=1` (`orbit`) | 56 + 28 = **84 HP** |
| **Row 3** | `cho1: chorus (4)` `rate=0.24, depth=0.58, mix=0.52`; `tap1: tape (8)` `time=0.4, feedback=0.46, mix=0.44, drive=0.3, age=0.48, wow=0.24, crinkle=0.1`; `verb1: verb (4)` `time=0.56, damp=0.48, lowCut=180, mix=0.2, mode=0`; `mixD: mix (4)` `lvl1=0.95, lvl2=0.76, lvl3=0.64, lvl4=0.68`; `mixSL: mix (4)` `lvl1=0.86, lvl2=0.62, lvl3=0.68, lvl4=0.55`; `mixSR: mix (4)` `lvl1=0.86, lvl2=0.62, lvl3=0.68, lvl4=0.55`; `warm1: warm (6)` `drive=0.34, comp=0.38, hiCut=0.84, mix=0.88, outLvl=0.85, distType=0`; `mixML: mix (4)` `lvl1=0.88, lvl2=0.86, lvl3=0, lvl4=0`; `mixMR: mix (4)` `lvl1=0.88, lvl2=0.86, lvl3=0, lvl4=0`; `comp1: comp (8)` `threshold=0.58, ratio=0.45, attack=0.38, release=0.5, makeup=0.44, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (27)` `hp=27, style=0` (`contour`) | 57 + 27 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.straight -> div1.clock`, `div1.out2 -> ref1.clock`
- `div1.out1 -> chg1.clock`, `div1.out1 -> fnc1.trig`, `div1.out1 -> adsr1.gate`, `div1.out2 -> lpg1.strike`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> snr1.trig`, `gseq1.velB -> snr1.vel`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> anv1.trig`, `gseq1.d -> snr1.rimTrig`
- `chg1.root -> ens1.root`, `chg1.pitch -> ens1.pitch`
- `ref1.key -> qnt1.cv`, `qnt1.cv -> plk1.vOct`, `qnt1.trigger -> plk1.trigger`
- `ref1.harm -> qnt2.cv`, `qnt2.cv -> vco1.vOct`, `ref1.mod -> anv1.vOct`
- `ochd1.out1 -> ens1.spreadCv`, `ochd1.out2 -> vcf1.resCV`, `ochd1.out3 -> tap1.feedbackCV`, `ochd1.out4 -> plk1.dampCV`
- `ens1.outA -> vcf1.inL`, `ens1.outB -> vcf1.inR`, `fnc1.out -> vcf1.cutoffCV`
- `vcf1.outL -> vca1.ch1In`, `vcf1.outR -> vca1.ch2In`, `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`
- `vca1.ch1Out -> cho1.inL`, `vca1.ch2Out -> cho1.inR`, `cho1.outL -> tap1.audio`, `cho1.outR -> tap1.inR`
- `vco1.triangle -> lpg1.audio`
- `bd1.out -> mixD.in1`, `bd1.out -> warm1.sidechain`, `snr1.out -> mixD.in2`, `hat1.out -> mixD.in3`, `anv1.out -> mixD.in4`
- `lpg1.out -> mixSL.in1`, `lpg1.out -> mixSR.in1`, `cho1.outL -> mixSL.in2`, `cho1.outR -> mixSR.in2`
- `tap1.out -> mixSL.in3`, `tap1.outR -> mixSR.in3`, `plk1.out -> mixSL.in4`, `plk1.out -> mixSR.in4`
- `mixSL.out -> warm1.inL`, `mixSR.out -> warm1.inR`
- `mixD.out -> mixML.in1`, `mixD.out -> mixMR.in1`, `warm1.outL -> mixML.in2`, `warm1.outR -> mixMR.in2`
- `mixML.out -> verb1.audioL`, `mixMR.out -> verb1.audioR`, `verb1.outL -> comp1.inL`, `verb1.outR -> comp1.inR`
- `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `tap1.out` (dusty chorused jazz-techno chord echoes), `lpg1.out` (warm rolling 8th-note sub), `db1.outL` (deep velvety 4AM vinyl master).
- **Audio Target:** `-10.5 LUFS` integrated, deep warm 55–120 Hz sub authority, intoxicating swung pocket, and smoky stereo Rhodes/tape warmth.

---

## Genre 10: Dub Techno (Tracks 28–30)

### Track 28 — Kreuzberg Tape Echo
**Genre & Sub-style:** Dub Techno / Classic Basic Channel & Chain Reaction Berlin Dub | **Key/Mode & BPM:** C Natural Minor, 118 BPM (`clk.rate=0.379`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Fine drizzle drifts across a dimly lit Kreuzberg courtyard while vinyl static crackles like rain on warm iron. Every few beats, a smoky minor-7th synthesizer chord stabs into the mist and dissolves into endless, saturating Roland Space Echo repeats—darkening, wobbling, and blooming through a cavernous reverb over a hypnotic, muffled sub-bass heartbeat.

**Researched Source Material:**
- **Basic Channel (*Phylyps Trak*, *Quadrant Dub*), Maurizio (*M4*, *Domina*) & Mark Ernestus / Moritz von Oswald**: The canonical Berlin dub techno chain — minor-7th chord cluster (`ensemble-vco`) -> snappy resonant lowpass stab (`analog-vcf` struck by `func` + slowly breathed open/closed by `ochd1` via `atten1` + `mixCV`) -> stereo `vca1` -> **Roland RE-201 Space Echo (`tape` at `time=0.38` dotted-8th, `feedback=0.72` modulated near self-oscillation by `atten1.out2`, `age=0.58`, `wow=0.28`, `crinkle=0.2`, `hiss=0.16`, `headMode=2`)** -> subterranean `verb1`.
- **Berlin Rain & Vinyl Crackle Layer**: Dedicated `nse1` routed through a slowly sweeping bandpass `vcf2` (`ochd1.out3`) for the signature Chain Reaction hypnotic tape-hiss / rain-on-concrete atmosphere.
- **Muffled Sub-Heavy Pulse**: Dark-scooped `bd9` (`click=0.22, scoop=0.48`), rolling Euclidean sub-bass (`vco1` -> `lpg1`), sparse offbeat `hat`, and a dub rimshot (`snare-pro.rimTrig`) feeding its own separate `dly1` echo.

**Composed Phrases & Arc:**
- **The Iconic Dub Chord Stab (`gseq1.b`, steps 4 & 11):** Syncopated minor-7th C minor stabs (`ens1`) whose filter cutoff (`vcf1`) and Space Echo feedback (`tap1.feedbackCV`) slowly swell and recede across 32–64 bars via `ochd1`, moving organically from murky submerged thuds to sizzling dub-delay clouds.
- **Sub-Bass Throb (`euc1` 6-in-16 -> `lpg1`):** Hypnotic rolling C1 sub pulse interlocking with the four-on-the-floor muffled kick.
- **Drum Pattern (`gseq1`, 16 steps, gentle sway via `swg1`):**
  - Track A (Muffled Deep Dub Kick + Sidechain): steps **1, 5, 9, 13** (vel 0.95)
  - Track B (Sparse Dub Chord Stab Trigger): steps **4, 11** (vel 0.9)
  - Track C (Misty Offbeat Dub Hat): steps **3, 7, 11, 15** (vel 0.62)
  - Track D (Dub Rimshot into `dly1`): steps **7, 15** (vel 0.72)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.379`; `swg1: swing (3)` `swing=0.14, human=0.1, template=0`; `gseq1: gate-seq (16)` (A/B/C/D above); `euc1: euclid (3)` `length=16, hits=6, rotate=2`; `fnc1: func (6)` `rise=0.008, fall=0.28, curve=0.25`; `adsr1: adsr (4)` `attack=0.01, decay=0.32, sustain=0.05, release=0.18`; `ochd1: ochd (4)` `rate=0.16`; `atten1: atten (4)` `atten1=0.38, offset1=0.5, atten2=0.32, offset2=0.5`; `mixCV: mix (4)` `lvl1=0.76, lvl2=0.52, lvl3=0, lvl4=0` | `sp1: spacer (38)` `hp=38, style=0` (`contour`) | 46 + 38 = **84 HP** |
| **Row 2** | `ens1: ensemble-vco (10)` `root=0.32, spread=0.36, scale=2, detune=0.14, oscillatorCount=6, drift=0.28, wave=0.45`; `vcf1: analog-vcf (6)` `cutoff=0.26, resonance=0.48, drive=0.38, cvAmt=0.72, response=0`; `vca1: vca (4)` `ch1Gain=0.88, ch2Gain=0.88`; `nse1: nse (2)` `rate=0.85, vcaMode=0`; `vcf2: vcf (4)` `cutoff=0.42, resonance=0.58`; `bd1: bd9 (6)` `pitch=0.36, decay=0.56, sweepAmt=0.42, click=0.22, scoop=0.48, drive=0.32`; `snr1: snare-pro (6)` `tune=0.58, body=0.4, snappy=0.45, wireDecay=0.35, drive=0.28`; `hat1: hat (3)` `decay=0.32, sizzle=0.52, blend=0.48, model=0`; `vco1: vco (3)` `coarse=0.2`; `lpg1: lpg (6)` `level=0, damp=0.52, tone=0.32, mode=1` | `sp2: spacer (34)` `hp=34, style=3` (`dunes`) | 50 + 34 = **84 HP** |
| **Row 3** | `tap1: tape (8)` `time=0.38, feedback=0.72, mix=0.68, drive=0.36, age=0.58, lowCut=0.32, wow=0.28, crinkle=0.2, hiss=0.16, headMode=2`; `dly1: dly (4)` `time=0.34, feedback=0.62, mix=0.55`; `verb1: verb (4)` `time=0.82, damp=0.42, lowCut=140, modDepth=0.25, mix=0.52, mode=2`; `mixD: mix (4)` `lvl1=0.95, lvl2=0.58, lvl3=0.84, lvl4=0.24`; `mixSL: mix (4)` `lvl1=0.82, lvl2=0.62, lvl3=0.55, lvl4=0.38`; `mixSR: mix (4)` `lvl1=0.82, lvl2=0.62, lvl3=0.55, lvl4=0.38`; `warm1: warm (6)` `drive=0.38, comp=0.36, hiCut=0.78, mix=0.9, outLvl=0.85, distType=1`; `mixML: mix (4)` `lvl1=0.9, lvl2=0.84, lvl3=0, lvl4=0`; `mixMR: mix (4)` `lvl1=0.9, lvl2=0.84, lvl3=0, lvl4=0`; `comp1: comp (8)` `threshold=0.56, ratio=0.48, attack=0.35, release=0.52, makeup=0.46, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp3: spacer (27)` `hp=27, style=1` (`orbit`) | 57 + 27 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> gseq1.clock`, `swg1.swung -> euc1.clock`
- `gseq1.a -> bd1.trig`, `gseq1.velA -> bd1.vel`, `gseq1.b -> fnc1.trig`, `gseq1.b -> adsr1.gate`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> snr1.rimTrig`, `euc1.trig -> lpg1.strike`
- `ochd1.out1 -> atten1.in1`, `ochd1.out2 -> atten1.in2`, `ochd1.out3 -> vcf2.cutoffCV`, `ochd1.out4 -> ens1.spreadCv`, `ochd1.out5 -> vcf1.resCV`
- `fnc1.out -> mixCV.in1`, `atten1.out1 -> mixCV.in2`, `mixCV.out -> vcf1.cutoffCV`, `atten1.out2 -> tap1.feedbackCV`
- `ens1.outA -> vcf1.inL`, `ens1.outB -> vcf1.inR`, `vcf1.outL -> vca1.ch1In`, `vcf1.outR -> vca1.ch2In`
- `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`, `vca1.ch1Out -> tap1.audio`, `vca1.ch2Out -> tap1.inR`
- `tap1.out -> verb1.audioL`, `tap1.outR -> verb1.audioR`
- `snr1.out -> dly1.audio`, `nse1.noise -> vcf2.audio`, `vco1.triangle -> lpg1.audio`
- `bd1.out -> mixD.in1`, `bd1.out -> warm1.sidechain`, `hat1.out -> mixD.in2`, `lpg1.out -> mixD.in3`, `vcf2.bpf -> mixD.in4`
- `tap1.out -> mixSL.in1`, `tap1.outR -> mixSR.in1`, `verb1.outL -> mixSL.in2`, `verb1.outR -> mixSR.in2`
- `dly1.out -> mixSL.in3`, `dly1.out -> mixSR.in3`, `vca1.ch1Out -> mixSL.in4`, `vca1.ch2Out -> mixSR.in4`
- `mixSL.out -> warm1.inL`, `mixSR.out -> warm1.inR`
- `mixD.out -> mixML.in1`, `mixD.out -> mixMR.in1`, `warm1.outL -> mixML.in2`, `warm1.outR -> mixMR.in2`
- `mixML.out -> comp1.inL`, `mixMR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `tap1.out` (saturating RE-201 Space Echo dub feedback bloom), `vcf2.bpf` (Berlin rain/vinyl static haze), `db1.outL` (deep hypnotic vinyl master).
- **Audio Target:** `-10.8 LUFS` integrated, massive sub-bass foundation (40–90 Hz), smoky rolled-off high end, and endless dark stereo tape-echo trails.

---

### Track 29 — Submerged Concrete
**Genre & Sub-style:** Dub Techno / DeepChord, Echospace & Porter Ricks Underwater Ambient Dub | **Key/Mode & BPM:** D Dorian, 112 BPM (`clk.rate=0.375`) | **Rack Size:** 3 rows (84 HP × 3)

**Story & Painted Scene:**
Fifty meters below a freezing Baltic harbor, sunken concrete pilings groan softly under shifting currents. Watery metallic droplets ping against a steel hull resonator while phased wavetable dub chords dissolve into tape echo and shimmering granular mist, anchored by a slow, pressurized 112 BPM oceanic heartbeat.

**Researched Source Material:**
- **DeepChord (*Vantage Isle*), Echospace (*The Coldest Season*) & Porter Ricks (*Biokinetics*)**: Aquatic hydrophone acoustics achieved by exciting a modal `resbank` hull resonator (`model=2`) with metallic `fold-perc` water droplets, layered over a dark oceanic `drone-voice` (`engine=1`) shredded into luminous sub-aquatic spray by `granulita`.
- **Phased Underwater Dub Chords**: Striking a glassy `wavetable` chord through a vactrol `lpg1`, swirling it through a slow `phaser`, and plunging it into `tape` (`feedback=0.7`) -> abyssal `verb1`.
- **Oceanic Tidal Modulation (`quad-lfo` + `ochd`)**: Ultra-slow quadrature tides (`qlfo1`, `rate=0.09`) modulate tape feedback, granular blend, sub filter, and resonator brightness in staggered phase, creating the illusion of slow underwater pressure swells.

**Composed Phrases & Arc:**
- **Watery Dub Chord Pulse (`gseq1.b`, steps 3 & 10):** Syncopated vactrol-plucked wavetable chords drifting through slow phase shifts, dotted-8th tape repeats, and abyssal reverb.
- **Hydrophone Droplets & Steel Hull (`gseq1.d`, steps 6 & 14 -> `fprc1` -> `res1`):** Metallic resonant pings whose sympathetic hull decay (`res1.mix`) pulses gently with the 5-in-16 sub-bass swell (`euc1` -> `adsr1` -> `vca1`).
- **Drum Pattern (`gseq1`, 16 steps):**
  - Track A (Submerged Soft Heartbeat Kick + Sidechain): steps **1, 5, 9, 13** (vel 0.9)
  - Track B (Watery LPG Chord Stab): steps **3, 10** (vel 0.85)
  - Track C (Micro-Tick Watery Hats): steps **1, 3, 5, 7, 9, 11, 13, 15** (vel 0.5)
  - Track D (Hydrophone Droplet `fprc1`): steps **6, 14** (vel 0.78)

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.375`; `div1: div (2)` `rate1=0.5, rate2=0.25`; `gseq1: gate-seq (16)` (A/B/C/D above); `euc1: euclid (3)` `length=16, hits=5, rotate=1`; `euc2: euclid (3)` `length=16, hits=3, rotate=4`; `qlfo1: quad-lfo (4)` `rate=0.09, range=0`; `ochd1: ochd (4)` `rate=0.14`; `adsr1: adsr (4)` `attack=0.02, decay=0.42, sustain=0.35, release=0.28` | `sp1: spacer (46)` `hp=46, style=1` (`orbit`) | 38 + 46 = **84 HP** |
| **Row 2** | `bd1: kick (4)` `pitch=0.26, decay=0.62, tone=0.18, click=0.18, model=1`; `hat1: hat (3)` `decay=0.18, sizzle=0.45, blend=0.4, model=0`; `fprc1: fold-perc (10)` `pitch=0.48, attack=0.04, decay=0.36, morph=0.4, harmonic=0.55, spread=0.35, fold=0.28, mode=2`; `drn1: drone-voice (10)` `root=0.36, spread=0.48, morph=0.38, scan=0.42, tone=0.45, feedback=0.52, source=0.65, mix=0.5, level=0.65, engine=1`; `wt1: wavetable (4)` `coarse=0.44, bank=2, position=0.38, scanAmt=0.45`; `lpg1: lpg (6)` `level=0, damp=0.48, tone=0.52, resonance=0.18, mode=1`; `vco1: vco (3)` `coarse=0.22`; `vcf1: vcf (4)` `cutoff=0.26, resonance=0.2`; `vca1: vca (4)` `ch1Gain=0.86, ch2Gain=0.55`; `res1: resbank (10)` `frequency=0.38, structure=0.55, brightness=0.38, damping=0.62, model=2` | `sp2: spacer (26)` `hp=26, style=3` (`dunes`) | 58 + 26 = **84 HP** |
| **Row 3** | `phs1: phaser (4)` `rate=0.14, depth=0.68, feedback=0.55, mix=0.58`; `tap1: tape (8)` `time=0.42, feedback=0.7, mix=0.62, drive=0.28, age=0.55, lowCut=0.28, wow=0.32, crinkle=0.15, hiss=0.14, headMode=2`; `grn1: granulita (8)` `blend=0.55, pitch=0.5, chord=0.25, verb=0.45, count=0.55, length=0.45, direction=2, hitMode=1`; `verb1: verb (4)` `time=0.85, damp=0.45, lowCut=120, modDepth=0.32, mix=0.48, mode=2`; `mixD: mix (4)` `lvl1=0.92, lvl2=0.5, lvl3=0.82, lvl4=0.56`; `mixL: mix (4)` `lvl1=0.86, lvl2=0.76, lvl3=0.6, lvl4=0.64`; `mixR: mix (4)` `lvl1=0.86, lvl2=0.76, lvl3=0.6, lvl4=0.64`; `comp1: comp (8)` `threshold=0.54, ratio=0.48, attack=0.35, release=0.55, makeup=0.46, color=1`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.82` | `sp3: spacer (33)` `hp=33, style=0` (`contour`) | 51 + 33 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> gseq1.clock`, `clk1.clock -> div1.clock`, `clk1.clock -> euc1.clock`, `div1.out1 -> euc2.clock`
- `gseq1.a -> bd1.trigger`, `gseq1.velA -> bd1.vel`, `gseq1.b -> lpg1.strike`
- `gseq1.c -> hat1.trigClosed`, `gseq1.velC -> hat1.vel`, `gseq1.d -> fprc1.trigger`
- `euc1.trig -> adsr1.gate`, `euc2.trig -> grn1.hit`, `div1.out2 -> res1.strum`
- `qlfo1.out0 -> tap1.feedbackCV`, `qlfo1.out90 -> grn1.blendCV`, `qlfo1.out180 -> vcf1.cutoffCV`, `qlfo1.out270 -> res1.brightnessCv`
- `ochd1.out1 -> wt1.position`, `ochd1.out2 -> drn1.morphCv`, `ochd1.out3 -> drn1.scanCv`, `ochd1.out4 -> fprc1.morphCV`, `ochd1.out5 -> lpg1.dampCV`
- `wt1.out -> lpg1.audio`, `lpg1.out -> phs1.inL`, `lpg1.out -> phs1.inR`, `phs1.outL -> tap1.audio`, `phs1.outR -> tap1.inR`
- `tap1.out -> verb1.audioL`, `tap1.outR -> verb1.audioR`
- `drn1.outL -> grn1.inL`, `drn1.outR -> grn1.inR`
- `fprc1.out -> res1.audio`
- `vco1.triangle -> vcf1.audio`, `vcf1.lpf -> vca1.ch1In`, `res1.mix -> vca1.ch2In`, `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`
- `bd1.out -> mixD.in1`, `bd1.out -> comp1.sidechain`, `hat1.out -> mixD.in2`, `vca1.ch1Out -> mixD.in3`, `vca1.ch2Out -> mixD.in4`
- `mixD.out -> mixL.in1`, `mixD.out -> mixR.in1`, `tap1.out -> mixL.in2`, `tap1.outR -> mixR.in2`
- `grn1.outL -> mixL.in3`, `grn1.outR -> mixR.in3`, `verb1.outL -> mixL.in4`, `verb1.outR -> mixR.in4`
- `mixL.out -> comp1.inL`, `mixR.out -> comp1.inR`, `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `grn1.outL` (glistening sub-aquatic micro-grain mist), `res1.mix` (metallic submarine hull resonance), `db1.outR` (pressurized deep dub balance).
- **Audio Target:** `-12.5 LUFS` integrated, ultra-deep 40–80 Hz oceanic pressure, enveloped 3D stereo granular/reverb depth, and silky muted transients.

---

### Track 30 — Monolith in Mist
**Genre & Sub-style:** Dub Techno / Monolake & Vladislav Delay Minimalist Industrial Berlin Dub | **Key/Mode & BPM:** A Phrygian / Natural Minor, 122 BPM (`clk.rate=0.382`) | **Rack Size:** 4 rows (84 HP × 4)

**Story & Painted Scene:**
Cold fog curls around the brutalist concrete shell of an abandoned Berlin power station at 5 AM. Razor-sharp micro-percussion and probabilistic metallic pings ricochet through polyrhythmic dub delays, while an austere minor chord passes through a ghostly shifting formant filter and plunges into an octave-down subterranean shimmer abyss over monolithic sub-bass weight.

**Researched Source Material:**
- **Monolake (*Hongkong*, *Gobi*), Vladislav Delay (*Multila*) & Deadbeat**: Surgical micro-percussive precision (`cascade` + generative `prob-seq` driving `snare-pro` rimshots, razor `hat` 16ths, and metallic `anvil` pings into polyrhythmic `dlyP`) contrasted against vast, dark industrial dub ambience.
- **Formant-Shifted Dub Chords & Dark Sub-Shimmer**: Routing `ensemble-vco` through `formant` (slowly morphed by a Lorenz `chaos` attractor for ghostly concrete-hall vowel resonances) -> `analog-vcf` -> `tape` -> **octave-down `shimmer` (`interval=-12`)**, creating an ominous, towering cathedral-like bass fog instead of bright pop sparkle.
- **Berghain / Tresor Sound-System Architecture**: Pure fundamental sub-bass (`complex-vco` `fundLevel=0.95, evenLevel=0.28, oddLevel=0`) sculpted via `lpg1`, dry surgical kick (`bd9`), sidechained dub bed (`warm1`), and master `dj-filter` + `comp1` polish.

**Composed Phrases & Arc:**
- **Generative Micro-Percussion (`cas1` + `pseq1`, `seed=909`):** Razor-crisp interlocking rimshots, metallic `anv1` pings, and swung 16th hats that never repeat identically, creating a living polyrhythmic lattice through `dlyP` (`time=0.29`, 3/16th bounce).
- **Ghostly Formant Monolith (`euc1` 3-in-16 -> `adsr1` -> `ens1`/`frm1`/`vcf1`):** Sparse, austere A-Phrygian chord stabs whose vowel timbre (`frm1.vowelCV`) and tape feedback (`tap1.feedbackCV`) drift slowly via `chs1` Lorenz chaos, blooming into `-12` semitone sub-octave `shm1` mist.
- **Monolithic Sub Pulse (`euc2` 7-in-16 -> `lpg1`):** Syncopated hypnotic A1 sub-bass throb locking against the 4/4 `div1.out1` kick drum.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + key non-default params) | Spacer Fill | Row Sum |
|---|---|---|---|
| **Row 1** | `clk1: clk (2)` `rate=0.382`; `swg1: swing (3)` `swing=0.12, human=0.05, template=0`; `cas1: cascade (4)` `fill=9, rotate=3`; `pseq1: prob-seq (14)` `seed=909, length=8, fallbackBpm=122`; `euc1: euclid (3)` `length=16, hits=3, rotate=5`; `euc2: euclid (3)` `length=16, hits=7, rotate=1`; `adsr1: adsr (4)` `attack=0.01, decay=0.3, sustain=0.08, release=0.22`; `chs1: chaos (4)` `rate=0.1, character=0.35, depth=0.72`; `atten1: atten (4)` `atten1=0.45, offset1=0.5, atten2=0.35, offset2=0.5`; `div1: div (2)` `rate1=0.25, rate2=0.5` | `sp1: spacer (41)` `hp=41, style=2` (`weave`) | 43 + 41 = **84 HP** |
| **Row 2** | `bd1: bd9 (6)` `pitch=0.4, decay=0.5, sweepAmt=0.52, click=0.36, scoop=0.45, drive=0.38`; `snr1: snare-pro (6)` `tune=0.62, body=0.38, snappy=0.64, wireDecay=0.3, drive=0.32`; `hat1: hat (3)` `decay=0.24, sizzle=0.72, blend=0.65, model=1`; `anv1: anvil (8)` `pitch=0.56, morph=0.35, harm=0.62, fold=0.25, decay=0.34, noise=0.18, mode=1`; `cvco1: complex-vco (6)` `coarse=0.2, fundLevel=0.95, evenLevel=0.28, oddLevel=0.0`; `lpg1: lpg (6)` `level=0, damp=0.5, tone=0.38, mode=1`; `dlyP: dly (4)` `time=0.29, feedback=0.6, mix=0.52`; `mixP: mix (4)` `lvl1=0.76, lvl2=0.72, lvl3=0, lvl4=0` | `sp2: spacer (41)` `hp=41, style=4` (`prism`) | 43 + 41 = **84 HP** |
| **Row 3** | `ens1: ensemble-vco (10)` `root=0.35, spread=0.32, scale=2, detune=0.12, oscillatorCount=6, wave=0.5`; `frm1: formant (4)` `vowel=0.3, resonance=0.62, shift=0.45, drive=0.28, mix=0.75, quality=1`; `vcf1: analog-vcf (6)` `cutoff=0.3, resonance=0.5, drive=0.42, cvAmt=0.7`; `vca1: vca (4)` `ch1Gain=0.88, ch2Gain=0.88`; `tap1: tape (8)` `time=0.37, feedback=0.74, mix=0.66, drive=0.38, age=0.52, lowCut=0.3, wow=0.22, crinkle=0.12, hiss=0.1, headMode=2`; `shm1: shimmer (10)` `decay=0.78, size=0.75, diffusion=0.82, damp=0.52, lowCut=100, interval=-12, shimmer=0.38, mix=0.44` | `sp3: spacer (42)` `hp=42, style=0` (`contour`) | 42 + 42 = **84 HP** |
| **Row 4** | `mixD: mix (4)` `lvl1=0.96, lvl2=0.64, lvl3=0.84, lvl4=0.52`; `mixSL: mix (4)` `lvl1=0.82, lvl2=0.62, lvl3=0.58, lvl4=0.35`; `mixSR: mix (4)` `lvl1=0.82, lvl2=0.62, lvl3=0.58, lvl4=0.35`; `warm1: warm (6)` `drive=0.36, comp=0.42, hiCut=0.8, mix=0.88, outLvl=0.85, distType=1`; `mixML: mix (4)` `lvl1=0.9, lvl2=0.84, lvl3=0, lvl4=0`; `mixMR: mix (4)` `lvl1=0.9, lvl2=0.84, lvl3=0, lvl4=0`; `dj1: dj-filter (8)` `sweep=0.0, resonance=0.12, tilt=0.04, limit=1`; `comp1: comp (8)` `threshold=0.52, ratio=0.55, attack=0.28, release=0.44, makeup=0.48, color=2`; `db1: db (4)` `mode=0, hold=1`; `out1: out (3)` `volume=0.84` | `sp4: spacer (35)` `hp=35, style=5` (`pulse`) | 49 + 35 = **84 HP** |

**Exact Cable List:**
- `clk1.clock -> swg1.clock`, `swg1.swung -> cas1.clock`, `swg1.swung -> pseq1.clock`, `swg1.swung -> euc1.clock`, `swg1.swung -> euc2.clock`, `swg1.straight -> div1.clock`
- `div1.out1 -> bd1.trig`, `div1.out2 -> hat1.trigOpen`, `cas1.lane1 -> hat1.trigClosed`, `cas1.lane2 -> snr1.rimTrig`, `cas1.lane3 -> snr1.trig`
- `pseq1.gate -> anv1.trig`, `euc1.trig -> adsr1.gate`, `euc2.trig -> lpg1.strike`
- `chs1.x -> atten1.in1`, `chs1.y -> atten1.in2`, `chs1.z -> dj1.tiltCV`, `chs1.z -> anv1.morphCV`
- `atten1.out1 -> frm1.vowelCV`, `atten1.out2 -> tap1.feedbackCV`
- `ens1.outA -> frm1.audio`, `ens1.outB -> frm1.inR`, `frm1.out -> vcf1.inL`, `frm1.outR -> vcf1.inR`, `adsr1.env -> vcf1.cutoffCV`
- `vcf1.outL -> vca1.ch1In`, `vcf1.outR -> vca1.ch2In`, `adsr1.env -> vca1.ch1CV`, `adsr1.env -> vca1.ch2CV`
- `vca1.ch1Out -> tap1.audio`, `vca1.ch2Out -> tap1.inR`, `tap1.out -> shm1.inL`, `tap1.outR -> shm1.inR`
- `snr1.out -> mixP.in1`, `anv1.out -> mixP.in2`, `mixP.out -> dlyP.audio`
- `cvco1.full -> lpg1.audio`
- `bd1.out -> mixD.in1`, `bd1.out -> warm1.sidechain`, `hat1.out -> mixD.in2`, `lpg1.out -> mixD.in3`, `mixP.out -> mixD.in4`
- `tap1.out -> mixSL.in1`, `tap1.outR -> mixSR.in1`, `shm1.outL -> mixSL.in2`, `shm1.outR -> mixSR.in2`
- `dlyP.out -> mixSL.in3`, `dlyP.out -> mixSR.in3`, `vca1.ch1Out -> mixSL.in4`, `vca1.ch2Out -> mixSR.in4`
- `mixSL.out -> warm1.inL`, `mixSR.out -> warm1.inR`
- `mixD.out -> mixML.in1`, `mixD.out -> mixMR.in1`, `warm1.outL -> mixML.in2`, `warm1.outR -> mixMR.in2`
- `mixML.out -> dj1.inL`, `mixMR.out -> dj1.inR`, `dj1.outL -> comp1.inL`, `dj1.outR -> comp1.inR`
- `comp1.outL -> db1.L`, `comp1.outR -> db1.R`, `db1.outL -> out1.L`, `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- **Probes:** `frm1.out` (ghostly Lorenz-drifted formant dub chord), `shm1.outL` (dark `-12` semitone subterranean shimmer mist), `db1.outL` (club-calibrated Berlin dub master).
- **Audio Target:** `-9.6 LUFS` integrated, razor-crisp micro-percussion (5–12 kHz) hovering over cavernous dark sub-shimmer and monumental 45–85 Hz club weight.

---

# Eurorack Composition & Patch Plans: Tracks 31–45

> Verified against `module_cheatsheet.txt` — exact module type IDs, HP widths (every row sums to **84 HP** including a `spacer` ≥ 2 HP), port names, parameter ranges, single-cable-per-input discipline, zero unconnected modules or dead branches, and 100% self-playing clock/generative architecture terminating in `out.L` / `out.R`.

---

## Genre 11: EBM / Industrial

### Track 31 — Steel Mill Protocol
**Genre & Sub-style:** EBM / Industrial — Classic Belgian Body Music | **Key/Mode & BPM:** E Phrygian, 118 BPM (`clk.rate = 0.379`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Floodlights sweep across wet Belgian concrete outside an automated stamping plant at 3:00 AM. Hydraulic presses slam in rigid four-on-the-floor lockstep while an octave-jumping synth bass marches down a corridor of galvanized steel ducts. Every eight bars a control relay drops the percussion into a stark, gated snare-and-bass interrogation before the full iron chorus slams back online.

#### Researched Source Material
- **Front 242 — *Headhunter* (1988):** Relentless 16th-note quantized octave/semitone bass sequences (`seq` + `quant`), crisp punchy kick/snare interplay, and stark automated track mutes.
- **Nitzer Ebb — *Join in the Chant* (1987):** Brutal economy of elements — dry hammered percussion, metallic offbeat clangs (`anvil`), and aggressive wavefolded saw/pulse low-end.
- **DAF — *Der Mussolini* (1981):** Unrelenting sequencer-driven monophonic bass ostinato paired with gated room noise (`verb` -> `tgate`).

#### Composed Phrases & Arc
- **Bassline Motif (8-step 16th cycle, E Phrygian):** `E1 – E1 – E2 – E1 – F1 – E1 – G1 – F1` driven by `seq1` -> `quant1`, with wavefolding (`fold1`) and slow `ochd1` resonance sweeps biting through `analog-vcf`.
- **`gate-seq` (16-step pattern):**
  - Track A (Kick `bd9`): steps **1, 5, 9, 13**
  - Track B (Snare `snare-pro` + `tgate1.key`): steps **5, 13**
  - Track C (Closed Hat `hat`): steps **2, 3, 7, 10, 11, 15**
  - Track D (Metallic `anvil`): steps **4, 7, 12, 15**
- **Structural Arc:** `lfo1` feeds `cmp1` window comparators to toggle `mutes1.mute3` (hats) and `mutes1.mute4` (anvil), carving authentic live-console EBM breakdowns and full-throttle drops automatically.

#### Patch Plan (Exact Contract)
**Row 1 (56 HP + 28 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.379` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=13, fillLast=16, fill=0.35` (A:1,5,9,13; B:5,13; C:2,3,7,10,11,15; D:4,7,12,15) |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.10, step2=0.10, step3=0.60, step4=0.10, step5=0.18, step6=0.10, step7=0.28, step8=0.18` |
| `quant1` | `quant` (3) | `scale=4, octave=-1, semitone=4` |
| `lfo1` | `lfo` (3) | `rateKnob=0.15, waveKnob=0` |
| `cmp1` | `cmp2` (6) | `shift1=0.5, size1=4, shift2=-0.5, size2=3.5` |
| `mutes1` | `mutes` (8) | `on1=1, on2=1, on3=1, on4=1` |
| `adsr1` | `adsr` (4) | `attack=0.01, decay=0.24, sustain=0.15, release=0.18` |
| `adsr2` | `adsr` (4) | `attack=0.01, decay=0.18, sustain=0.05, release=0.12` |
| `ochd1` | `ochd` (4) | `rate=0.25` |
| `sp1` | `spacer` (28) | `hp=28, style=5` (`pulse`) |

**Row 2 (56 HP + 28 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `bd1` | `bd9` (6) | `pitch=0.38, decay=0.52, sweepAmt=0.65, sweepDecay=0.32, click=0.6, scoop=0.45, drive=0.55` |
| `snr1` | `snare-pro` (6) | `tune=0.42, body=0.58, snappy=0.72, wireDecay=0.52, tone=0.55, drive=0.5` |
| `hat1` | `hat` (3) | `decay=0.32, sizzle=0.68, blend=0.6, model=1` |
| `anv1` | `anvil` (8) | `pitch=0.34, morph=0.45, harm=0.72, fold=0.48, attack=0.02, decay=0.35, noise=0.32, mode=1` |
| `vco1` | `vco` (3) | `coarse=0.28, fine=0, glide=2` |
| `vco2` | `vco` (3) | `coarse=0.28, fine=0.18, glide=2` |
| `mix_osc` | `mix` (4) | `lvl1=0.85, lvl2=0.75, lvl3=0.5, lvl4=0` |
| `fold1` | `fold` (3) | `fold=0.38, sym=0.15` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.38, resonance=0.46, drive=0.48, cvAmt=0.75, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.9, ch2Gain=0.85` |
| `nse1` | `nse` (2) | `rate=0.85, vcaMode=0` |
| `tgate1` | `tgate` (4) | `threshold=-26, hold=35, release=65, punch=0.75, range=-54` |
| `verb_sn` | `verb` (4) | `time=0.48, damp=0.35, lowCut=180, preDelay=18, mix=0.72, mode=1` |
| `sp2` | `spacer` (28) | `hp=28, style=0` (`contour`) |

**Row 3 (37 HP + 47 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.95, lvl2=0.82, lvl3=0.62, lvl4=0.68` |
| `mix_l` | `mix` (4) | `lvl1=0.88, lvl2=0.85, lvl3=0.45, lvl4=0` |
| `mix_r` | `mix` (4) | `lvl1=0.88, lvl2=0.85, lvl3=0.45, lvl4=0` |
| `dly1` | `dly` (4) | `time=0.32, feedback=0.38, mix=0.35` |
| `sat1` | `sat` (6) | `drive=0.52, bias=0.12, tone=0.15, mix=0.85, output=-2, mode=1` |
| `comp1` | `comp` (8) | `threshold=0.55, ratio=0.62, attack=0.35, release=0.42, makeup=0.5, sideFilter=0.38, mix=0.92, color=2` |
| `strip1` | `strip` (4) | `gain=0.55, hpf=28, low=2.5, midFreq=0.38, midGain=2, high=1.5` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp3` | `spacer` (47) | `hp=47, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> gseq1.clock
clk1.clock -> seq1.clock
clk1.clock -> div1.clock
div1.out2 -> seq1.reset
div1.out1 -> hat1.trigOpen
lfo1.primary -> cmp1.in1
lfo1.secondary -> cmp1.in2
gseq1.a -> mutes1.in1
gseq1.b -> mutes1.in2
gseq1.c -> mutes1.in3
gseq1.d -> mutes1.in4
cmp1.out1 -> mutes1.mute3
cmp1.out2 -> mutes1.mute4
mutes1.out1 -> bd1.trig
gseq1.velA -> bd1.vel
mutes1.out2 -> snr1.trig
mutes1.out2 -> tgate1.key
gseq1.velB -> snr1.vel
mutes1.out3 -> hat1.trigClosed
gseq1.velC -> hat1.vel
mutes1.out4 -> anv1.trig
gseq1.velD -> anv1.vel
seq1.cv -> quant1.cv
seq1.gate -> adsr1.gate
seq1.gate -> adsr2.gate
quant1.cv -> vco1.vOct
quant1.cv -> vco2.vOct
vco1.ramp -> mix_osc.in1
vco2.pulse -> mix_osc.in2
vco1.pulse -> mix_osc.in3
mix_osc.out -> fold1.audio
ochd1.out1 -> fold1.foldCV
ochd1.out2 -> vco2.pwm
fold1.out -> vcf1.inL
adsr2.env -> vcf1.cutoffCV
ochd1.out3 -> vcf1.resCV
vcf1.outL -> vca1.ch1In
adsr1.env -> vca1.ch1CV
vca1.ch1Out -> strip1.in
anv1.out -> vca1.ch2In
ochd1.out4 -> anv1.morphCV
ochd1.out5 -> vca1.ch2CV
vca1.ch2Out -> dly1.audio
ochd1.out6 -> dly1.feedbackCV
snr1.out -> verb_sn.audioL
nse1.noise -> verb_sn.audioR
verb_sn.outL -> tgate1.in
bd1.out -> mix_dr.in1
bd1.out -> comp1.sidechain
tgate1.out -> mix_dr.in2
hat1.out -> mix_dr.in3
vca1.ch2Out -> mix_dr.in4
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
strip1.out -> mix_l.in2
strip1.out -> mix_r.in2
dly1.out -> mix_l.in3
verb_sn.outR -> mix_r.in3
mix_l.out -> sat1.inL
mix_r.out -> sat1.inR
sat1.outL -> comp1.inL
sat1.outR -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `strip1.out` (EBM octave bass punch), `tgate1.out` (gated 80s industrial snare slam), `comp1.outL` (bus glue). Target: **-9.5 LUFS**, tight mono core (kick/bass) with asymmetrical metallic delay left and gated room tail right.

---

### Track 32 — Rust Cathedral
**Genre & Sub-style:** EBM / Industrial — Industrial Metal / Post-Industrial Aggro | **Key/Mode & BPM:** D Locrian, 126 BPM (`clk.rate = 0.385`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Inside a collapsed turbine hall strewn with oxidized copper coils, a distorted bitcrushed bass riff grinds against ring-modulated scrap-iron percussion. Mechanical snare bursts rip through the nave like a malfunctioning rivet gun while a drum-vocoded chord choir snarls from the rafters.

#### Researched Source Material
- **Nine Inch Nails — *The Downward Spiral* (1994):** Extreme bitcrushing (`crush`), jagged chromatic/Locrian riffs, and brutal contrast between machine-gun snare bursts (`burst`) and cavernous distortion (`warm`).
- **Skinny Puppy — *Assimilate* / *Too Dark Park*:** Ring-modulated metallic percussion (`fold-perc` -> `ring`) and vocoded rhythmic noise textures (`vocoder` modulated by drum bus).
- **Ministry — *Stigmata* (1988):** Relentless 126 BPM syncopated industrial kick/snare aggression.

#### Composed Phrases & Arc
- **Bass Riff (D Locrian, 8-step):** `D1 – Eb1 – D1 – Ab1 – G1 – F1 – Eb1 – D1` on `cvco1` with TZFM grit crushed through `crush1`.
- **`gate-seq` (16-step pattern):**
  - Track A (Kick `bd9`): steps **1, 4, 7, 9, 11, 15**
  - Track B (Snare `snare-pro` via `logic1.or`): steps **5, 13**
  - Track C (Ring-Mod `fold-perc`): steps **2, 6, 10, 14, 16**
  - Track D (`burst1.trig` machine-gun snare ratchet): step **14**
- **Vocoder Chorus Swell:** `mix_dr.out` modulates `ens1.mono` inside `voc1`; `ochd1.out8` slowly swells `vca1.ch2` so the mechanical choir surges and recedes across 16-bar cycles.

#### Patch Plan (Exact Contract)
**Row 1 (43 HP + 41 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.385` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=13, fillLast=16, fill=0.5` (A:1,4,7,9,11,15; B:5,13; C:2,6,10,14,16; D:14) |
| `burst1` | `burst` (6) | `tempo=252, quantity=6, distribution=-0.35, timeFactor=2, probability=0.88` |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.12, step2=0.18, step3=0.12, step4=0.45, step5=0.38, step6=0.28, step7=0.18, step8=0.12` |
| `quant1` | `quant` (3) | `scale=7, octave=-1, semitone=2` |
| `adsr1` | `adsr` (4) | `attack=0.005, decay=0.22, sustain=0.45, release=0.14` |
| `ochd1` | `ochd` (4) | `rate=0.38` |
| `logic1` | `logic` (2) | — |
| `sp1` | `spacer` (41) | `hp=41, style=4` (`prism`) |

**Row 2 (61 HP + 23 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `bd1` | `bd9` (6) | `pitch=0.42, decay=0.46, sweepAmt=0.72, click=0.75, drive=0.68` |
| `snr1` | `snare-pro` (6) | `tune=0.55, body=0.48, snappy=0.82, wireDecay=0.45, drive=0.72` |
| `fperc1` | `fold-perc` (10) | `pitch=0.32, attack=0.04, decay=0.38, damp=0.2, morph=0.55, harmonic=0.68, spread=0.45, fold=0.62, mode=1, range=1` |
| `vco_rm` | `vco` (3) | `coarse=0.64, fine=2.5` |
| `ring1` | `ring` (2) | `mix=0.78` |
| `cvco1` | `complex-vco` (6) | `coarse=0.26, tzFmAmt=0.58, fundLevel=0.9, evenLevel=0.65, oddLevel=0.8` |
| `crush1` | `crush` (4) | `bits=0.32, rate=0.28, tone=0.72, mix=0.75` |
| `vcf1` | `vcf` (4) | `cutoff=0.48, resonance=0.44` |
| `vca1` | `vca` (4) | `ch1Gain=0.9, ch2Gain=0.8` |
| `ens1` | `ensemble-vco` (10) | `root=0.32, spread=0.55, scale=2, detune=0.35, oscillatorCount=8, crossFm=0.28, twist=0.35` |
| `voc1` | `vocoder` (6) | `analysisGain=1.4, carrierGain=1.2, attackMs=4, releaseMs=85, shift=0.18, sibilance=0.55, mix=0.95` |
| `sp2` | `spacer` (23) | `hp=23, style=0` (`contour`) |

**Row 3 (25 HP + 59 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.92, lvl2=0.82, lvl3=0.65, lvl4=0` |
| `mix_l` | `mix` (4) | `lvl1=0.88, lvl2=0.82, lvl3=0.68, lvl4=0.42` |
| `mix_r` | `mix` (4) | `lvl1=0.88, lvl2=0.82, lvl3=0.68, lvl4=0.42` |
| `verb1` | `verb` (4) | `time=0.62, damp=0.42, lowCut=220, preDelay=24, mix=0.58, mode=2` |
| `warm1` | `warm` (6) | `drive=0.65, comp=0.45, hiCut=0.85, mix=0.92, outLvl=0.84, distType=2, loCut=1` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp3` | `spacer` (59) | `hp=59, style=3` (`dunes`) |

**Exact Cables:**
```
clk1.clock -> gseq1.clock
clk1.clock -> seq1.clock
clk1.clock -> div1.clock
clk1.clock -> burst1.ping
div1.out2 -> seq1.reset
gseq1.a -> bd1.trig
gseq1.velA -> bd1.vel
gseq1.b -> logic1.orA
gseq1.d -> burst1.trig
burst1.out -> logic1.orB
logic1.or -> snr1.trig
gseq1.velB -> snr1.vel
gseq1.c -> fperc1.trigger
ochd1.out1 -> fperc1.foldCV
ochd1.out2 -> fperc1.morphCV
fperc1.out -> ring1.x
vco_rm.pulse -> ring1.y
ochd1.out3 -> vco_rm.fm
seq1.cv -> quant1.cv
seq1.gate -> adsr1.gate
quant1.cv -> cvco1.vOct
quant1.cv -> ens1.root
ochd1.out4 -> cvco1.tzFm
ochd1.out5 -> cvco1.phase
cvco1.full -> crush1.inL
crush1.outL -> vcf1.audio
adsr1.env -> vcf1.cutoffCV
vcf1.lpf -> vca1.ch1In
adsr1.env -> vca1.ch1CV
bd1.out -> mix_dr.in1
bd1.out -> warm1.sidechain
snr1.out -> mix_dr.in2
ring1.out -> mix_dr.in3
mix_dr.out -> voc1.modulator
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
ens1.mono -> voc1.carrier
ochd1.out6 -> ens1.twistCv
ochd1.out7 -> voc1.shiftCv
voc1.out -> vca1.ch2In
ochd1.out8 -> vca1.ch2CV
vca1.ch1Out -> mix_l.in2
vca1.ch1Out -> mix_r.in2
vca1.ch2Out -> mix_l.in3
vca1.ch2Out -> mix_r.in3
vca1.ch2Out -> verb1.audioL
ring1.out -> verb1.audioR
verb1.outL -> mix_l.in4
verb1.outR -> mix_r.in4
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> out1.L
warm1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `ring1.out` (metallic clang), `voc1.out` (drum-modulated choir grit), `warm1.outL` (saturated master). Target: **-8.5 LUFS**, aggressive forward center with wide reverberant industrial metal wings.

---

### Track 33 — Iron Foundry
**Genre & Sub-style:** EBM / Industrial — Power-Noise / Rhythmic Industrial Techno | **Key/Mode & BPM:** F# Minor, 134 BPM (`clk.rate = 0.390`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Molten slag pours down a dark foundry chute at 134 BPM. A monolithic distorted kick anchors interlocking Euclidean pipe-strikes (`resbank` + `anvil`) while a chaos-gated wavefolded furnace drone breathes and stutters in violent XOR rhythm.

#### Researched Source Material
- **Converter — *Blast Furnace* (1999) & Imminent Starvation:** Relentless rhythmic power-noise combining hyper-compressed distorted kicks with chaotic noise-gated industrial textures.
- **Surgeon — *La Real* / Regis (Downwards Records):** Birmingham industrial techno's stripped-back Euclidean metallic percussion (`euclid` + `logic`), resonant tube strikes (`resbank`), and heavy sidechain pump (`warm` + `comp`).

#### Composed Phrases & Arc
- **Polyrhythmic Engine:** Quarter-note `kick1` (`div1.out1`) locks against 7/16 `euc1` (`anvil`) and 5/16 `euc2` (`nse1` exciting `resbank` inharmonic steel tubes); `logic1.and` triggers delayed strikes via `gdel1.gate2`.
- **Chaos-Gated Drone:** `drone1` -> `fold1` -> `tgate1`, keyed by `cmp1.xor` derived from `chaos1` x/y attractors, slicing the folded industrial drone into razor-sharp unpredictable syncopations.
- **Turing Pitch Anchor:** `turing1` (`lock=0.72`) quantized to F# Minor shifts the modal pitch of `res1`, `anv1`, and `drone1` together in hypnotic 8-step cycles.

#### Patch Plan (Exact Contract)
**Row 1 (33 HP + 51 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.390` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.5` |
| `euc1` | `euclid` (3) | `length=16, hits=7, rotate=1` |
| `euc2` | `euclid` (3) | `length=16, hits=5, rotate=3` |
| `logic1` | `logic` (2) | — |
| `chaos1` | `chaos` (4) | `rate=0.32, character=0.45, depth=0.85` |
| `cmp1` | `cmp2` (6) | `shift1=0.2, size1=3.2, shift2=-0.8, size2=2.8` |
| `gdel1` | `gate-delay` (4) | `delay1=0.18, length1=0.25, delay2=0.35, length2=0.2` |
| `turing1` | `turing` (4) | `lock=0.72, scale=0.45, length=4` |
| `quant1` | `quant` (3) | `scale=2, octave=-1, semitone=6` |
| `sp1` | `spacer` (51) | `hp=51, style=5` (`pulse`) |

**Row 2 (49 HP + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `kick1` | `kick` (4) | `pitch=0.28, decay=0.62, tone=0.55, click=0.85, model=1` |
| `anv1` | `anvil` (8) | `pitch=0.44, morph=0.65, harm=0.78, fold=0.72, attack=0.01, decay=0.42, noise=0.48, mode=2` |
| `nse1` | `nse` (2) | `rate=0.92, vcaMode=1` |
| `res1` | `resbank` (10) | `frequency=0.32, structure=0.72, structureAmt=0.45, brightness=0.68, brightnessAmt=0.4, damping=0.48, position=0.35, model=2, polyphony=1` |
| `drone1` | `drone-voice` (10) | `root=0.28, spread=0.45, morph=0.65, scan=0.5, tone=0.55, time=0.35, form=0.6, feedback=0.55, source=0.8, mix=0.5, level=0.85, engine=1` |
| `fold1` | `fold` (3) | `fold=0.68, sym=-0.25` |
| `tgate1` | `tgate` (4) | `threshold=-22, hold=28, release=95, punch=0.82, range=-48` |
| `dly1` | `dly` (4) | `time=0.22, feedback=0.58, mix=0.45` |
| `crush1` | `crush` (4) | `bits=0.38, rate=0.32, tone=0.68, mix=0.58` |
| `sp2` | `spacer` (35) | `hp=35, style=1` (`orbit`) |

**Row 3 (25 HP + 59 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_l` | `mix` (4) | `lvl1=0.95, lvl2=0.75, lvl3=0.68, lvl4=0.72` |
| `mix_r` | `mix` (4) | `lvl1=0.95, lvl2=0.75, lvl3=0.68, lvl4=0.72` |
| `warm1` | `warm` (6) | `drive=0.72, comp=0.55, hiCut=0.82, mix=0.95, outLvl=0.82, distType=3, loCut=1` |
| `comp1` | `comp` (8) | `threshold=0.48, ratio=0.68, attack=0.25, release=0.38, makeup=0.55, sideFilter=0.42, mix=0.9, color=3` |
| `out1` | `out` (3) | `volume=0.82` |
| `sp3` | `spacer` (59) | `hp=59, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> euc1.clock
clk1.clock -> euc2.clock
clk1.clock -> turing1.clock
div1.out1 -> kick1.trigger
div1.out1 -> gdel1.trig1
euc1.trig -> logic1.andA
euc1.trig -> logic1.orA
euc1.trig -> anv1.trig
euc2.trig -> logic1.andB
euc2.trig -> logic1.orB
euc2.trig -> nse1.trigger
logic1.and -> gdel1.trig2
gdel1.gate2 -> res1.strum
chaos1.x -> cmp1.in1
chaos1.x -> anv1.morphCV
chaos1.y -> cmp1.in2
chaos1.y -> res1.structureCv
chaos1.z -> fold1.foldCV
chaos1.z -> drone1.morphCv
turing1.cv -> quant1.cv
quant1.cv -> res1.vOct
quant1.cv -> anv1.vOct
quant1.cv -> drone1.vOct
gdel1.gate1 -> kick1.toneCV
cmp1.xor -> tgate1.key
cmp1.out1 -> res1.brightnessCv
nse1.noise -> res1.audio
drone1.outL -> fold1.audio
fold1.out -> tgate1.in
anv1.out -> dly1.audio
dly1.out -> crush1.inL
drone1.outR -> crush1.inR
kick1.out -> mix_l.in1
kick1.out -> mix_r.in1
kick1.out -> warm1.sidechain
kick1.out -> comp1.sidechain
res1.odd -> mix_l.in2
res1.even -> mix_r.in2
crush1.outL -> mix_l.in3
crush1.outR -> mix_r.in3
tgate1.out -> mix_l.in4
tgate1.out -> mix_r.in4
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> comp1.inL
warm1.outR -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `res1.odd` (inharmonic steel clang), `tgate1.out` (XOR-chopped furnace drone), `comp1.outL` (pumping power-noise master). Target: **-7.5 LUFS**, brutally dense sub-center with wide stereo resonator harmonics and crushed slapback.

---

## Genre 12: Jungle / Breakbeat

### Track 34 — Hackney Pirate FM
**Genre & Sub-style:** Jungle / Breakbeat — Oldskool 1994 Ragga / Amen Jungle | **Key/Mode & BPM:** F Minor, 165 BPM (`clk.rate = 0.408`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Static crackles from a rooftop FM transmitter on an East London tower block at midnight in 1994. Chopped Amen snares erupt in rapid-fire ratcheting rolls over a seismic 808 sub bassline while tape-echoed minor-seventh dub chords ricochet across the skyline.

#### Researched Source Material
- **Remarc — *RIP* (1994) & Shy FX — *Original Nuttah* (1994):** Hyper-chopped 165 BPM Amen breakbeats (`slice-sampler`) with retriggered snare stutters (`prob-seq` + `burst`) and heavy gliding 808 sub bass.
- **Goldie — *Timeless* (1995):** Minor-key rave/dub chord stabs drenched in dub tape feedback (`ensemble-vco` -> `tape`) and live console DJ filter sweeps (`dj-filter`).

#### Composed Phrases & Arc
- **808 Sub Motif (F Minor):** `F1 – F1 – Ab1 – G1 – F1 – Eb1 – C1 – Eb1` gliding smoothly through `vco_sub` (`glide=14`) -> `vcf_sub`.
- **`gate-seq` (16-step pattern):**
  - Track A (Amen Deck A `slice1.trigA`): steps **1, 3, 5, 7, 9, 11, 13, 15**
  - Track B (Amen Deck B fill chops via `logic1.or`): steps **4, 8, 12, 14, 16**
  - Track C (808 Sub `adsr_sub.gate`): steps **1, 7, 11**
  - Track D (Dub Chord Stab `adsr_st.gate`): steps **3, 13**
- **Break Chop & Filter Arc:** `pseq1` randomly fires `burst1` (`tempo=330`, `quantity=5`) for 32nd-note Amen snare rolls while `func1` sweeps `dj1.hpCV` every 2 bars for authentic pirate-radio DJ build/drop tension.

#### Patch Plan (Exact Contract)
**Row 1 (62 HP + 22 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.408` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=13, fillLast=16, fill=0.65` (A:1,3,5,7,9,11,13,15; B:4,8,12,14,16; C:1,7,11; D:3,13) |
| `pseq1` | `prob-seq` (14) | `seed=1994, length=8, fallbackBpm=165` |
| `burst1` | `burst` (6) | `tempo=330, quantity=5, distribution=0.35, timeFactor=2, probability=0.85` |
| `logic1` | `logic` (2) | — |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.30, step2=0.30, step3=0.42, step4=0.38, step5=0.30, step6=0.22, step7=0.10, step8=0.22` |
| `quant1` | `quant` (3) | `scale=2, octave=-2, semitone=5` |
| `rnd1` | `rnd` (3) | `rate=0.65, amp=0.85, seed=9401` |
| `func1` | `func` (6) | `rise=0.05, fall=0.68, curve=0.35, cycle=0` |
| `ochd1` | `ochd` (4) | `rate=0.22` |
| `sp1` | `spacer` (22) | `hp=22, style=5` (`pulse`) |

**Row 2 (65 HP + 19 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `slice1` | `slice-sampler` (16) | `kit=0, sliceA=1, countA=16, orderA=0, methodA=1, assign1A=1, assign2A=2, sliceB=5, countB=16, orderB=2, methodB=1, assign1B=1, assign2B=2, levelA=0.92, levelB=0.85` |
| `vco_sub` | `vco` (3) | `coarse=0.22, glide=14` |
| `adsr_sub` | `adsr` (4) | `attack=0.01, decay=0.55, sustain=0.6, release=0.38` |
| `vcf_sub` | `vcf` (4) | `cutoff=0.26, resonance=0.12` |
| `vca_sub` | `vca` (4) | `ch1Gain=0.95, ch2Gain=0.85` |
| `ens1` | `ensemble-vco` (10) | `root=0.38, spread=0.35, scale=2, detune=0.12, oscillatorCount=6, wave=0` |
| `adsr_st` | `adsr` (4) | `attack=0.008, decay=0.22, sustain=0.05, release=0.18` |
| `vcf_st` | `vcf` (4) | `cutoff=0.45, resonance=0.48` |
| `tape1` | `tape` (8) | `time=0.36, feedback=0.58, mix=0.52, drive=0.35, age=0.42, lowCut=0.35, wow=0.22, headMode=2` |
| `dj1` | `dj-filter` (8) | `sweep=0, resonance=0.32, tilt=0.08, lpAmount=0.45, hpAmount=0.45, limit=1` |
| `sp2` | `spacer` (19) | `hp=19, style=0` (`contour`) |

**Row 3 (25 HP + 59 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_l` | `mix` (4) | `lvl1=0.9, lvl2=0.92, lvl3=0.65, lvl4=0` |
| `mix_r` | `mix` (4) | `lvl1=0.9, lvl2=0.92, lvl3=0.65, lvl4=0` |
| `warm1` | `warm` (6) | `drive=0.38, comp=0.35, hiCut=0.92, mix=0.9, outLvl=0.85, distType=1, loCut=0` |
| `comp1` | `comp` (8) | `threshold=0.56, ratio=0.54, attack=0.38, release=0.4, makeup=0.48, sideFilter=0.35, mix=0.92, color=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (59) | `hp=59, style=3` (`dunes`) |

**Exact Cables:**
```
clk1.clock -> gseq1.clock
clk1.clock -> pseq1.clock
clk1.clock -> div1.clock
clk1.clock -> burst1.ping
clk1.clock -> rnd1.clock
div1.out1 -> seq1.clock
div1.out2 -> func1.trig
div1.out2 -> seq1.reset
gseq1.a -> slice1.trigA
rnd1.step -> slice1.cv1B
ochd1.out1 -> slice1.cv1A
pseq1.gate -> burst1.trig
gseq1.b -> logic1.orA
burst1.out -> logic1.orB
logic1.or -> slice1.trigB
ochd1.out2 -> slice1.cv2B
gseq1.c -> adsr_sub.gate
seq1.cv -> quant1.cv
quant1.cv -> vco_sub.vOct
vco_sub.triangle -> vcf_sub.audio
vcf_sub.lpf -> vca_sub.ch1In
adsr_sub.env -> vca_sub.ch1CV
gseq1.d -> adsr_st.gate
ens1.mono -> vcf_st.audio
adsr_st.env -> vcf_st.cutoffCV
adsr_st.env -> vca_sub.ch2CV
ochd1.out3 -> ens1.spreadCv
vcf_st.lpf -> vca_sub.ch2In
vca_sub.ch2Out -> tape1.audio
ochd1.out4 -> tape1.feedbackCV
slice1.outA -> dj1.inL
slice1.outB -> dj1.inR
func1.out -> dj1.hpCV
ochd1.out5 -> dj1.tiltCV
dj1.outL -> mix_l.in1
dj1.outR -> mix_r.in1
vca_sub.ch1Out -> mix_l.in2
vca_sub.ch1Out -> mix_r.in2
vca_sub.ch1Out -> comp1.sidechain
tape1.out -> mix_l.in3
tape1.outR -> mix_r.in3
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> comp1.inL
warm1.outR -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `dj1.outL` (swept Amen chops), `vca_sub.ch1Out` (deep 808 sub), `tape1.outR` (dub chord delay tail). Target: **-9.0 LUFS**, sub-heavy mono foundation with crackling dual-deck stereo breaks and wide dub echoes.

---

### Track 35 — Rain Over Shadwell
**Genre & Sub-style:** Jungle / Breakbeat — Atmospheric / Intelligent Jungle | **Key/Mode & BPM:** D Dorian, 168 BPM (`clk.rate = 0.410`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Sodium streetlights bleed into puddles along the Thames docklands as a late-night train glides across the viaduct. Surgical, swung 168 BPM ghost snares skate lightly beneath a shimmering Dorian cloud pad and rippling electric-harp arpeggios.

#### Researched Source Material
- **LTJ Bukem — *Atlantis (I Need You)* / *Horizons* (1993–1995):** Deep oceanic stereo pads (`drone-voice` -> `shimmer`), rolling Dorian sub-bass, and jazzy Fender Rhodes/harp motifs (`pluck` -> `tape`).
- **Photek — *Ni-Ten-Ichi-Ryu* (1997):** Micro-precision break programming with subtle swing (`swing`) and micro-delayed ghost hits (`gate-delay`).

#### Composed Phrases & Arc
- **Harmonic Progression:** `chg1` cycles through D Dorian chord roots (`Dm9 – G13 – Em7 – Am9`), transposing `vco_sub`, `drone1`, and `arp1` simultaneously.
- **`gate-seq` (16-step pattern, swung):**
  - Track A (Main crisp break `slice1.trigA`): steps **1, 3, 5, 8, 9, 11, 13, 15**
  - Track B (Ghost shuffle -> `gdel1` -> `slice1.trigB` & closed `hat1`): steps **2, 4, 6, 10, 12, 14, 16**
  - Track C (Rolling sub `adsr1.gate`): steps **1, 10, 13**
  - Track D (Open hat accent `hat1.trigOpen`): steps **7, 15**
- **Micro-Flam & Shimmer Arc:** `gdel1` offsets Deck B slices by ~18ms behind the ghost hats, creating an unmistakably liquid Photek shuffle while `ochd1` slowly breathes shimmer octaves over the pad.

#### Patch Plan (Exact Contract)
**Row 1 (42 HP + 42 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.410` |
| `swing1` | `swing` (3) | `swing=0.22, human=0.18, width=0.12, template=1` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=15, fillLast=16, fill=0.45` (A:1,3,5,8,9,11,13,15; B:2,4,6,10,12,14,16; C:1,10,13; D:7,15) |
| `gdel1` | `gate-delay` (4) | `delay1=0.06, length1=0.15, delay2=0.12, length2=0.18` |
| `chg1` | `changes` (4) | `key=2, scale=3, changes=2, motion=3, chordDiv=4` |
| `arp1` | `arp` (3) | `root=2, chord=5, mode=2, octaves=2` |
| `adsr1` | `adsr` (4) | `attack=0.015, decay=0.58, sustain=0.55, release=0.42` |
| `ochd1` | `ochd` (4) | `rate=0.18` |
| `sp1` | `spacer` (42) | `hp=42, style=1` (`orbit`) |

**Row 2 (64 HP + 20 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `slice1` | `slice-sampler` (16) | `kit=1, sliceA=1, countA=16, orderA=0, methodA=1, assign1A=1, sliceB=9, countB=8, orderB=1, methodB=1, assign1B=1, levelA=0.88, levelB=0.72` |
| `hat1` | `hat` (3) | `decay=0.38, sizzle=0.62, blend=0.45, model=0` |
| `vco_sub` | `vco` (3) | `coarse=0.21, glide=18` |
| `vcf_sub` | `analog-vcf` (6) | `cutoff=0.28, resonance=0.14, drive=0.22, cvAmt=0.35, mode=0` |
| `vca_sub` | `vca` (4) | `ch1Gain=0.92, ch2Gain=0` |
| `pluck1` | `pluck` (4) | `pitch=0.55, decay=0.72, damp=0.48, position=0.32, pressure=0.45, mode=0` |
| `drone1` | `drone-voice` (10) | `root=0.42, spread=0.58, morph=0.32, scan=0.45, tone=0.72, time=0.62, form=0.42, feedback=0.52, source=0.65, mix=0.48, level=0.75, engine=0` |
| `shimm1` | `shimmer` (10) | `decay=0.72, size=0.68, diffusion=0.85, preDelay=0.2, damp=0.42, lowCut=180, modDepth=0.35, interval=12, shimmer=0.32, mix=0.48` |
| `tape1` | `tape` (8) | `time=0.42, feedback=0.44, mix=0.38, drive=0.18, age=0.25, lowCut=0.3, wow=0.14, headMode=1` |
| `sp2` | `spacer` (20) | `hp=20, style=3` (`dunes`) |

**Row 3 (27 HP + 57 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_drL` | `mix` (4) | `lvl1=0.88, lvl2=0.52, lvl3=0, lvl4=0` |
| `mix_drR` | `mix` (4) | `lvl1=0.88, lvl2=0.52, lvl3=0, lvl4=0` |
| `mix_l` | `mix` (4) | `lvl1=0.86, lvl2=0.88, lvl3=0.62, lvl4=0.65` |
| `mix_r` | `mix` (4) | `lvl1=0.86, lvl2=0.88, lvl3=0.62, lvl4=0.65` |
| `comp1` | `comp` (8) | `threshold=0.58, ratio=0.48, attack=0.42, release=0.45, makeup=0.45, sideFilter=0.38, mix=0.9, color=0` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (57) | `hp=57, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> swing1.clock
clk1.clock -> div1.clock
swing1.swung -> gseq1.clock
div1.out1 -> arp1.trigger
div1.out2 -> chg1.clock
gseq1.a -> slice1.trigA
gseq1.b -> gdel1.trig1
gseq1.b -> hat1.trigClosed
gdel1.gate1 -> slice1.trigB
gseq1.d -> hat1.trigOpen
gseq1.velB -> hat1.vel
ochd1.out1 -> slice1.cv1A
ochd1.out2 -> slice1.cv1B
ochd1.out3 -> swing1.humanCV
gseq1.c -> adsr1.gate
chg1.root -> vco_sub.vOct
chg1.root -> drone1.vOct
chg1.root -> arp1.rootCV
vco_sub.triangle -> vcf_sub.inL
adsr1.env -> vcf_sub.cutoffCV
adsr1.env -> vca_sub.ch1CV
vcf_sub.outL -> vca_sub.ch1In
arp1.cv -> pluck1.vOct
arp1.gate -> pluck1.trigger
ochd1.out4 -> pluck1.dampCV
pluck1.out -> tape1.audio
drone1.outL -> shimm1.inL
drone1.outR -> shimm1.inR
ochd1.out5 -> drone1.morphCv
ochd1.out6 -> shimm1.shimmerCV
slice1.outA -> mix_drL.in1
hat1.out -> mix_drL.in2
slice1.outB -> mix_drR.in1
hat1.out -> mix_drR.in2
mix_drL.out -> mix_l.in1
mix_drR.out -> mix_r.in1
vca_sub.ch1Out -> mix_l.in2
vca_sub.ch1Out -> mix_r.in2
vca_sub.ch1Out -> comp1.sidechain
tape1.out -> mix_l.in3
tape1.outR -> mix_r.in3
shimm1.outL -> mix_l.in4
shimm1.outR -> mix_r.in4
mix_l.out -> comp1.inL
mix_r.out -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `slice1.outA` (surgical swung break), `shimm1.outL` (lush Dorian atmosphere), `vca_sub.ch1Out` (smooth liquid sub). Target: **-10.5 LUFS**, expansive cinematic stereo cloud around a warm, silky center sub.

---

### Track 36 — Razor Wire Break
**Genre & Sub-style:** Jungle / Breakbeat — Darkcore / Techstep Breakbeat | **Key/Mode & BPM:** C# Phrygian, 160 BPM (`clk.rate = 0.406`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Fluorescent tubes flicker inside a subterranean concrete bunker where rusted tape reels spin backwards. A jagged, 12-bit-crushed breakbeat collides with live reversed buffer stutters while a phased wavetable Hoover-Reese stalks the C# Phrygian corridor.

#### Researched Source Material
- **Source Direct — *Secret Liaisons* (1996) & Ed Rush & Nico — *Technology* (1997):** Claustrophobic techstep break architecture layering synthetic drum hits (`bd9`, `snare-pro`, `fold-perc`) with gritty 12-bit Akai-style sampled breaks (`slice-sampler` -> `crush`).
- **Paradox — *Drumworks*:** Live breakbeat buffer slicing and reverse-loop retriggering (`loop` driven by `prob-seq`).

#### Composed Phrases & Arc
- **`gate-seq` (16-step pattern):**
  - Track A (Techstep Kick `bd9`): steps **1, 11**
  - Track B (Crisp Snare `snare-pro`): steps **5, 13, 16**
  - Track C (Break Deck A `slice1.trigA`): steps **1, 3, 5, 7, 9, 11, 13, 15**
  - Track D (Metallic `fold-perc`): steps **4, 8, 12**
- **Live Reverse Stutter Engine:** Every 4 bars `div1.out2` captures the full drum bus into `loop1`, while `pseq1.gate` sporadically flips `loop1.reverseTrig` and fires `slice1.trigB`, running parallel through `crush1` against the dry drum punch.
- **Turing Hoover Bass:** `turing1` (`lock=0.78`) quantized to C# Phrygian drives `wt1` -> `fold1` -> `phas1` -> stereo `analog-vcf` for swirling darkcore menace.

#### Patch Plan (Exact Contract)
**Row 1 (49 HP + 35 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.406` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.0625` |
| `gseq1` | `gate-seq` (16) | `fillFirst=13, fillLast=16, fill=0.55` (A:1,11; B:5,13,16; C:1,3,5,7,9,11,13,15; D:4,8,12) |
| `pseq1` | `prob-seq` (14) | `seed=1997, length=8, fallbackBpm=160` |
| `turing1` | `turing` (4) | `lock=0.78, scale=0.4, length=4` |
| `quant1` | `quant` (3) | `scale=4, octave=-1, semitone=1` |
| `adsr1` | `adsr` (4) | `attack=0.02, decay=0.38, sustain=0.65, release=0.25` |
| `ochd1` | `ochd` (4) | `rate=0.28` |
| `sp1` | `spacer` (35) | `hp=35, style=4` (`prism`) |

**Row 2 (65 HP + 19 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `slice1` | `slice-sampler` (16) | `kit=2, sliceA=1, countA=16, orderA=0, methodA=1, assign1A=1, sliceB=1, countB=8, orderB=2, methodB=1, assign1B=1, levelA=0.88, levelB=0.75` |
| `bd1` | `bd9` (6) | `pitch=0.36, decay=0.45, sweepAmt=0.58, click=0.68, drive=0.48` |
| `snr1` | `snare-pro` (6) | `tune=0.58, body=0.46, snappy=0.78, wireDecay=0.38, drive=0.55` |
| `fperc1` | `fold-perc` (10) | `pitch=0.38, attack=0.02, decay=0.28, morph=0.48, harmonic=0.65, fold=0.58, mode=1` |
| `loop1` | `loop` (6) | `length=0.25, mix=0.65, level=0.88, reverse=0, halfSpeed=0, mode=1` |
| `wt1` | `wavetable` (4) | `coarse=0.24, bank=2, position=0.35, scanAmt=0.65, fmAmt=0.28, level=0.92` |
| `fold1` | `fold` (3) | `fold=0.48, sym=0.18` |
| `phas1` | `phaser` (4) | `rate=0.24, depth=0.78, feedback=0.62, mix=0.68` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.44, resonance=0.48, drive=0.45, cvAmt=0.65, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.92, ch2Gain=0.92` |
| `sp2` | `spacer` (19) | `hp=19, style=5` (`pulse`) |

**Row 3 (25 HP + 59 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.9, lvl2=0.85, lvl3=0.72, lvl4=0.65` |
| `crush1` | `crush` (4) | `bits=0.58, rate=0.18, tone=0.78, mix=0.42` |
| `mix_l` | `mix` (4) | `lvl1=0.85, lvl2=0.72, lvl3=0.82, lvl4=0` |
| `mix_r` | `mix` (4) | `lvl1=0.85, lvl2=0.72, lvl3=0.82, lvl4=0` |
| `warm1` | `warm` (6) | `drive=0.48, comp=0.42, hiCut=0.88, mix=0.92, outLvl=0.84, distType=2, loCut=0` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (59) | `hp=59, style=0` (`contour`) |

**Exact Cables:**
```
clk1.clock -> gseq1.clock
clk1.clock -> pseq1.clock
clk1.clock -> div1.clock
div1.out1 -> turing1.clock
div1.out2 -> loop1.recTrig
pseq1.gate -> loop1.reverseTrig
pseq1.gate -> slice1.trigB
gseq1.a -> bd1.trig
gseq1.velA -> bd1.vel
gseq1.b -> snr1.trig
gseq1.velB -> snr1.vel
gseq1.c -> slice1.trigA
ochd1.out1 -> slice1.cv1A
ochd1.out2 -> slice1.cv1B
gseq1.d -> fperc1.trigger
ochd1.out3 -> fperc1.foldCV
turing1.cv -> quant1.cv
turing1.pulse -> adsr1.gate
quant1.cv -> wt1.vOct
ochd1.out4 -> wt1.position
ochd1.out5 -> fold1.foldCV
wt1.out -> fold1.audio
fold1.out -> phas1.inL
fold1.out -> phas1.inR
phas1.outL -> vcf1.inL
phas1.outR -> vcf1.inR
adsr1.env -> vcf1.cutoffCV
adsr1.env -> vca1.ch1CV
adsr1.env -> vca1.ch2CV
vcf1.outL -> vca1.ch1In
vcf1.outR -> vca1.ch2In
bd1.out -> mix_dr.in1
bd1.out -> warm1.sidechain
snr1.out -> mix_dr.in2
slice1.outA -> mix_dr.in3
fperc1.out -> mix_dr.in4
mix_dr.out -> loop1.in
loop1.out -> crush1.inL
slice1.outB -> crush1.inR
crush1.outL -> mix_l.in1
crush1.outR -> mix_r.in1
mix_dr.out -> mix_l.in2
mix_dr.out -> mix_r.in2
vca1.ch1Out -> mix_l.in3
vca1.ch2Out -> mix_r.in3
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> out1.L
warm1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `loop1.out` (live reverse break stutters), `vca1.ch1Out` (phased Hoover-Reese), `crush1.outL` (12-bit break crunch). Target: **-8.8 LUFS**, tight gritty techstep punch with swirling stereo phaser mids.

---

## Genre 13: Drum & Bass / Neurofunk

### Track 37 — Chitinous Reese
**Genre & Sub-style:** Drum & Bass / Neurofunk — Modern Tech-Neurofunk | **Key/Mode & BPM:** E Minor, 174 BPM (`clk.rate = 0.413`) | **Rack Size:** 4 rows (336 HP)

#### Story & Painted Scene
An articulated biomechanical insect unfolds beneath cold halogen lamps in a sterile acoustics lab. Clean mono sub-pressure locks underneath a frequency-split, vowel-snarling stereo Reese that twists and talks around razor-sharp 174 BPM 2-step kick and snare transients.

#### Researched Source Material
- **Noisia — *Stigma* (2008) & *Could This Be* (2012):** Frequency-split Reese architecture — pristine sine/triangle sub isolated below 120Hz while the detuned mid/top band is folded, formant-filtered, phased, saturated, high-passed (`dj-filter`), and sidechain-ducked (`comp_sc`).
- **Ed Rush & Optical — *Wormhole* (1998) & Mefjus:** 200Hz snare smack (`strip_sn`), high-passed ghost top-loop (`slice-sampler` -> `vcf.hpf`), and matrix-routed nonlinear bass modulation (`matrix` + `quad-lfo` + `chaos`).

#### Composed Phrases & Arc
- **Neuro Bass Riff (E Minor, 8-step half-speed):** `E1 – E1 – G1 – F#1 – E1 – B0 – D1 – C1`.
- **`gate-seq` (16-step 174 BPM 2-step pattern):**
  - Track A (Surgical Kick `bd9`): steps **1, 11**
  - Track B (200Hz Neuro Snare `snare-pro`): steps **5, 13**
  - Track C (Closed Hats `hat`): steps **1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16**
  - Track D (High-passed Top Break `slice1.trigA`): steps **1, 5, 9, 13**
- **Talking Reese Morph:** `mat1` blends `qlfo1.out0`, `qlfo1.out90`, `chaos1.x`, and `func1.out` into `form1.vowelCV`, `wt1.position`, `fold1.foldCV`, and `dj1.masterCV`, creating continuously evolving neurofunk bass syllables that duck crisply on every kick transient.

#### Patch Plan (Exact Contract)
**Row 1 (53 HP + 31 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.413` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=15, fillLast=16, fill=0.5` (A:1,11; B:5,13; C:1–16; D:1,5,9,13) |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.25, step2=0.25, step3=0.38, step4=0.32, step5=0.25, step6=0.05, step7=0.18, step8=0.10` |
| `quant1` | `quant` (3) | `scale=2, octave=-1, semitone=4` |
| `qlfo1` | `quad-lfo` (4) | `rate=0.38, range=0` |
| `chaos1` | `chaos` (4) | `rate=0.35, character=0.42, depth=0.75` |
| `func1` | `func` (6) | `rise=0.04, fall=0.48, curve=0.25, cycle=0` |
| `mat1` | `matrix` (8) | `a1=0.6, a3=0.4, a4=0.7, b2=0.7, b3=0.3, c1=0.4, c4=0.6, d2=0.5, d4=0.5` |
| `adsr1` | `adsr` (4) | `attack=0.01, decay=0.45, sustain=0.75, release=0.2` |
| `sp1` | `spacer` (31) | `hp=31, style=5` (`pulse`) |

**Row 2 (43 HP + 41 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `bd1` | `bd9` (6) | `pitch=0.44, decay=0.34, sweepAmt=0.68, sweepDecay=0.22, click=0.78, scoop=0.55, drive=0.52` |
| `snr1` | `snare-pro` (6) | `tune=0.62, body=0.58, snappy=0.84, wireDecay=0.32, tone=0.68, drive=0.58` |
| `hat1` | `hat` (3) | `decay=0.24, sizzle=0.74, blend=0.55, model=1` |
| `slice1` | `slice-sampler` (16) | `kit=3, sliceA=1, countA=16, orderA=0, methodA=1, assign1A=1, levelA=0.72, levelB=0` |
| `vcf_top` | `vcf` (4) | `cutoff=0.62, resonance=0.18` |
| `mix_dr` | `mix` (4) | `lvl1=0.95, lvl2=0.92, lvl3=0.62, lvl4=0.58` |
| `strip_sn` | `strip` (4) | `gain=0.6, hpf=120, low=0, midFreq=0.42, midGain=3.5, high=2.5` |
| `sp2` | `spacer` (41) | `hp=41, style=4` (`prism`) |

**Row 3 (54 HP + 30 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `vco_sub` | `vco` (3) | `coarse=0.22, glide=12` |
| `vcf_sub` | `vcf` (4) | `cutoff=0.24, resonance=0.1` |
| `cvco1` | `complex-vco` (6) | `coarse=0.22, fine=-0.25, tzFmAmt=0.48, fundLevel=0.7, evenLevel=0.85, oddLevel=0.9` |
| `wt1` | `wavetable` (4) | `coarse=0.22, fine=0.28, bank=3, position=0.4, scanAmt=0.75, fmAmt=0.25, level=0.88` |
| `mix_mid` | `mix` (4) | `lvl1=0.82, lvl2=0.82, lvl3=0, lvl4=0` |
| `fold1` | `fold` (3) | `fold=0.55, sym=0.12` |
| `form1` | `formant` (4) | `vowel=0.35, resonance=0.68, shift=0.52, drive=0.48, mix=0.92, quality=1` |
| `phas1` | `phaser` (4) | `rate=0.32, depth=0.82, feedback=0.68, mix=0.65` |
| `sat1` | `sat` (6) | `drive=0.62, bias=0.08, tone=0.25, mix=0.92, output=-2, mode=2` |
| `dj1` | `dj-filter` (8) | `sweep=0.08, resonance=0.36, tilt=0.15, lpAmount=0.4, hpAmount=0.55, limit=1` |
| `vca_reese` | `vca` (4) | `ch1Gain=0.95, ch2Gain=0.95` |
| `vca_sub` | `vca` (4) | `ch1Gain=0.95, ch2Gain=0` |
| `sp3` | `spacer` (30) | `hp=30, style=0` (`contour`) |

**Row 4 (25 HP + 59 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `comp_sc` | `comp` (8) | `threshold=0.42, ratio=0.72, attack=0.12, release=0.32, makeup=0.52, sideFilter=0.25, mix=1, color=2` |
| `mix_l` | `mix` (4) | `lvl1=0.94, lvl2=0.86, lvl3=0.78, lvl4=0` |
| `mix_r` | `mix` (4) | `lvl1=0.94, lvl2=0.86, lvl3=0.78, lvl4=0` |
| `warm1` | `warm` (6) | `drive=0.42, comp=0.4, hiCut=0.94, mix=0.9, outLvl=0.86, distType=1, loCut=0` |
| `out1` | `out` (3) | `volume=0.85` |
| `sp4` | `spacer` (59) | `hp=59, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> gseq1.clock
clk1.clock -> div1.clock
div1.out1 -> seq1.clock
div1.out1 -> hat1.trigOpen
div1.out2 -> func1.trig
div1.out2 -> qlfo1.reset
gseq1.a -> bd1.trig
gseq1.velA -> bd1.vel
gseq1.b -> snr1.trig
gseq1.velB -> snr1.vel
gseq1.c -> hat1.trigClosed
gseq1.velC -> hat1.vel
gseq1.d -> slice1.trigA
snr1.out -> strip_sn.in
slice1.outA -> vcf_top.audio
bd1.out -> mix_dr.in1
bd1.out -> comp_sc.sidechain
strip_sn.out -> mix_dr.in2
hat1.out -> mix_dr.in3
vcf_top.hpf -> mix_dr.in4
seq1.cv -> quant1.cv
seq1.gate -> adsr1.gate
quant1.cv -> vco_sub.vOct
quant1.cv -> cvco1.vOct
quant1.cv -> wt1.vOct
qlfo1.out0 -> mat1.in1
qlfo1.out90 -> mat1.in2
chaos1.x -> mat1.in3
func1.out -> mat1.in4
mat1.outA -> form1.vowelCV
mat1.outB -> wt1.position
mat1.outC -> fold1.foldCV
mat1.outD -> dj1.masterCV
qlfo1.out180 -> form1.shiftCV
chaos1.y -> cvco1.tzFm
qlfo1.out270 -> slice1.cv1A
vco_sub.triangle -> vcf_sub.audio
vcf_sub.lpf -> vca_sub.ch1In
adsr1.env -> vca_sub.ch1CV
adsr1.env -> vca_reese.ch1CV
adsr1.env -> vca_reese.ch2CV
cvco1.full -> mix_mid.in1
wt1.out -> mix_mid.in2
mix_mid.out -> fold1.audio
fold1.out -> form1.audio
form1.out -> phas1.inL
form1.outR -> phas1.inR
phas1.outL -> sat1.inL
phas1.outR -> sat1.inR
sat1.outL -> dj1.inL
sat1.outR -> dj1.inR
dj1.outL -> vca_reese.ch1In
dj1.outR -> vca_reese.ch2In
vca_reese.ch1Out -> comp_sc.inL
vca_reese.ch2Out -> comp_sc.inR
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
vca_sub.ch1Out -> mix_l.in2
vca_sub.ch1Out -> mix_r.in2
comp_sc.outL -> mix_l.in3
comp_sc.outR -> mix_r.in3
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> out1.L
warm1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `form1.out` (talking vowel Reese mid), `vca_sub.ch1Out` (clean isolated mono sub), `comp_sc.outL` (sidechain-pumped neuro stereo band). Target: **-7.5 LUFS**, surgical mono low-end (<120Hz) with hyper-wide phased neuro mids.

---

### Track 38 — Neon Slipstream
**Genre & Sub-style:** Drum & Bass / Neurofunk — Liquid Funk / Soulful Drum & Bass | **Key/Mode & BPM:** A Minor / C Major 9, 172 BPM (`clk.rate = 0.412`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Pink dusk reflects off the wet expressway of a futuristic coastal city at 172 BPM. A silky, swung liquid roller propels warm gliding sub-bass beneath chorused minor-ninth chord beds and glistening plucked-Rhodes melodies that gently mutate every four bars.

#### Researched Source Material
- **Calibre — *Even If* (2010) & High Contrast — *Racing Green* (2004):** Effortless 172 BPM liquid groove balancing minimal punchy drums (`bd9`, `snare-pro`, swung `hat`) with lush soulful chords (`ensemble-vco` -> `analog-vcf` -> `chorus`) and warm sine-sub lines.
- **Logistics / Alix Perez:** Evolving harmonic motifs (`changes` + `refrain`) with glassy electric-piano/harp shimmer (`pluck` -> `shimmer`).

#### Composed Phrases & Arc
- **Harmonic Engine:** `chg1` (`key=A, scale=Minor, chordDiv=4`) moves the bass and chord pad across soulful Am9–Fmaj7–Dm9–Em7 progressions while `ref1` generates an anchored, gently mutating 4-bar Rhodes melody on `pluck1`.
- **`gate-seq` (16-step swung liquid roller):**
  - Track A (Tight Liquid Kick `bd9` + Sub env `adsr1`): steps **1, 11**
  - Track B (Crisp Snare `snare-pro`): steps **5, 13**
  - Track C (Swung 16th Closed Hats `hat`): steps **1–16**
  - Track D (Liquid Shaker/Break Ghost `slice1.trigA`): steps **3, 7, 11, 15**

#### Patch Plan (Exact Contract)
**Row 1 (50 HP + 34 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.412` |
| `swing1` | `swing` (3) | `swing=0.16, human=0.14, width=0.1, template=1` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.0625` |
| `gseq1` | `gate-seq` (16) | `fillFirst=15, fillLast=16, fill=0.35` (A:1,11; B:5,13; C:1–16; D:3,7,11,15) |
| `chg1` | `changes` (4) | `key=9, scale=2, changes=3, motion=2, chordDiv=4` |
| `ref1` | `refrain` (12) | `seed=1720, length=4, amount=2, chance=25, anchor=1` |
| `quant1` | `quant` (3) | `scale=2, octave=0, semitone=9` |
| `adsr1` | `adsr` (4) | `attack=0.015, decay=0.52, sustain=0.65, release=0.38` |
| `ochd1` | `ochd` (4) | `rate=0.16` |
| `sp1` | `spacer` (34) | `hp=34, style=1` (`orbit`) |

**Row 2 (76 HP + 8 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `bd1` | `bd9` (6) | `pitch=0.46, decay=0.32, sweepAmt=0.54, sweepDecay=0.22, click=0.55, scoop=0.35, drive=0.28` |
| `snr1` | `snare-pro` (6) | `tune=0.56, body=0.45, snappy=0.72, wireDecay=0.34, tone=0.62, drive=0.25` |
| `hat1` | `hat` (3) | `decay=0.22, sizzle=0.65, blend=0.42, model=0` |
| `slice1` | `slice-sampler` (16) | `kit=1, sliceA=1, countA=8, orderA=0, methodA=1, assign1A=1, levelA=0.65, levelB=0` |
| `vco_sub` | `vco` (3) | `coarse=0.24, glide=22` |
| `vcf_sub` | `vcf` (4) | `cutoff=0.26, resonance=0.12` |
| `vca_sub` | `vca` (4) | `ch1Gain=0.92, ch2Gain=0` |
| `ens1` | `ensemble-vco` (10) | `root=0.45, spread=0.48, scale=2, detune=0.14, oscillatorCount=8, crossfade=0.8, drift=0.18` |
| `vcf_pad` | `analog-vcf` (6) | `cutoff=0.46, resonance=0.22, drive=0.18, cvAmt=0.45, mode=0` |
| `chor1` | `chorus` (4) | `rate=0.22, depth=0.55, mix=0.58` |
| `pluck1` | `pluck` (4) | `pitch=0.58, decay=0.68, damp=0.45, position=0.3, pressure=0.42, mode=0` |
| `shimm1` | `shimmer` (10) | `decay=0.64, size=0.62, diffusion=0.82, preDelay=0.18, damp=0.48, lowCut=220, modDepth=0.28, interval=12, shimmer=0.24, mix=0.42` |
| `sp2` | `spacer` (8) | `hp=8, style=3` (`dunes`) |

**Row 3 (23 HP + 61 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.92, lvl2=0.86, lvl3=0.58, lvl4=0.55` |
| `mix_l` | `mix` (4) | `lvl1=0.88, lvl2=0.86, lvl3=0.68, lvl4=0.62` |
| `mix_r` | `mix` (4) | `lvl1=0.88, lvl2=0.86, lvl3=0.68, lvl4=0.62` |
| `comp1` | `comp` (8) | `threshold=0.56, ratio=0.48, attack=0.32, release=0.38, makeup=0.46, sideFilter=0.35, mix=0.9, color=0` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (61) | `hp=61, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> swing1.clock
clk1.clock -> div1.clock
swing1.swung -> gseq1.clock
div1.out1 -> ref1.clock
div1.out1 -> pluck1.trigger
div1.out2 -> chg1.clock
div1.out2 -> hat1.trigOpen
gseq1.a -> bd1.trig
gseq1.a -> adsr1.gate
gseq1.velA -> bd1.vel
gseq1.b -> snr1.trig
gseq1.velB -> snr1.vel
gseq1.c -> hat1.trigClosed
gseq1.velC -> hat1.vel
gseq1.d -> slice1.trigA
ochd1.out1 -> slice1.cv1A
chg1.root -> vco_sub.vOct
chg1.root -> ens1.root
ref1.key -> quant1.cv
quant1.cv -> pluck1.vOct
ref1.energy -> pluck1.dampCV
ref1.harm -> ens1.spreadCv
ref1.mod -> vcf_pad.cutoffCV
vco_sub.triangle -> vcf_sub.audio
vcf_sub.lpf -> vca_sub.ch1In
adsr1.env -> vca_sub.ch1CV
ens1.outA -> vcf_pad.inL
ens1.outB -> vcf_pad.inR
vcf_pad.outL -> chor1.inL
vcf_pad.outR -> chor1.inR
pluck1.out -> shimm1.inL
pluck1.out -> shimm1.inR
ochd1.out2 -> shimm1.shimmerCV
bd1.out -> mix_dr.in1
bd1.out -> comp1.sidechain
snr1.out -> mix_dr.in2
hat1.out -> mix_dr.in3
slice1.outA -> mix_dr.in4
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
vca_sub.ch1Out -> mix_l.in2
vca_sub.ch1Out -> mix_r.in2
chor1.outL -> mix_l.in3
chor1.outR -> mix_r.in3
shimm1.outL -> mix_l.in4
shimm1.outR -> mix_r.in4
mix_l.out -> comp1.inL
mix_r.out -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `chor1.outL` (lush soulful pad), `shimm1.outR` (Rhodes shimmer melody), `comp1.outL` (silky liquid roller master). Target: **-9.5 LUFS**, lush wide stereo chords hugging a centered liquid drum/sub groove.

---

### Track 39 — Subterranean Halftime
**Genre & Sub-style:** Drum & Bass / Neurofunk — Neuro-Halftime / Minimal Deep D&B | **Key/Mode & BPM:** G Phrygian, 175 BPM (87.5 BPM halftime feel, `clk.rate = 0.413`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Deep inside a flooded subway maintenance shaft, cavernous snare cracks echo at half-speed while 32nd-note hi-hat bursts skitter like sparks along the third rail. Beneath the vast negative space, a TZFM formant-morphed neuro bass growls and subsides with tectonic weight.

#### Researched Source Material
- **Alix Perez (1985 Music) & Ivy Lab — *20/20*:** Sparse, heavy 175 BPM halftime groove (snare strictly on step 9 of the half-rate grid), skittering double-time hat bursts (`burst`), and stark sub-bass restraint.
- **Phace & Rockwell:** Metallic rimshot resonators (`anvil` -> `resbank` -> `verb`) and crushed through-zero FM vowel bass (`complex-vco` -> `formant` -> `crush`).

#### Composed Phrases & Arc
- **Halftime Grid:** `clk1` runs at 175 BPM (16ths), divided by 2 via `div1.out1` so `gseq1` walks an 87.5 BPM halftime grid while `burst1` remains pinged at full 175 BPM for razor-sharp 32nd-note hi-hat rolls.
- **`gate-seq` (16-step halftime pattern):**
  - Track A (Deep Halftime Kick `bd9` + Neuro Growl `func1.trig`): steps **1, 4, 11**
  - Track B (Cracking Halftime Snare `snare-pro`): step **9**
  - Track C (Metallic Rim `anvil` + `resbank.strum`): steps **4, 7, 14**
  - Track D (32nd-Note Hat Flurry `burst1.trig`): steps **8, 15**
- **Bass Phrase (G Phrygian):** `G0 – G0 – Ab0 – G0 – F0 – G0 – Bb0 – Ab0` snarling through `cvco1` TZFM -> `form1` -> `crush1` and sidechain-pumping under `bd1`.

#### Patch Plan (Exact Contract)
**Row 1 (47 HP + 37 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.413` |
| `div1` | `div` (2) | `rate1=0.5, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=15, fillLast=16, fill=0.5` (A:1,4,11; B:9; C:4,7,14; D:8,15) |
| `burst1` | `burst` (6) | `tempo=350, quantity=6, distribution=0.4, timeFactor=2, probability=0.85` |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.22, step2=0.22, step3=0.28, step4=0.22, step5=0.12, step6=0.22, step7=0.38, step8=0.28` |
| `quant1` | `quant` (3) | `scale=4, octave=-1, semitone=7` |
| `func1` | `func` (6) | `rise=0.08, fall=0.62, curve=0.3, cycle=0` |
| `chaos1` | `chaos` (4) | `rate=0.28, character=0.38, depth=0.8` |
| `adsr1` | `adsr` (4) | `attack=0.015, decay=0.55, sustain=0.72, release=0.25` |
| `sp1` | `spacer` (37) | `hp=37, style=5` (`pulse`) |

**Row 2 (55 HP + 29 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `bd1` | `bd9` (6) | `pitch=0.32, decay=0.58, sweepAmt=0.62, sweepDecay=0.28, click=0.68, scoop=0.48, drive=0.48` |
| `snr1` | `snare-pro` (6) | `tune=0.48, body=0.64, snappy=0.82, wireDecay=0.48, tone=0.58, drive=0.52` |
| `hat1` | `hat` (3) | `decay=0.18, sizzle=0.78, blend=0.65, model=1` |
| `anv1` | `anvil` (8) | `pitch=0.52, morph=0.38, harm=0.62, fold=0.44, attack=0.01, decay=0.24, noise=0.28, mode=1` |
| `cvco1` | `complex-vco` (6) | `coarse=0.2, tzFmAmt=0.64, phaseAmt=0.35, fundLevel=0.95, evenLevel=0.72, oddLevel=0.85` |
| `form1` | `formant` (4) | `vowel=0.28, resonance=0.72, shift=0.44, drive=0.52, mix=0.9, quality=1` |
| `crush1` | `crush` (4) | `bits=0.48, rate=0.16, tone=0.62, mix=0.38` |
| `vca1` | `vca` (4) | `ch1Gain=0.94, ch2Gain=0.94` |
| `res1` | `resbank` (10) | `frequency=0.36, structure=0.58, structureAmt=0.35, brightness=0.52, damping=0.62, position=0.4, model=1, polyphony=1` |
| `verb1` | `verb` (4) | `time=0.68, damp=0.52, lowCut=260, preDelay=28, mix=0.55, mode=2` |
| `sp2` | `spacer` (29) | `hp=29, style=4` (`prism`) |

**Row 3 (29 HP + 55 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.95, lvl2=0.9, lvl3=0.65, lvl4=0.62` |
| `mix_l` | `mix` (4) | `lvl1=0.92, lvl2=0.88, lvl3=0.58, lvl4=0` |
| `mix_r` | `mix` (4) | `lvl1=0.92, lvl2=0.88, lvl3=0.58, lvl4=0` |
| `warm1` | `warm` (6) | `drive=0.52, comp=0.48, hiCut=0.88, mix=0.92, outLvl=0.85, distType=2, loCut=0` |
| `comp1` | `comp` (8) | `threshold=0.5, ratio=0.64, attack=0.22, release=0.36, makeup=0.5, sideFilter=0.35, mix=0.92, color=2` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (55) | `hp=55, style=0` (`contour`) |

**Exact Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> burst1.ping
div1.out1 -> gseq1.clock
div1.out1 -> hat1.trigClosed
div1.out2 -> seq1.clock
gseq1.a -> bd1.trig
gseq1.a -> func1.trig
gseq1.velA -> bd1.vel
gseq1.b -> snr1.trig
gseq1.velB -> snr1.vel
gseq1.c -> anv1.trig
gseq1.c -> res1.strum
gseq1.velC -> anv1.vel
gseq1.d -> burst1.trig
burst1.out -> hat1.trigOpen
seq1.cv -> quant1.cv
seq1.gate -> adsr1.gate
quant1.cv -> cvco1.vOct
quant1.cv -> res1.vOct
func1.out -> form1.vowelCV
chaos1.x -> cvco1.tzFm
chaos1.y -> form1.shiftCV
chaos1.z -> res1.structureCv
cvco1.full -> form1.audio
form1.out -> crush1.inL
form1.outR -> crush1.inR
crush1.outL -> vca1.ch1In
crush1.outR -> vca1.ch2In
adsr1.env -> vca1.ch1CV
adsr1.env -> vca1.ch2CV
anv1.out -> res1.audio
anv1.out -> mix_dr.in4
res1.odd -> verb1.audioL
res1.even -> verb1.audioR
bd1.out -> mix_dr.in1
bd1.out -> warm1.sidechain
bd1.out -> comp1.sidechain
snr1.out -> mix_dr.in2
hat1.out -> mix_dr.in3
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
vca1.ch1Out -> mix_l.in2
vca1.ch2Out -> mix_r.in2
verb1.outL -> mix_l.in3
verb1.outR -> mix_r.in3
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> comp1.inL
warm1.outR -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `form1.out` (TZFM neuro growl), `hat1.out` (32nd-note halftime hat flurries), `verb1.outL` (subterranean resonator cavern). Target: **-8.0 LUFS**, massive dynamic negative space punctuated by colossal sub weight and cavernous stereo rim echoes.

---

## Genre 14: IDM / Braindance

### Track 40 — Drill-Clock Pendulum
**Genre & Sub-style:** IDM / Braindance — Drill 'n' Bass / Glitch Braindance | **Key/Mode & BPM:** F# Minor, 156 BPM (`clk.rate = 0.403`) | **Rack Size:** 4 rows (336 HP)

#### Story & Painted Scene
Inside a sunlit Victorian watchmaker's workshop gone surreal, brass escapements suddenly accelerate into frantic micro-edited bursts of snare shrapnel and reversed tape loops—yet right through the storm floats a bittersweet, childlike music-box melody in F# Minor.

#### Researched Source Material
- **Aphex Twin — *Richard D. James Album* (1996) & *Drukqs* (2001):** Signature juxtaposition of hyper-accelerated drill 'n' bass percussion (`prob-seq` + `burst` + `slice-sampler` + `loop`) against fragile, melancholic music-box melodies (`turing` -> `pluck` + delayed canon `vco`).
- **Squarepusher — *Go Plastic* (2001) & µ-Ziq:** Non-repeating prime-length Euclidean collisions (`13/16` vs `11/16` through `logic` AND/OR), live half-speed buffer reversing (`loop`), and bitcrushed micro-edits (`crush`).

#### Composed Phrases & Arc
- **Algorithmic Drill Network:** `euc1` (5/13) and `euc2` (4/11) collide inside `logic1` to trigger `bd1`, `fperc1`, `hat1`, and delayed rimshots (`gdel1.gate1` -> `snr1.rimTrig`), while `pseq1` fires accelerating 8-pulse `burst1` snare/slice rolls and toggles `loop1.reverseTrig`.
- **Wistful Music-Box Canon:** `turing1` (`lock=0.84`, F# Minor) plays `pluck1` (through warped `tape1`) directly while `gdel1.gate2` triggers a delayed counter-voice on `vco1` -> `vcf1` -> `verb1`, forming a tender 2-voice canon hovering calmly above the glitch storm.

#### Patch Plan (Exact Contract)
**Row 1 (50 HP + 34 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.403` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `pseq1` | `prob-seq` (14) | `seed=4041, length=8, fallbackBpm=156` |
| `burst1` | `burst` (6) | `tempo=312, quantity=8, distribution=0.55, timeFactor=3, probability=0.82` |
| `euc1` | `euclid` (3) | `length=13, hits=5, rotate=2` |
| `euc2` | `euclid` (3) | `length=11, hits=4, rotate=0` |
| `logic1` | `logic` (2) | — |
| `gdel1` | `gate-delay` (4) | `delay1=0.14, length1=0.18, delay2=0.28, length2=0.22` |
| `turing1` | `turing` (4) | `lock=0.84, scale=0.65, length=5` |
| `quant1` | `quant` (3) | `scale=2, octave=0, semitone=6` |
| `rnd1` | `rnd` (3) | `rate=0.72, amp=0.9, seed=1996` |
| `ochd1` | `ochd` (4) | `rate=0.32` |
| `sp1` | `spacer` (34) | `hp=34, style=5` (`pulse`) |

**Row 2 (55 HP + 29 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `slice1` | `slice-sampler` (16) | `kit=4, sliceA=1, countA=16, orderA=2, methodA=1, assign1A=1, assign2A=2, sliceB=1, countB=16, orderB=3, methodB=1, assign1B=1, levelA=0.85, levelB=0.78` |
| `bd1` | `bd9` (6) | `pitch=0.42, decay=0.35, sweepAmt=0.58, click=0.65, drive=0.35` |
| `snr1` | `snare-pro` (6) | `tune=0.66, body=0.42, snappy=0.86, wireDecay=0.28, drive=0.45` |
| `hat1` | `hat` (3) | `decay=0.16, sizzle=0.76, blend=0.52, model=1` |
| `fperc1` | `fold-perc` (10) | `pitch=0.54, attack=0.02, decay=0.22, morph=0.45, harmonic=0.55, fold=0.52, mode=2` |
| `loop1` | `loop` (6) | `length=0.18, mix=0.72, level=0.86, reverse=0, halfSpeed=1, mode=1` |
| `crush1` | `crush` (4) | `bits=0.46, rate=0.22, tone=0.75, mix=0.42` |
| `mix_dr` | `mix` (4) | `lvl1=0.9, lvl2=0.85, lvl3=0.68, lvl4=0.72` |
| `sp2` | `spacer` (29) | `hp=29, style=4` (`prism`) |

**Row 3 (31 HP + 53 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `pluck1` | `pluck` (4) | `pitch=0.62, decay=0.76, damp=0.42, position=0.28, pressure=0.45, mode=0` |
| `vco1` | `vco` (3) | `coarse=0.48, fine=0.08, glide=8` |
| `adsr1` | `adsr` (4) | `attack=0.015, decay=0.38, sustain=0.22, release=0.32` |
| `vcf1` | `vcf` (4) | `cutoff=0.52, resonance=0.34` |
| `vca1` | `vca` (4) | `ch1Gain=0.82, ch2Gain=0` |
| `tape1` | `tape` (8) | `time=0.38, feedback=0.48, mix=0.45, drive=0.22, age=0.35, lowCut=0.28, wow=0.22, headMode=1` |
| `verb1` | `verb` (4) | `time=0.62, damp=0.46, lowCut=240, preDelay=18, mix=0.48, mode=0` |
| `sp3` | `spacer` (53) | `hp=53, style=1` (`orbit`) |

**Row 4 (19 HP + 65 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_l` | `mix` (4) | `lvl1=0.86, lvl2=0.72, lvl3=0.75, lvl4=0.62` |
| `mix_r` | `mix` (4) | `lvl1=0.86, lvl2=0.72, lvl3=0.75, lvl4=0.62` |
| `comp1` | `comp` (8) | `threshold=0.55, ratio=0.52, attack=0.3, release=0.38, makeup=0.46, sideFilter=0.35, mix=0.9, color=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp4` | `spacer` (65) | `hp=65, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> pseq1.clock
clk1.clock -> div1.clock
clk1.clock -> euc1.clock
clk1.clock -> euc2.clock
clk1.clock -> burst1.ping
clk1.clock -> rnd1.clock
div1.out1 -> turing1.clock
div1.out1 -> slice1.trigA
div1.out2 -> loop1.recTrig
div1.out2 -> hat1.trigOpen
pseq1.gate -> burst1.trig
pseq1.gate -> loop1.reverseTrig
euc1.trig -> bd1.trig
euc1.trig -> logic1.andA
euc1.trig -> logic1.orA
euc2.trig -> logic1.andB
euc2.trig -> logic1.orB
euc2.trig -> gdel1.trig1
burst1.out -> snr1.trig
burst1.out -> slice1.trigB
logic1.and -> fperc1.trigger
logic1.or -> hat1.trigClosed
gdel1.gate1 -> snr1.rimTrig
rnd1.step -> slice1.cv1A
rnd1.step -> burst1.distributionCv
ochd1.out1 -> slice1.cv2A
ochd1.out2 -> slice1.cv1B
ochd1.out3 -> fperc1.pitchCV
turing1.cv -> quant1.cv
turing1.pulse -> pluck1.trigger
turing1.pulse -> gdel1.trig2
gdel1.gate2 -> adsr1.gate
quant1.cv -> pluck1.vOct
quant1.cv -> vco1.vOct
vco1.triangle -> vcf1.audio
adsr1.env -> vcf1.cutoffCV
adsr1.env -> vca1.ch1CV
vcf1.lpf -> vca1.ch1In
pluck1.out -> tape1.audio
vca1.ch1Out -> verb1.audioL
vca1.ch1Out -> verb1.audioR
bd1.out -> mix_dr.in1
bd1.out -> comp1.sidechain
snr1.out -> mix_dr.in2
hat1.out -> mix_dr.in3
fperc1.out -> mix_dr.in4
mix_dr.out -> loop1.in
loop1.out -> crush1.inL
loop1.out -> crush1.inR
crush1.outL -> mix_l.in1
crush1.outR -> mix_r.in1
slice1.outA -> mix_l.in2
slice1.outB -> mix_r.in2
tape1.out -> mix_l.in3
tape1.outR -> mix_r.in3
verb1.outL -> mix_l.in4
verb1.outR -> mix_r.in4
mix_l.out -> comp1.inL
mix_r.out -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `loop1.out` (half-speed reversed drill bursts), `pluck1.out` (wistful F# minor music box), `comp1.outL` (balanced drill 'n' bass master). Target: **-10.0 LUFS**, kinetic stereo glitch darting around a warm, intimate melodic center.

---

### Track 41 — Permuted Lattice
**Genre & Sub-style:** IDM / Braindance — Generative Autechre-Style Algorithmic IDM | **Key/Mode & BPM:** Chromatic / Micro-modal, 128 BPM (`clk.rate = 0.386`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Geometric wireframe polyhedra fold and tessellate in zero-gravity darkness. There is no traditional drum grid—only interlocking clock cascades, Lorenz chaos comparators, and a 4×4 modulation matrix sculpting metallic modal percussion, vactrol FM pings, and granular micro-clouds that mutate like living cellular automata.

#### Researched Source Material
- **Autechre — *LP5* (1998) & *Confield* (2001):** Generative Max/MSP-style nonlinear rhythmic webs (`cascade` + `chaos` + `cmp2` + `logic`), modal resonant metallurgy (`resbank` + `anvil` + `fold-perc`), and real-time granular particle scattering (`granulita`).
- **Serge / Eurorack Logic Patching:** Self-cycling function generators (`func`) modulated by logic gates (`logic.and` -> `func.cycleCV`) and cross-routed through a `matrix` mixer so every parameter subtly alters the whole organism.

#### Composed Phrases & Arc
- **Nonlinear Clock Web:** `casc1` (fill modulated by `chaos1.z`) outputs 4 permuting trigger lanes; `cmp1` derives XOR triggers and flip-flop clocks from `chaos1.x`/`y` to strike `lpg1` and fire `gran1.hit` particle captures.
- **Matrix Cross-Modulation:** `mat1` blends `chaos1.x`, `chaos1.y`, stepped `sh1.out1`, and cycling `func1.out` into `fperc1.pitchCV`, `anv1.morphCV`, `res1.structureCv`, and `cvco1.tzFm`—producing endlessly self-permuting Autechre-grade micro-grooves.

#### Patch Plan (Exact Contract)
**Row 1 (37 HP + 47 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.386` |
| `div1` | `div` (2) | `rate1=0.33, rate2=0.2` |
| `casc1` | `cascade` (4) | `fill=10, rotate=3` |
| `chaos1` | `chaos` (4) | `rate=0.42, character=0.55, depth=0.9` |
| `cmp1` | `cmp2` (6) | `shift1=0.4, size1=2.6, shift2=-0.6, size2=3.1` |
| `logic1` | `logic` (2) | — |
| `sh1` | `sh` (3) | `slew1=0.05, slew2=0.18` |
| `mat1` | `matrix` (8) | `a1=0.5, a3=0.6, b2=0.7, b4=0.4, c1=0.4, c2=0.5, d3=0.5, d4=0.7` |
| `func1` | `func` (6) | `rise=0.06, fall=0.34, curve=0.25, cycle=1` |
| `sp1` | `spacer` (47) | `hp=47, style=4` (`prism`) |

**Row 2 (48 HP + 36 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `fperc1` | `fold-perc` (10) | `pitch=0.38, attack=0.04, decay=0.32, morph=0.52, harmonic=0.64, spread=0.42, fold=0.58, mode=1` |
| `anv1` | `anvil` (8) | `pitch=0.48, morph=0.42, harm=0.68, fold=0.55, attack=0.01, decay=0.28, noise=0.35, mode=2` |
| `res1` | `resbank` (10) | `frequency=0.42, structure=0.64, structureAmt=0.5, brightness=0.62, brightnessAmt=0.45, damping=0.45, position=0.38, model=1, polyphony=2` |
| `cvco1` | `complex-vco` (6) | `coarse=0.44, tzFmAmt=0.62, expFmAmt=0.25, fundLevel=0.8, evenLevel=0.6, oddLevel=0.75` |
| `lpg1` | `lpg` (6) | `level=0, damp=0.32, tone=0.72, resonance=0.18, mode=2` |
| `gran1` | `granulita` (8) | `blend=0.58, pitch=0.5, chord=0.25, voice=0.4, verb=0.38, count=0.65, length=0.22, direction=2, hitMode=1` |
| `sp2` | `spacer` (36) | `hp=36, style=0` (`contour`) |

**Row 3 (23 HP + 61 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.85, lvl2=0.82, lvl3=0.75, lvl4=0` |
| `mix_l` | `mix` (4) | `lvl1=0.82, lvl2=0.76, lvl3=0.72, lvl4=0.65` |
| `mix_r` | `mix` (4) | `lvl1=0.82, lvl2=0.76, lvl3=0.72, lvl4=0.65` |
| `comp1` | `comp` (8) | `threshold=0.54, ratio=0.56, attack=0.25, release=0.35, makeup=0.48, sideFilter=0.3, mix=0.92, color=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (61) | `hp=61, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> casc1.clock
div1.out1 -> sh1.trig1
div1.out2 -> sh1.trig2
div1.out2 -> casc1.reset
chaos1.x -> cmp1.in1
chaos1.x -> sh1.in1
chaos1.x -> mat1.in1
chaos1.y -> cmp1.in2
chaos1.y -> sh1.in2
chaos1.y -> mat1.in2
sh1.out1 -> mat1.in3
sh1.out1 -> cvco1.vOct
func1.out -> mat1.in4
casc1.lane1 -> fperc1.trigger
casc1.lane2 -> logic1.andA
casc1.lane2 -> anv1.trig
casc1.lane3 -> logic1.orA
casc1.lane3 -> res1.strum
casc1.lane4 -> logic1.andB
cmp1.xor -> logic1.orB
cmp1.ff -> gran1.hit
logic1.or -> lpg1.strike
logic1.and -> func1.cycleCV
mat1.outA -> fperc1.pitchCV
mat1.outB -> anv1.morphCV
mat1.outC -> res1.structureCv
mat1.outD -> cvco1.tzFm
sh1.out2 -> res1.vOct
sh1.out2 -> gran1.pitchCV
chaos1.z -> casc1.fillCV
chaos1.z -> gran1.lengthCV
cvco1.full -> lpg1.audio
fperc1.out -> mix_dr.in1
anv1.out -> mix_dr.in2
anv1.out -> res1.audio
lpg1.out -> mix_dr.in3
mix_dr.out -> gran1.inL
res1.mix -> gran1.inR
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
res1.odd -> mix_l.in2
res1.even -> mix_r.in2
lpg1.out -> mix_l.in3
anv1.out -> mix_r.in3
gran1.outL -> mix_l.in4
gran1.outR -> mix_r.in4
mix_l.out -> comp1.inL
mix_r.out -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `res1.odd` (modal metallic lattice), `gran1.outL` (algorithmic micro-cloud), `lpg1.out` (vactrol FM ping). Target: **-10.5 LUFS**, sculptural 3D holographic stereo field with razor-sharp transient contrast.

---

### Track 42 — Warm Tape Braindance
**Genre & Sub-style:** IDM / Braindance — Melodic Analog Braindance / Electro-IDM | **Key/Mode & BPM:** D Major / B Minor, 115 BPM (`clk.rate = 0.377`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Faded 16mm educational film footage of pine forests and coastal radio towers rolls through a wobbling cassette deck. A humanized, wonky broken-electro groove cradles drifting chorused pulse leads, stepped sample-and-hold filter sparkles, and sunlit granular tape dust.

#### Researched Source Material
- **Boards of Canada — *Music Has the Right to Children* (1998):** Detuned nostalgic analog leads (`vco` + `chorus`), stepped S&H filter modulation (`sh`), and heavily aged wow/crinkle/hiss tape saturation (`tape`).
- **Aphex Twin — *Selected Ambient Works 85–92* & Plaid — *Not for Threes*:** Warm, swung broken-electro percussion (`swing` + `gate-seq` + classic analog `kick`/`snare`/`clap`) paired with yearning major/relative-minor melodies (`refrain`).

#### Composed Phrases & Arc
- **Dual-Voice Melodic Counterpoint:** `ref1` (`seed=1998`, anchored 4-bar phrase) quantized to D Major sings on gliding `vco1.pulse`, while `seq1` (`quant2` an octave lower) walks a warm D–B–G–A wavetable bass line underneath.
- **`gate-seq` (16-step humanized broken-electro groove):**
  - Track A (Analog Kick `kick1`): steps **1, 4, 10, 15**
  - Track B (Crisp Snare `snare1`): steps **5, 13**
  - Track C (Closed Hats `hat1`): steps **2, 3, 6, 7, 10, 11, 14, 16**
  - Track D (Layered Clap `clap1`): steps **5, 12, 13**
- **Tape Wobble & Dust Halo:** `sh1.out1` steps `vcf1.cutoffCV` on swung 16ths while `sh1.out2` subtly nudges `tape1.timeCV` for authentic pitch-warped VHS nostalgia; `gran1` spins a sunlit halo from the stereo tape output.

#### Patch Plan (Exact Contract)
**Row 1 (60 HP + 24 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.377` |
| `swing1` | `swing` (3) | `swing=0.28, human=0.24, width=0.14, template=2` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `gseq1` | `gate-seq` (16) | `fillFirst=14, fillLast=16, fill=0.35` (A:1,4,10,15; B:5,13; C:2,3,6,7,10,11,14,16; D:5,12,13) |
| `ref1` | `refrain` (12) | `seed=1998, length=4, amount=2, chance=18, anchor=1` |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.25, step2=0.25, step3=0.12, step4=0.12, step5=0.45, step6=0.45, step7=0.52, step8=0.38` |
| `quant1` | `quant` (3) | `scale=1, octave=0, semitone=2` |
| `quant2` | `quant` (3) | `scale=1, octave=-1, semitone=2` |
| `sh1` | `sh` (3) | `slew1=0.12, slew2=0.25` |
| `ochd1` | `ochd` (4) | `rate=0.18` |
| `adsr1` | `adsr` (4) | `attack=0.025, decay=0.45, sustain=0.55, release=0.38` |
| `adsr2` | `adsr` (4) | `attack=0.015, decay=0.35, sustain=0.4, release=0.28` |
| `sp1` | `spacer` (24) | `hp=24, style=3` (`dunes`) |

**Row 2 (52 HP + 32 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `kick1` | `kick` (4) | `pitch=0.34, decay=0.52, tone=0.38, click=0.45, model=0` |
| `snr1` | `snare` (4) | `snap=0.58, decay=0.44, pitch=0.48, model=0` |
| `hat1` | `hat` (3) | `decay=0.32, sizzle=0.54, blend=0.45, model=0` |
| `clap1` | `clap` (4) | `tone=0.46, spread=0.58, decay=0.45, res=0.35, drive=0.25, mode=1` |
| `vco1` | `vco` (3) | `coarse=0.44, fine=0.14, glide=16` |
| `wt1` | `wavetable` (4) | `coarse=0.26, bank=0, position=0.28, scanAmt=0.45, level=0.88` |
| `vcf1` | `analog-vcf` (6) | `cutoff=0.48, resonance=0.36, drive=0.28, cvAmt=0.55, mode=0` |
| `vca1` | `vca` (4) | `ch1Gain=0.86, ch2Gain=0.9` |
| `chor1` | `chorus` (4) | `rate=0.24, depth=0.62, mix=0.58` |
| `tape1` | `tape` (8) | `time=0.44, feedback=0.42, mix=0.46, drive=0.34, age=0.58, lowCut=0.25, wow=0.38, crinkle=0.22, hiss=0.12, headMode=1` |
| `gran1` | `granulita` (8) | `blend=0.45, pitch=0.5, chord=0.35, voice=0.25, verb=0.55, count=0.52, length=0.48, direction=1, hitMode=0` |
| `sp2` | `spacer` (32) | `hp=32, style=1` (`orbit`) |

**Row 3 (21 HP + 63 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `mix_dr` | `mix` (4) | `lvl1=0.92, lvl2=0.82, lvl3=0.58, lvl4=0.64` |
| `mix_l` | `mix` (4) | `lvl1=0.86, lvl2=0.84, lvl3=0.72, lvl4=0.58` |
| `mix_r` | `mix` (4) | `lvl1=0.86, lvl2=0.84, lvl3=0.72, lvl4=0.58` |
| `warm1` | `warm` (6) | `drive=0.38, comp=0.32, hiCut=0.84, mix=0.92, outLvl=0.85, distType=0, loCut=0` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (63) | `hp=63, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> swing1.clock
clk1.clock -> div1.clock
swing1.swung -> gseq1.clock
swing1.swung -> sh1.trig1
div1.out1 -> ref1.clock
div1.out1 -> seq1.clock
div1.out1 -> adsr1.gate
div1.out2 -> sh1.trig2
div1.out2 -> gran1.hit
div1.out2 -> hat1.trigOpen
gseq1.a -> kick1.trigger
gseq1.velA -> kick1.vel
gseq1.b -> snr1.trigger
gseq1.velB -> snr1.vel
gseq1.c -> hat1.trigClosed
gseq1.velC -> hat1.vel
gseq1.d -> clap1.trig
gseq1.velD -> clap1.vel
ref1.key -> quant1.cv
quant1.cv -> vco1.vOct
seq1.cv -> quant2.cv
seq1.gate -> adsr2.gate
quant2.cv -> wt1.vOct
ochd1.out1 -> sh1.in1
ochd1.out2 -> sh1.in2
ochd1.out3 -> vco1.pwm
ochd1.out4 -> wt1.position
sh1.out1 -> vcf1.cutoffCV
sh1.out2 -> tape1.timeCV
vco1.pulse -> vcf1.inL
wt1.out -> vcf1.inR
vcf1.outL -> vca1.ch1In
adsr1.env -> vca1.ch1CV
vcf1.outR -> vca1.ch2In
adsr2.env -> vca1.ch2CV
vca1.ch1Out -> chor1.inL
vca1.ch1Out -> chor1.inR
chor1.outL -> tape1.audio
chor1.outR -> tape1.inR
tape1.out -> gran1.inL
tape1.out -> mix_l.in3
tape1.outR -> gran1.inR
tape1.outR -> mix_r.in3
kick1.out -> mix_dr.in1
kick1.out -> warm1.sidechain
snr1.out -> mix_dr.in2
hat1.out -> mix_dr.in3
clap1.outL -> mix_dr.in4
mix_dr.out -> mix_l.in1
mix_dr.out -> mix_r.in1
vca1.ch2Out -> mix_l.in2
vca1.ch2Out -> mix_r.in2
gran1.outL -> mix_l.in4
gran1.outR -> mix_r.in4
mix_l.out -> warm1.inL
mix_r.out -> warm1.inR
warm1.outL -> out1.L
warm1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `tape1.out` (warped analog melody), `gran1.outR` (sunlit granular tape dust), `warm1.outL` (cozy tape-saturated master). Target: **-11.5 LUFS**, warm lo-fi stereo halo with intimate, slightly rolled-off vintage highs.

---

## Genre 15: West Coast / Buchla

### Track 43 — Source of Uncertainty
**Genre & Sub-style:** West Coast / Buchla — Classic Buchla 200 / Krell Generative Study | **Key/Mode & BPM:** D Pentatonic, Asynchronous Self-Clocking (~110 BPM average) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
In a quiet redwood studio in Berkeley, banana cables glow beneath amber pilot lamps. No master clock exists: two self-cycling function generators awaken, measure their own random fall times, strike vactrol low-pass gates on wavefolded complex oscillators, and converse in woody Buchla bongos and shimmering marimba resonances.

#### Researched Source Material
- **Don Buchla — *259 Complex Waveform Generator*, *266 Source of Uncertainty*, *281 Quad Function Generator*, *292 Quad Lopass Gate*:** True West Coast timbre-first synthesis (TZFM + wavefolding into organic vactrol strikes rather than subtractive filtering).
- **Todd Barton — *The Krell Patch* (inspired by *Forbidden Planet*):** End-of-cycle (`func.eoc`) triggers new random pitch, timbre, and envelope fall-time voltages so every single note organically dictates the rhythm and duration of the next.
- **Morton Subotnick — *Silver Apples of the Moon* (1967):** Playful, organic, unpredictable conversational gestures between dual pitched voices and woody resonances (`resbank`).

#### Composed Phrases & Arc
- **Self-Generating Krell Loop (Zero External Clock):** `func1` and `func2` run in `cycle=1` mode; `func1.eoc` clocks `rnd1`, `turing1` (MARF-style recurring phrase anchor), `sh1.trig1`, and strikes `lpg1.strike`, while `rnd1.step` feeds back into `func1.fallCV` so fast staccato flurries alternate organically with long meditative blooms.
- **Timbre Conversation:** `mat1` cross-modulates `cvco1.tzFm`, `cvco2.tzFm`, `lpg1.dampCV`, and `lpg2.dampCV` from `chaos1`, `rnd1.smooth`, and `func1.out`, while `lpg2` excites `res1` (woody marimba resonator) into `shimm1`.

#### Patch Plan (Exact Contract)
**Row 1 (43 HP + 41 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `func1` | `func` (6) | `rise=0.04, fall=0.42, curve=0.25, cycle=1` |
| `func2` | `func` (6) | `rise=0.06, fall=0.58, curve=0.35, cycle=1` |
| `rnd1` | `rnd` (3) | `rate=0.5, amp=0.95, seed=2660` |
| `rnd2` | `rnd` (3) | `rate=0.45, amp=0.9, seed=2661` |
| `sh1` | `sh` (3) | `slew1=0.08, slew2=0.14` |
| `quant1` | `quant` (3) | `scale=5, octave=0, semitone=2` |
| `quant2` | `quant` (3) | `scale=5, octave=-1, semitone=2` |
| `turing1` | `turing` (4) | `lock=0.62, scale=0.75, length=5` |
| `chaos1` | `chaos` (4) | `rate=0.22, character=0.35, depth=0.75` |
| `mat1` | `matrix` (8) | `a1=0.5, a4=0.4, b2=0.5, b3=0.4, c1=0.3, c3=0.5, d2=0.4, d4=0.3` |
| `sp1` | `spacer` (41) | `hp=41, style=1` (`orbit`) |

**Row 2 (40 HP + 44 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `cvco1` | `complex-vco` (6) | `coarse=0.44, tzFmAmt=0.52, expFmAmt=0.18, fundLevel=0.85, evenLevel=0.6, oddLevel=0.7` |
| `fold1` | `fold` (3) | `fold=0.48, sym=0.1` |
| `lpg1` | `lpg` (6) | `level=0, damp=0.38, tone=0.74, resonance=0.16, mode=2` |
| `cvco2` | `complex-vco` (6) | `coarse=0.32, tzFmAmt=0.42, phaseAmt=0.35, fundLevel=0.9, evenLevel=0.55, oddLevel=0.65` |
| `fold2` | `fold` (3) | `fold=0.36, sym=-0.12` |
| `lpg2` | `lpg` (6) | `level=0, damp=0.48, tone=0.66, resonance=0.12, mode=2` |
| `res1` | `resbank` (10) | `frequency=0.46, structure=0.32, structureAmt=0.35, brightness=0.58, damping=0.52, position=0.35, model=0, polyphony=2` |
| `sp2` | `spacer` (44) | `hp=44, style=3` (`dunes`) |

**Row 3 (29 HP + 55 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `tape1` | `tape` (8) | `time=0.46, feedback=0.46, mix=0.42, drive=0.22, age=0.3, lowCut=0.22, wow=0.18, headMode=1` |
| `shimm1` | `shimmer` (10) | `decay=0.68, size=0.72, diffusion=0.84, preDelay=0.22, damp=0.45, lowCut=160, modDepth=0.3, interval=12, shimmer=0.28, mix=0.44` |
| `mix_l` | `mix` (4) | `lvl1=0.85, lvl2=0.68, lvl3=0.72, lvl4=0.62` |
| `mix_r` | `mix` (4) | `lvl1=0.85, lvl2=0.68, lvl3=0.72, lvl4=0.62` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (55) | `hp=55, style=0` (`contour`) |

**Exact Cables:**
```
func1.eoc -> rnd1.clock
func1.eoc -> turing1.clock
func1.eoc -> sh1.trig1
func1.eoc -> lpg1.strike
func2.eoc -> rnd2.clock
func2.eoc -> sh1.trig2
func2.eoc -> lpg2.strike
func2.eoc -> res1.strum
turing1.cv -> quant1.cv
quant1.cv -> cvco1.vOct
quant1.cv -> res1.vOct
rnd2.step -> quant2.cv
quant2.cv -> cvco2.vOct
rnd1.step -> func1.fallCV
rnd2.smooth -> func2.fallCV
chaos1.x -> sh1.in1
chaos1.x -> mat1.in1
chaos1.y -> sh1.in2
chaos1.y -> mat1.in2
rnd1.smooth -> mat1.in3
func1.out -> mat1.in4
sh1.out1 -> fold1.foldCV
sh1.out2 -> fold2.foldCV
mat1.outA -> cvco1.tzFm
mat1.outB -> cvco2.tzFm
mat1.outC -> lpg1.dampCV
mat1.outD -> lpg2.dampCV
func2.out -> cvco2.phase
chaos1.z -> res1.brightnessCv
cvco1.full -> fold1.audio
fold1.out -> lpg1.audio
cvco2.full -> fold2.audio
fold2.out -> lpg2.audio
lpg1.out -> tape1.audio
lpg1.out -> mix_l.in1
lpg2.out -> tape1.inR
lpg2.out -> res1.audio
lpg2.out -> mix_r.in1
res1.odd -> shimm1.inL
res1.odd -> mix_l.in2
res1.even -> shimm1.inR
res1.even -> mix_r.in2
tape1.out -> mix_l.in3
tape1.outR -> mix_r.in3
shimm1.outL -> mix_l.in4
shimm1.outR -> mix_r.in4
mix_l.out -> out1.L
mix_r.out -> out1.R
```

**Socket Probes & Audio Targets:** `lpg1.out` (vactrol Buchla bongo/wavefold strike), `res1.odd` (woody marimba resonance), `shimm1.outR` (ethereal stereo halo). Target: **-13.5 LUFS**, wide organic conversational stereo image with delicate vactrol transients and lush reverberant tails.

---

### Track 44 — Pacific Pluck & Wavefold
**Genre & Sub-style:** West Coast / Buchla — Suzanne Ciani / Melodic West Coast Buchla | **Key/Mode & BPM:** C Lydian, 120 BPM (`clk.rate = 0.381`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Golden Pacific surf crests in slow arcs beneath cliffs of eucalyptus at Bolinas. Cascading Lydian arpeggios ripple in three delayed tiers across a wavefolded complex oscillator, a sunlit Karplus pluck, and a glowing harmonic resonator bathed in quadrature modulation.

#### Researched Source Material
- **Suzanne Ciani — *Buchla Concerts 1975* & *Seven Waves* (1982):** Hypnotic sequential arpeggios (`seq` + `arp` + `seq-switch`), cascading gate-delayed ripples (`gate-delay`), and smooth quadrature LFO spatial/timbral swells (`quad-lfo`).
- **Kaitlyn Aurelia Smith — *Ears* (2016) & Alessandro Cortini:** Radiant wavefolded West Coast voices (`complex-vco` -> `fold` -> `lpg`) intertwined with acoustic-like string plucks (`pluck`) and luminous octave shimmer (`shimmer`).

#### Composed Phrases & Arc
- **Sequential Switch Wave Motif (C Lydian):** `ssw1` rotates every two steps between `seq1` (`C–D–E–F#–G–A–B–G`) and `arp1` (2-octave `Cmaj7#11`), quantized strictly to C Lydian (`quant1`).
- **Three-Tier Cascading Ripple:** `seq1.gate` strikes `lpg1` immediately, `gdel1.gate1` plucks `pluck1` 16% later, and `gdel1.gate2` strums `res1` 32% later—creating a luminous oceanic waterfall of harmonic timbre modulated in 90°-offset quadrature by `qlfo1` (attenuated gently through `atten1`).

#### Patch Plan (Exact Contract)
**Row 1 (32 HP + 52 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.381` |
| `div1` | `div` (2) | `rate1=0.5, rate2=0.125` |
| `seq1` | `seq` (4) | `length=8, range=1, step1=0.10, step2=0.18, step3=0.28, step4=0.36, step5=0.45, step6=0.55, step7=0.65, step8=0.45` |
| `arp1` | `arp` (3) | `root=0, chord=7, mode=1, octaves=2` |
| `ssw1` | `seq-switch` (4) | `steps=4` |
| `quant1` | `quant` (3) | `scale=3, octave=0, semitone=0` |
| `gdel1` | `gate-delay` (4) | `delay1=0.16, length1=0.22, delay2=0.32, length2=0.24` |
| `qlfo1` | `quad-lfo` (4) | `rate=0.16, range=0` |
| `func1` | `func` (6) | `rise=0.02, fall=0.45, curve=0.2, cycle=0` |
| `sp1` | `spacer` (52) | `hp=52, style=1` (`orbit`) |

**Row 2 (33 HP + 51 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `cvco1` | `complex-vco` (6) | `coarse=0.48, tzFmAmt=0.32, phaseAmt=0.25, fundLevel=0.9, evenLevel=0.55, oddLevel=0.45` |
| `fold1` | `fold` (3) | `fold=0.38, sym=0.05` |
| `lpg1` | `lpg` (6) | `level=0, damp=0.44, tone=0.76, resonance=0.1, mode=2` |
| `pluck1` | `pluck` (4) | `pitch=0.56, decay=0.78, damp=0.46, position=0.34, pressure=0.42, mode=0` |
| `res1` | `resbank` (10) | `frequency=0.48, structure=0.28, structureAmt=0.25, brightness=0.66, brightnessAmt=0.3, damping=0.56, position=0.36, model=0, polyphony=2` |
| `atten1` | `atten` (4) | `atten1=0.45, offset1=0.5, atten2=0.38, offset2=0.5` |
| `sp2` | `spacer` (51) | `hp=51, style=3` (`dunes`) |

**Row 3 (33 HP + 51 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `dly1` | `dly` (4) | `time=0.36, feedback=0.48, mix=0.46` |
| `chor1` | `chorus` (4) | `rate=0.2, depth=0.65, mix=0.58` |
| `shimm1` | `shimmer` (10) | `decay=0.74, size=0.76, diffusion=0.88, preDelay=0.2, damp=0.42, lowCut=140, modDepth=0.35, interval=12, shimmer=0.36, mix=0.5` |
| `verb1` | `verb` (4) | `time=0.58, damp=0.48, lowCut=180, preDelay=15, mix=0.38, mode=0` |
| `mix_l` | `mix` (4) | `lvl1=0.84, lvl2=0.76, lvl3=0.72, lvl4=0.62` |
| `mix_r` | `mix` (4) | `lvl1=0.84, lvl2=0.76, lvl3=0.72, lvl4=0.62` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (51) | `hp=51, style=2` (`weave`) |

**Exact Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> seq1.clock
clk1.clock -> arp1.trigger
div1.out1 -> ssw1.clock
div1.out2 -> arp1.reset
seq1.cv -> ssw1.in1
seq1.cv -> ssw1.in3
arp1.cv -> ssw1.in2
arp1.cv -> ssw1.in4
ssw1.commonOut -> quant1.cv
quant1.cv -> cvco1.vOct
quant1.cv -> pluck1.vOct
quant1.cv -> res1.vOct
seq1.gate -> lpg1.strike
seq1.gate -> gdel1.trig1
seq1.gate -> func1.trig
arp1.gate -> gdel1.trig2
gdel1.gate1 -> pluck1.trigger
gdel1.gate2 -> res1.strum
qlfo1.out0 -> atten1.in1
atten1.out1 -> fold1.foldCV
qlfo1.out90 -> atten1.in2
atten1.out2 -> cvco1.tzFm
qlfo1.out180 -> res1.positionCv
qlfo1.out270 -> pluck1.dampCV
func1.out -> lpg1.cv
cvco1.full -> fold1.audio
fold1.out -> lpg1.audio
lpg1.out -> dly1.audio
lpg1.out -> verb1.audioR
dly1.out -> verb1.audioL
pluck1.out -> chor1.inL
pluck1.out -> chor1.inR
pluck1.out -> res1.audio
res1.odd -> shimm1.inL
res1.even -> shimm1.inR
verb1.outL -> mix_l.in1
verb1.outR -> mix_r.in1
chor1.outL -> mix_l.in2
chor1.outR -> mix_r.in2
res1.odd -> mix_l.in3
res1.even -> mix_r.in3
shimm1.outL -> mix_l.in4
shimm1.outR -> mix_r.in4
mix_l.out -> out1.L
mix_r.out -> out1.R
```

**Socket Probes & Audio Targets:** `lpg1.out` (wavefolded Lydian pulse), `chor1.outL` (lush plucked string), `shimm1.outL` (Pacific shimmer bloom). Target: **-12.5 LUFS**, radiant quad-like panoramic stereo breadth with glistening harmonic decay.

---

### Track 45 — Shared System Pendulum
**Genre & Sub-style:** West Coast / Buchla — Modern Make Noise / Serge West Coast Polyrhythm | **Key/Mode & BPM:** G Minor Pentatonic, 130 BPM (`clk.rate = 0.388`) | **Rack Size:** 3 rows (252 HP)

#### Story & Painted Scene
Black-and-silver panels pulse with amber LEDs inside an Asheville modular atelier. Interlocking 5/16 and 7/16 Euclidean rhythms drive a DPO-inspired wavefolded complex oscillator, tuned fold-percussion, and ring-modulated Optomix bells straight into a Morphagene-style granular splice loop and warped Mimeophon tape zones.

#### Researched Source Material
- **Make Noise *Shared System* (DPO, Maths, Optomix, René, Morphagene, Mimeophon):** Kinetic modern West Coast workflow combining `complex-vco` + `fold` -> `lpg`, `func` slope bursts, `turing` shifting pitch loops, `loop` + `granulita` splice-cloud mangling, and modulated `tape` echoes.
- **Caterina Barbieri & Serge Modular (*Paperface*):** Hypnotic polyrhythmic Euclidean grooves (`5/16` vs `7/16`), window comparator (`cmp2`) gate derivation from chaos/LFOs, and tactile ring-modulated bell overtones (`ring` -> `lpg2`).

#### Composed Phrases & Arc
- **Polyrhythmic Groove:** `euc1` (5/16) strikes `lpg1` (DPO wavefold lead) and fires `func1` (Maths fold-depth burst), `euc2` (7/16) triggers `fperc1` (tuned West Coast percussion), while `cmp1.xor` (comparing `ochd1.out1` against `chaos1.x`) strikes `lpg2` (ring-modulated metallic bell) and `cmp1.ff` flips `loop1.reverseTrig`.
- **Morphagene / Mimeophon Space:** `lpg1` feeds `loop1` (half-speed reverse micro-splices) into `gran1` (chaos-modulated granular pitch/length cloud), while `lpg2` and `fperc1` echo across `tape1` with slow `ochd1.out4` zone-time modulation.

#### Patch Plan (Exact Contract)
**Row 1 (37 HP + 47 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `clk1` | `clk` (2) | `rate=0.388` |
| `div1` | `div` (2) | `rate1=0.25, rate2=0.125` |
| `euc1` | `euclid` (3) | `length=16, hits=5, rotate=0` |
| `euc2` | `euclid` (3) | `length=16, hits=7, rotate=2` |
| `func1` | `func` (6) | `rise=0.02, fall=0.38, curve=0.2, cycle=0` |
| `cmp1` | `cmp2` (6) | `shift1=0.3, size1=3.0, shift2=-0.4, size2=2.8` |
| `turing1` | `turing` (4) | `lock=0.76, scale=0.68, length=5` |
| `quant1` | `quant` (3) | `scale=5, octave=-1, semitone=7` |
| `ochd1` | `ochd` (4) | `rate=0.26` |
| `chaos1` | `chaos` (4) | `rate=0.34, character=0.4, depth=0.82` |
| `sp1` | `spacer` (47) | `hp=47, style=5` (`pulse`) |

**Row 2 (36 HP + 48 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `cvco1` | `complex-vco` (6) | `coarse=0.36, tzFmAmt=0.56, phaseAmt=0.3, fundLevel=0.85, evenLevel=0.72, oddLevel=0.82` |
| `fold1` | `fold` (3) | `fold=0.54, sym=0.14` |
| `lpg1` | `lpg` (6) | `level=0, damp=0.36, tone=0.72, resonance=0.18, mode=2` |
| `vco_mod` | `vco` (3) | `coarse=0.58, fine=1.2` |
| `ring1` | `ring` (2) | `mix=0.85` |
| `lpg2` | `lpg` (6) | `level=0, damp=0.42, tone=0.78, resonance=0.12, mode=2` |
| `fperc1` | `fold-perc` (10) | `pitch=0.34, attack=0.03, decay=0.34, damp=0.15, morph=0.44, harmonic=0.58, spread=0.35, fold=0.52, mode=0` |
| `sp2` | `spacer` (48) | `hp=48, style=4` (`prism`) |

**Row 3 (41 HP + 43 HP spacer = 84 HP):**
| ID | Type (HP) | Key Non-Default Parameters |
|---|---|---|
| `loop1` | `loop` (6) | `length=0.32, mix=0.62, level=0.84, reverse=0, halfSpeed=1, mode=1` |
| `gran1` | `granulita` (8) | `blend=0.54, pitch=0.5, chord=0.22, voice=0.35, verb=0.44, count=0.58, length=0.36, direction=2, hitMode=1` |
| `tape1` | `tape` (8) | `time=0.38, feedback=0.48, mix=0.46, drive=0.28, age=0.32, lowCut=0.24, wow=0.2, headMode=2` |
| `mix_l` | `mix` (4) | `lvl1=0.86, lvl2=0.78, lvl3=0.72, lvl4=0.65` |
| `mix_r` | `mix` (4) | `lvl1=0.86, lvl2=0.78, lvl3=0.72, lvl4=0.65` |
| `comp1` | `comp` (8) | `threshold=0.56, ratio=0.48, attack=0.34, release=0.4, makeup=0.45, sideFilter=0.32, mix=0.9, color=1` |
| `out1` | `out` (3) | `volume=0.84` |
| `sp3` | `spacer` (43) | `hp=43, style=0` (`contour`) |

**Exact Cables:**
```
clk1.clock -> div1.clock
clk1.clock -> euc1.clock
clk1.clock -> euc2.clock
div1.out1 -> turing1.clock
div1.out2 -> loop1.recTrig
div1.out2 -> gran1.hit
euc1.trig -> lpg1.strike
euc1.trig -> func1.trig
euc2.trig -> fperc1.trigger
ochd1.out1 -> cmp1.in1
chaos1.x -> cmp1.in2
chaos1.x -> cvco1.tzFm
cmp1.xor -> lpg2.strike
cmp1.ff -> loop1.reverseTrig
turing1.cv -> quant1.cv
quant1.cv -> cvco1.vOct
quant1.cv -> fperc1.pitchCV
quant1.cv -> vco_mod.vOct
func1.out -> fold1.foldCV
ochd1.out2 -> lpg1.dampCV
ochd1.out3 -> fperc1.morphCV
ochd1.out4 -> tape1.timeCV
chaos1.y -> gran1.pitchCV
chaos1.z -> gran1.lengthCV
cvco1.full -> fold1.audio
fold1.out -> lpg1.audio
cvco1.odd -> ring1.x
vco_mod.triangle -> ring1.y
ring1.out -> lpg2.audio
lpg1.out -> loop1.in
lpg1.out -> mix_l.in1
lpg2.out -> tape1.audio
lpg2.out -> mix_r.in1
fperc1.out -> tape1.inR
fperc1.out -> mix_l.in2
fperc1.out -> mix_r.in2
loop1.out -> gran1.inL
loop1.out -> gran1.inR
tape1.out -> mix_l.in3
tape1.outR -> mix_r.in3
gran1.outL -> mix_l.in4
gran1.outR -> mix_r.in4
mix_l.out -> comp1.inL
mix_r.out -> comp1.inR
comp1.outL -> out1.L
comp1.outR -> out1.R
```

**Socket Probes & Audio Targets:** `lpg1.out` (DPO wavefold Optomix strike), `lpg2.out` (ring-mod bell ping), `gran1.outL` (Morphagene-style splice cloud). Target: **-10.5 LUFS**, kinetic stereo pendulum with woody dry West Coast transients anchored against drifting granular and tape reflections.


---

# Eurorack Modular Composition Blueprints — Tracks 46–60

---

## Genre 16: Krell / Generative Modular

### Track 46 — Altair IV Telemetry
**Genre & Sub-style:** Krell / Generative Modular — Classic West Coast Buchla EOC-Feedback Krell | **Key/Mode & BPM:** D Lydian (`quant` scale=7, semitone=2) · Elastic EOC-driven (~42–165 BPM) | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Deep beneath the desert crust of a forgotten exoplanet, an ancient crystalline relay array awakens without human intervention. Cyan oscilloscope traces flicker across dark glass panels as autonomous logic relays trade harmonic telemetry across subterranean caverns, alternating between rapid metallic chatter and long, breathing luminous chimes.

**Researched Source Material:**
Rooted directly in Bebe & Louis Barron's cybernetic tube-circuit score for *Forbidden Planet* (1956) and Todd Barton's canonical 2012 Buchla 200e "Krell Study" (where an envelope generator's End-of-Cycle trigger samples new random voltages that govern not only pitch and timbre, but the envelope's own next rise and fall times). Also draws on Don Buchla's West Coast synthesis philosophy (through-zero FM complex oscillators struck through vactrol low-pass gates).

**Composed Phrases & Arc:**
- **Primary Krell Loop (`func1` -> `eoc` -> `sh1`/`rnd1` -> `matrix1` -> `atten1` -> `func1.riseCV`/`fallCV`):** Each event births its own successor; short staccato bursts (80 ms) cluster tightly before opening into 3-second luminous D Lydian sighs (D–E–F♯–G♯–A–B–C♯).
- **Counter-Resonance (`func2` + `res1`):** A slower autonomous `func2` (`cycle: 1`) strums `resbank` in modal bell mode, creating shimmering stereo odd/even overtones that answer the `complex-vco` TZ-FM voice.
- **Granular Halo:** `func2.eor` triggers `granulita` scatter grains, dissolving sharp LPG plucks into orbiting crystalline dust while `scope1` traces the live stereo Lissajous/waveform inline.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `func1: func (6)` [rise=0.28, fall=0.48, curve=0.65, cycle=1] · `func2: func (6)` [rise=0.42, fall=0.68, curve=0.35, cycle=1] · `rnd1: rnd (3)` [rate=0.65, amp=0.85, seed=4601] · `chaos1: chaos (4)` [rate=0.32, character=0.45, depth=0.8] · `sh1: sh (3)` [slew1=0.02, slew2=0.08] · `sh2: sh (3)` [slew1=0.05, slew2=0.12] · `quant1: quant (3)` [scale=7, octave=0, semitone=2] · `atten1: atten (4)` [atten1=0.42, offset1=0.45, atten2=0.55, offset2=0.48] · `matrix1: matrix (8)` [a1=0.65, a2=0.25, b1=0.2, b3=0.7, c2=0.55, c4=0.4, d3=0.5, d4=0.6] · `ochd1: ochd (4)` [rate=0.28, rateCvAmt=0.4] | `spacer1: spacer (40)` [hp=40, style=orbit] · **44 + 40 = 84 HP** |
| **Row 2** | `cvco1: complex-vco (6)` [coarse=0.42, tzFmAmt=0.45, phaseAmt=0.25, fundLevel=0.75, evenLevel=0.45, oddLevel=0.6] · `vco1: vco (3)` [coarse=0.55, fine=0.15, glide=18] · `lpg1: lpg (6)` [level=0.15, damp=0.38, tone=0.68, resonance=0.15, mode=1] · `res1: resbank (10)` [frequency=0.48, frequencyAmt=0.25, structure=0.42, structureAmt=0.3, brightness=0.58, brightnessAmt=0.35, damping=0.52, dampingAmt=0.2, position=0.35, model=0, polyphony=1] · `nse1: nse (2)` [rate=0.8, vcaMode=0] · `strip1: strip (4)` [gain=0.52, hpf=45, low=1.5, midFreq=0.42, midGain=2.0, high=2.5] · `mixL: mix (4)` [lvl1=0.78, lvl2=0.65, lvl3=0.5, lvl4=0] · `mixR: mix (4)` [lvl1=0.65, lvl2=0.78, lvl3=0.5, lvl4=0] | `spacer2: spacer (45)` [hp=45, style=contour] · **39 + 45 = 84 HP** |
| **Row 3** | `gran1: granulita (8)` [blend=0.38, pitch=0.5, chord=0.25, voice=0.35, verb=0.48, count=0.45, length=0.42, direction=1, hitMode=1] · `verb1: verb (4)` [time=0.72, damp=0.35, lowCut=110, preDelay=22, modDepth=0.35, mix=0.42, mode=1] · `scope1: scope (16)` [time=0.42, trigger=0.5, gain1=0.55, gain2=0.55, mode=0] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (53)` [hp=53, style=orbit] · **31 + 53 = 84 HP** |

**Exact Cable List:**
- `func1.eoc -> rnd1.clock`
- `func1.eoc -> sh1.trig1`
- `func1.eoc -> sh1.trig2`
- `func2.eoc -> sh2.trig1`
- `func2.eoc -> sh2.trig2`
- `rnd1.step -> sh1.in1`
- `rnd1.smooth -> sh1.in2`
- `chaos1.x -> sh2.in1`
- `chaos1.y -> sh2.in2`
- `sh1.out1 -> matrix1.in1`
- `sh1.out2 -> matrix1.in2`
- `sh2.out1 -> matrix1.in3`
- `sh2.out2 -> matrix1.in4`
- `matrix1.outA -> quant1.cv`
- `matrix1.outB -> atten1.in1`
- `matrix1.outC -> atten1.in2`
- `matrix1.outD -> func2.fallCV`
- `atten1.out1 -> func1.riseCV`
- `atten1.out2 -> func1.fallCV`
- `ochd1.out1 -> func2.riseCV`
- `ochd1.out2 -> chaos1.rateCV`
- `ochd1.out3 -> res1.structureCv`
- `ochd1.out4 -> res1.brightnessCv`
- `ochd1.out5 -> gran1.lengthCV`
- `ochd1.out6 -> cvco1.phase`
- `quant1.cv -> cvco1.vOct`
- `quant1.cv -> vco1.vOct`
- `quant1.cv -> res1.vOct`
- `vco1.triangle -> cvco1.tzFm`
- `func1.out -> lpg1.cv`
- `func1.eor -> lpg1.strike`
- `cvco1.full -> lpg1.audio`
- `lpg1.out -> strip1.in`
- `func2.eoc -> res1.strum`
- `nse1.noise -> res1.audio`
- `func2.eor -> gran1.hit`
- `strip1.out -> mixL.in1`
- `strip1.out -> mixR.in2`
- `res1.odd -> mixL.in2`
- `res1.even -> mixR.in1`
- `res1.mix -> mixL.in3`
- `res1.mix -> mixR.in3`
- `mixL.out -> gran1.inL`
- `mixR.out -> gran1.inR`
- `gran1.outL -> verb1.audioL`
- `gran1.outR -> verb1.audioR`
- `verb1.outL -> scope1.in1`
- `verb1.outR -> scope1.in2`
- `scope1.out1 -> out1.L`
- `scope1.out2 -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `func1.eoc` (irregular Krell retrigger cadence), `lpg1.out` (vactrol-plucked TZ-FM transients), `scope1.out1` (final stereo L telemetry).
- Audio Target: **-15.5 LUFS** integrated; wide crystalline stereo image with resonant modal reflections and crisp LPG attacks.

---

### Track 47 — Bioluminescent Tidepool
**Genre & Sub-style:** Krell / Generative Modular — Organic Acoustic-Electronic Symbiosis | **Key/Mode & BPM:** G Major Pentatonic (`quant` scale=10, semitone=7) · Elastic EOC-driven | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
At midnight along a volcanic coast, retreating surf leaves behind glowing tidepools where translucent sea anemones pulse in response to each other's light. Water droplets strike hollow basalt shelves, answered seconds later by a submerged harp choir echoing one octave higher in the dark water.

**Researched Source Material:**
Inspired by Kaitlyn Aurelia Smith's *EARS* (2016, Buchla Music Easel organic voice ecosystems), Mort Garson's *Mother Earth's Plantasia* (1976), and Pauline Oliveros's cybernetic listening-feedback aesthetics. Demonstrates acoustic-to-CV symbiosis via `envf` inverted ducking and `pitch-track` melodic shadowing.

**Composed Phrases & Arc:**
- **Droplet Lead (`func1` -> `pluck1`):** Self-modulating Krell loop plucks Karplus-Strong notes in G Major Pentatonic (G–A–B–D–E), with `ochd1` subtly shifting pluck position and damping.
- **Symbiotic Harp Shadow (`ptrk1` + `envf1` + `cvrec1` -> `harp1`):** `pitch-track` listens to `pluck1`, transposes it up an octave via `quant2`, and records living phrases into `cv-rec` (auto-cycled by `div1.out2`). Crucially, `envf1.inv` ducks `vca1` whenever `pluck1` strikes, so `orch-harp` blooms organically in the quiet troughs between droplets.
- **Tidal Tape & Shimmer Tail:** `cvrec1.cv2Out` warps `tape1.timeCV` gently before `shimmer` adds an ethereal octave halo metered by `db1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `func1: func (6)` [rise=0.12, fall=0.45, curve=0.72, cycle=1] · `func2: func (6)` [rise=0.35, fall=0.62, curve=0.45, cycle=1] · `rnd1: rnd (3)` [rate=0.55, amp=0.75, seed=4702] · `sh1: sh (3)` [slew1=0, slew2=0.05] · `quant1: quant (3)` [scale=10, octave=0, semitone=7] · `slew1: slew (4)` [rate1=0.35, rate2=0.48] · `div1: div (2)` [rate1=0.25, rate2=0.12] · `cvrec1: cv-rec (10)` [mode=1, shape=1, playMode=0, record=1] · `ochd1: ochd (4)` [rate=0.22, rateCvAmt=0.3] | `spacer1: spacer (43)` [hp=43, style=dunes] · **41 + 43 = 84 HP** |
| **Row 2** | `pluck1: pluck (4)` [pitch=0.45, decay=0.72, damp=0.58, position=0.32, pressure=0.5, mode=0] · `envf1: envf (3)` [threshold=0.08, gain=0.68, slope=0.35] · `ptrk1: pitch-track (4)` [level=0.45, smooth=28, range=0] · `quant2: quant (3)` [scale=10, octave=1, semitone=7] · `harp1: orch-harp (6)` [pitch=0.48, decay=0.76, damp=0.52, body=0.62] · `vca1: vca (4)` [ch1Gain=0.82, ch2Gain=0.82] · `mixL: mix (4)` [lvl1=0.75, lvl2=0.68, lvl3=0, lvl4=0] · `mixR: mix (4)` [lvl1=0.58, lvl2=0.78, lvl3=0, lvl4=0] | `spacer2: spacer (52)` [hp=52, style=contour] · **32 + 52 = 84 HP** |
| **Row 3** | `tape1: tape (8)` [time=0.52, feedback=0.48, mix=0.38, drive=0.2, age=0.32, lowCut=0.25, wow=0.22, crinkle=0.06, headMode=1] · `shim1: shimmer (10)` [decay=0.68, size=0.65, diffusion=0.8, preDelay=0.2, damp=0.42, lowCut=120, modDepth=0.35, interval=12, shimmer=0.32, mix=0.42, route=1] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (59)` [hp=59, style=dunes] · **25 + 59 = 84 HP** |

**Exact Cable List:**
- `func1.eoc -> rnd1.clock`
- `func1.eoc -> sh1.trig1`
- `func1.eoc -> sh1.trig2`
- `func1.eoc -> div1.clock`
- `func1.eoc -> pluck1.trigger`
- `rnd1.step -> sh1.in1`
- `rnd1.smooth -> sh1.in2`
- `sh1.out1 -> quant1.cv`
- `sh1.out2 -> slew1.in1`
- `slew1.out1 -> func1.fallCV`
- `ochd1.out1 -> func1.riseCV`
- `ochd1.out2 -> func2.fallCV`
- `ochd1.out3 -> pluck1.positionCV`
- `ochd1.out4 -> pluck1.dampCV`
- `ochd1.out5 -> shim1.dampCV`
- `quant1.cv -> pluck1.vOct`
- `pluck1.out -> envf1.audio`
- `pluck1.out -> ptrk1.audio`
- `pluck1.out -> mixL.in1`
- `pluck1.out -> mixR.in1`
- `ptrk1.pitch -> quant2.cv`
- `quant2.cv -> cvrec1.cv1In`
- `func2.eoc -> cvrec1.gate1In`
- `envf1.env -> slew1.in2`
- `slew1.out2 -> cvrec1.cv2In`
- `func1.eoc -> cvrec1.clock`
- `div1.out2 -> cvrec1.recordTrig`
- `cvrec1.cv1Out -> harp1.vOct`
- `cvrec1.gate1Out -> harp1.trig`
- `cvrec1.cv2Out -> tape1.timeCV`
- `envf1.inv -> vca1.ch1CV`
- `envf1.inv -> vca1.ch2CV`
- `harp1.outL -> vca1.ch1In`
- `harp1.outR -> vca1.ch2In`
- `func2.out -> harp1.dampCV`
- `vca1.ch1Out -> mixL.in2`
- `vca1.ch2Out -> mixR.in2`
- `mixL.out -> tape1.audio`
- `mixR.out -> tape1.inR`
- `tape1.out -> shim1.inL`
- `tape1.outR -> shim1.inR`
- `shim1.outL -> db1.L`
- `shim1.outR -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `pluck1.out` (Karplus-Strong droplet strikes), `envf1.inv` (inverted ducking contour), `db1.outL` (shimmering stereo mix).
- Audio Target: **-16.0 LUFS** integrated; warm aquatic stereo width with natural dynamic breathing between pluck and harp.

---

### Track 48 — Glass Aviary
**Genre & Sub-style:** Krell / Generative Modular — Dual-Attractor Chaotic Krell & Stochastic Trills | **Key/Mode & BPM:** A Dorian (`quant` scale=5, semitone=9) · Poly-tempo Lorenz/EOC | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Inside a Victorian botanical conservatory made entirely of blown glass, mechanical songbirds dart between wrought-iron rafters. Their wingbeats spark rapid harmonic trills that bounce off wet panes, get captured in looping glass reflections, and dissolve into breathy vowel-shaped echoes.

**Researched Source Material:**
Inspired by Suzanne Ciani's 1970s Buchla 200 quadraphonic kinetic sculptures (*Buchla Concerts 1975*), Olivier Messiaen's *Catalogue d'oiseaux* avian gestures, and Iannis Xenakis's stochastic cloud transitions (*Pithoprakta*). Uses a Lorenz attractor (`chaos`) orbiting a 2D bilinear vector surface (`joystick`) to continuously cross-morph four timbral axes without manual intervention.

**Composed Phrases & Arc:**
- **Lorenz Vector Orbit (`chaos1` -> `joy1`):** `chaos1.x`/`y` sweep `joy1`'s four bilinear corner outputs (`a, b, c, d`), simultaneously steering wavetable scan, vowel formant articulation, wavefolder harmonic intensity, and Krell decay length.
- **Avian Wing-Trill Bursts (`func1.eoc` -> `burst1` -> `lpg1`):** Each EOC spawns an accelerating flurry of 3–5 folded FM chirps (`vco1 -> fold1 -> lpg1`), captured and periodically reversed inside `loop1` (`div1.out1`/`out2`) and plotted live on `plot1`.
- **Vowel Choir Counter-Voice (`wt1 -> form1 -> vca1`):** A slower `func2` swells stereo formant-filtered wavetables in A Dorian around the darting bird-trills.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `chaos1: chaos (4)` [rate=0.24, character=0.55, depth=0.9] · `joy1: joystick (10)` [x=0, y=0, cv1Amt=0.85, cv2Amt=0.85, range=0, sense=1] · `func1: func (6)` [rise=0.22, fall=0.54, curve=0.58, cycle=1] · `func2: func (6)` [rise=0.08, fall=0.28, curve=0.78, cycle=1] · `burst1: burst (6)` [tempo=195, quantity=5, distribution=-0.35, timeFactor=2, probability=0.72, cycle=0, includeFirstPulse=1, retrigger=1] · `sh1: sh (3)` [slew1=0.02, slew2=0.1] · `quant1: quant (3)` [scale=5, octave=0, semitone=9] · `div1: div (2)` [rate1=0.25, rate2=0.125] | `spacer1: spacer (44)` [hp=44, style=prism] · **40 + 44 = 84 HP** |
| **Row 2** | `wt1: wavetable (4)` [coarse=0.44, bank=2, position=0.35, scanAmt=0.75, fmAmt=0.2, level=0.88, interp=1] · `form1: formant (4)` [vowel=0.35, resonance=0.62, shift=0.54, drive=0.2, mix=0.85, quality=1] · `vco1: vco (3)` [coarse=0.58, fine=0.08, glide=12] · `fold1: fold (3)` [fold=0.45, sym=0.1] · `lpg1: lpg (6)` [level=0.1, damp=0.32, tone=0.74, resonance=0.18, mode=1] · `vca1: vca (4)` [ch1Gain=0.82, ch2Gain=0.78] · `mixL: mix (4)` [lvl1=0.74, lvl2=0.68, lvl3=0, lvl4=0] · `mixR: mix (4)` [lvl1=0.74, lvl2=0.68, lvl3=0, lvl4=0] | `spacer2: spacer (52)` [hp=52, style=orbit] · **32 + 52 = 84 HP** |
| **Row 3** | `loop1: loop (6)` [length=0.65, mix=0.48, level=0.78, reverse=0, halfSpeed=0, mode=1] · `plot1: plot (12)` [time=0.55, freeze=0] · `verb1: verb (4)` [time=0.78, damp=0.32, lowCut=140, preDelay=28, modDepth=0.42, mix=0.48, mode=1] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (59)` [hp=59, style=prism] · **25 + 59 = 84 HP** |

**Exact Cable List:**
- `chaos1.x -> joy1.cv1`
- `chaos1.y -> joy1.cv2`
- `chaos1.z -> func2.riseCV`
- `func1.eoc -> burst1.trig`
- `func1.eoc -> sh1.trig1`
- `func1.eoc -> div1.clock`
- `func2.eoc -> sh1.trig2`
- `joy1.x -> sh1.in1`
- `joy1.y -> sh1.in2`
- `sh1.out1 -> quant1.cv`
- `sh1.out2 -> func2.fallCV`
- `joy1.a -> wt1.position`
- `joy1.b -> form1.vowelCV`
- `joy1.c -> fold1.foldCV`
- `joy1.d -> func1.fallCV`
- `quant1.cv -> wt1.vOct`
- `quant1.cv -> vco1.vOct`
- `wt1.out -> form1.audio`
- `vco1.triangle -> form1.inR`
- `form1.out -> vca1.ch1In`
- `form1.outR -> vca1.ch2In`
- `func2.out -> vca1.ch1CV`
- `func2.out -> vca1.ch2CV`
- `vco1.ramp -> fold1.audio`
- `fold1.out -> lpg1.audio`
- `burst1.out -> lpg1.strike`
- `func1.out -> lpg1.cv`
- `lpg1.out -> loop1.in`
- `div1.out1 -> loop1.recTrig`
- `div1.out2 -> loop1.reverseTrig`
- `loop1.out -> plot1.audio`
- `burst1.eoc -> plot1.trig`
- `vca1.ch1Out -> mixL.in1`
- `vca1.ch2Out -> mixR.in1`
- `plot1.out -> mixL.in2`
- `plot1.out -> mixR.in2`
- `mixL.out -> verb1.audioL`
- `mixR.out -> verb1.audioR`
- `verb1.outL -> out1.L`
- `verb1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `joy1.a` (Lorenz-driven corner vector CV), `burst1.out` (stochastic wing-trill gate flurries), `plot1.out` (looped avian canon trace).
- Audio Target: **-15.0 LUFS** integrated; sparkling glass-room acoustics with darting mid-high transients over lush vowel swells.

---

## Genre 17: Deep Ambient / Drone

### Track 49 — Tidal Harmonics of Trilogie
**Genre & Sub-style:** Deep Ambient / Drone — Continuous Spectral Overtone Drift | **Key/Mode & BPM:** C♯ Lydian Drone · Beatless / Glacial (0 BPM, `ochd` + `quad-lfo`) | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Sunlight filters down through thirty meters of calm Mediterranean water, bending into slow iridescent caustics across pale limestone. Subtle acoustic interference patterns phase in and out of perceptual focus—less a melody than an architectural field of living overtones breathing over geological time.

**Researched Source Material:**
Directly inspired by Éliane Radigue's *Trilogie de la Mort* (1988–1993, composed on the ARP 2500 with imperceptibly slow beating partials), La Monte Young's just-intonation Dream House installations, and Brian Eno's *Thursday Afternoon* (1985). Combines dual dense harmonic generators (`drone-voice` + 12-oscillator `ensemble-vco`) steered by asynchronous multi-LFO fields (`ochd` + `quad-lfo` + `chaos`).

**Composed Phrases & Arc:**
- **Deep Bedrock (`drone1`):** Continuous stereo multi-partial drone gently scanned by `quad-lfo` quadrature outputs (`0°`, `90°`, `180°`, `270°`), ensuring perpetual phase motion without ever repeating a cycle.
- **Spectral Overtone Veil (`ens1` -> `spec1` -> `form1`):** Twelve slightly detuned harmonic oscillators pass through `spectrum` inline (giving live visual spectral readout) into `formant`, whose vowels drift slowly from *"oo"* to *"ah"* under `ochd1` + slewed `chaos1`.
- **Cathedral Bloom (`shim1` -> `hall1` -> `warm1`):** Octave-up `shimmer` (restrained 28% shimmer feedback) feeds `orch-hall` and tape-style `warm` saturation for velvety psychoacoustic depth.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `ochd1: ochd (4)` [rate=0.14, rateCvAmt=0.25] · `qlfo1: quad-lfo (4)` [rate=0.11, range=0, rateCvAmt=0.15] · `chaos1: chaos (4)` [rate=0.12, character=0.3, depth=0.55] · `atten1: atten (4)` [atten1=0.35, offset1=0.5, atten2=0.3, offset2=0.5] · `slew1: slew (4)` [rate1=0.65, rate2=0.72] | `spacer1: spacer (64)` [hp=64, style=contour] · **20 + 64 = 84 HP** |
| **Row 2** | `drone1: drone-voice (10)` [root=0.36, spread=0.42, morph=0.38, scan=0.32, seed=11, tone=0.58, time=0.55, form=0.44, feedback=0.52, source=0.75, mix=0.45, level=0.8, engine=0] · `ens1: ensemble-vco (10)` [root=0.36, pitch=0, spread=0.48, scale=3, detune=0.12, oscillatorCount=12, balance=0.52, crossfade=0.8, crossFm=0.08, twist=0.15, warp=0.12, drift=0.45, wave=0, scaleGroup=0, stereoMode=1] · `form1: formant (4)` [vowel=0.3, resonance=0.52, shift=0.48, drive=0.12, mix=0.82, quality=1] · `spec1: spectrum (12)` [floor=0.45, decay=0.72, scale=1] · `mixL: mix (4)` [lvl1=0.74, lvl2=0.58, lvl3=0.42, lvl4=0] · `mixR: mix (4)` [lvl1=0.74, lvl2=0.58, lvl3=0.42, lvl4=0] | `spacer2: spacer (40)` [hp=40, style=dunes] · **44 + 40 = 84 HP** |
| **Row 3** | `shim1: shimmer (10)` [decay=0.78, size=0.74, diffusion=0.85, preDelay=0.25, damp=0.42, lowCut=100, modDepth=0.3, interval=12, shimmer=0.28, mix=0.36, route=1] · `hall1: orch-hall (6)` [size=0.82, decay=0.76, damp=0.48, stage=0.55, mix=0.42] · `warm1: warm (6)` [drive=0.18, comp=0.22, hiCut=0.78, gate=0, mix=0.85, outLvl=0.82, distType=0, loCut=1] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (59)` [hp=59, style=contour] · **25 + 59 = 84 HP** |

**Exact Cable List:**
- `chaos1.x -> slew1.in1`
- `chaos1.y -> slew1.in2`
- `slew1.out1 -> atten1.in1`
- `slew1.out2 -> atten1.in2`
- `atten1.out1 -> ochd1.rateCV`
- `atten1.out2 -> qlfo1.rateCV`
- `qlfo1.out0 -> drone1.morphCv`
- `qlfo1.out90 -> drone1.scanCv`
- `qlfo1.out180 -> drone1.spreadCv`
- `qlfo1.out270 -> drone1.formCv`
- `ochd1.out1 -> ens1.spreadCv`
- `ochd1.out2 -> ens1.balanceCv`
- `ochd1.out3 -> ens1.twistCv`
- `ochd1.out4 -> ens1.warpCv`
- `ochd1.out5 -> form1.vowelCV`
- `ochd1.out6 -> form1.shiftCV`
- `ochd1.out7 -> shim1.shimmerCV`
- `ochd1.out8 -> hall1.decayCV`
- `ens1.mono -> spec1.audio`
- `spec1.out -> form1.audio`
- `ens1.outB -> form1.inR`
- `drone1.outL -> mixL.in1`
- `drone1.outR -> mixR.in1`
- `form1.out -> mixL.in2`
- `form1.outR -> mixR.in2`
- `ens1.outA -> mixL.in3`
- `ens1.outB -> mixR.in3`
- `mixL.out -> shim1.inL`
- `mixR.out -> shim1.inR`
- `shim1.outL -> hall1.inL`
- `shim1.outR -> hall1.inR`
- `hall1.outL -> warm1.inL`
- `hall1.outR -> warm1.inR`
- `warm1.outL -> out1.L`
- `warm1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `spec1.out` (12-oscillator beating overtone cluster), `form1.out` (glacial vowel-sculpted shimmer), `warm1.outL` (final velvet stereo drone).
- Audio Target: **-17.0 LUFS** integrated; ultra-smooth phase-coherent stereo field with rich sub-150 Hz foundation and silky upper harmonics.

---

### Track 50 — Cathedral of Frost
**Genre & Sub-style:** Deep Ambient / Drone — Chamber Orchestral / Tape-Degraded Ambient | **Key/Mode & BPM:** F Dorian (`changes` key=5, scale=1) · Glacial pulse (~36 BPM harmonic breathing) | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Snow drifts silently through the shattered clerestory of a stone abbey at dusk. Frozen organ pipes and distant cello harmonics awaken in slow, overlapping swells, aged through worn magnetic tape until each chord softens into translucent frost.

**Researched Source Material:**
Inspired by Stars of the Lid's *And Their Refinement of the Decline* (2007), William Basinski's *The Disintegration Loops* (2002), and Brian Eno's *Discreet Music* (1975). Pairs chamber synthesis (`orch-strings` + `orch-choir`) with a sub-octave `drone-voice`, slewed chord progressions (`changes` -> `slew`), and `tape` wow/age degradation into `orch-hall`.

**Composed Phrases & Arc:**
- **Glacial Chord Arc (`clk1` -> `div1` -> `chg1` -> `slew1`):** Advances imperceptibly across an F Dorian modal cycle (`changes=4, chordDiv=4`), with `slew1` melting pitch transitions into cello portamentos.
- **Orchestral Breathing (`adsr1` + `ochd1` -> `str1` + `choir1`):** Slow 5-second attack/release envelopes sustain `orch-strings` (viola/cello section) and `orch-choir` (drifting vowels) over a low-passed `drone1` sub-foundation (`vcf1`).
- **Tape Disintegration & Master Capture (`tape1` -> `hall1` -> `rec1` -> `db1`):** Tape wow, gentle crinkle, and aged saturation feed a vast concert hall, passing inline through `rec1` and `db1` into `out1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.24, pause=0] · `div1: div (2)` [rate1=0.125, rate2=0.0625] · `chg1: changes (4)` [key=5, scale=1, changes=4, motion=2, chordDiv=4] · `slew1: slew (4)` [rate1=0.52, rate2=0.68] · `ochd1: ochd (4)` [rate=0.16, rateCvAmt=0.2] · `lfo1: lfo (3)` [rateKnob=0.12, waveKnob=0.15, range=0] · `adsr1: adsr (4)` [attack=0.72, decay=0.65, sustain=0.85, release=0.82] | `spacer1: spacer (61)` [hp=61, style=dunes] · **23 + 61 = 84 HP** |
| **Row 2** | `str1: orch-strings (8)` [pitch=0.42, bow=0.45, vibrato=0.28, ensemble=0.72, body=0.65, release=0.78, section=1] · `choir1: orch-choir (8)` [pitch=0.46, vowel=0.22, breath=0.35, ensemble=0.74, attack=0.72, release=0.76, voice=1] · `drone1: drone-voice (10)` [root=0.32, spread=0.3, morph=0.28, scan=0.22, seed=19, tone=0.46, time=0.58, form=0.38, feedback=0.42, source=0.65, mix=0.35, level=0.68, engine=1] · `vcf1: analog-vcf (6)` [cutoff=0.54, resonance=0.18, drive=0.14, cvAmt=0.35, response=1, mode=0] · `mixL: mix (4)` [lvl1=0.7, lvl2=0.68, lvl3=0.55, lvl4=0] · `mixR: mix (4)` [lvl1=0.7, lvl2=0.68, lvl3=0.55, lvl4=0] | `spacer2: spacer (44)` [hp=44, style=contour] · **40 + 44 = 84 HP** |
| **Row 3** | `tape1: tape (8)` [time=0.62, feedback=0.44, mix=0.36, drive=0.18, age=0.52, lowCut=0.28, wow=0.34, crinkle=0.12, hiss=0.06, headMode=2] · `hall1: orch-hall (6)` [size=0.88, decay=0.84, damp=0.52, stage=0.65, mix=0.54] · `rec1: rec (4)` [record=0] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (59)` [hp=59, style=dunes] · **25 + 59 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> div1.clock`
- `div1.out1 -> chg1.clock`
- `div1.out1 -> adsr1.gate`
- `chg1.pitch -> slew1.in1`
- `chg1.root -> slew1.in2`
- `slew1.out1 -> str1.vOct`
- `slew1.out1 -> choir1.vOct`
- `slew1.out2 -> drone1.vOct`
- `adsr1.env -> str1.gate`
- `adsr1.env -> choir1.gate`
- `ochd1.out1 -> str1.expr`
- `ochd1.out2 -> choir1.expr`
- `ochd1.out3 -> choir1.vowelCV`
- `ochd1.out4 -> str1.vibCV`
- `ochd1.out5 -> drone1.morphCv`
- `ochd1.out6 -> drone1.scanCv`
- `lfo1.primary -> vcf1.cutoffCV`
- `ochd1.out7 -> tape1.feedbackCV`
- `ochd1.out8 -> hall1.mixCV`
- `drone1.outL -> vcf1.inL`
- `drone1.outR -> vcf1.inR`
- `str1.outL -> mixL.in1`
- `str1.outR -> mixR.in1`
- `choir1.outL -> mixL.in2`
- `choir1.outR -> mixR.in2`
- `vcf1.outL -> mixL.in3`
- `vcf1.outR -> mixR.in3`
- `mixL.out -> tape1.audio`
- `mixR.out -> tape1.inR`
- `tape1.out -> hall1.inL`
- `tape1.outR -> hall1.inR`
- `hall1.outL -> rec1.L`
- `hall1.outR -> rec1.R`
- `rec1.outL -> db1.L`
- `rec1.outR -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `slew1.out1` (gliding F Dorian pitch arc), `choir1.outL` (drifting vocal swell), `db1.outL` (tape-aged cathedral master).
- Audio Target: **-16.5 LUFS** integrated; lush cinematic chamber width, rolled-off highs above 8 kHz for nostalgic tape warmth.

---

### Track 51 — Submerged Obsidian
**Genre & Sub-style:** Deep Ambient / Drone — Dark Abyssal Sub-Drone & Granular Resonator | **Key/Mode & BPM:** E Phrygian Sub-Drone · Beatless (Lorenz + quadrature LFOs) | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Four thousand meters below the polar ice shelf, a hydrothermal vent exhales plumes of black minerals into crushing silence. Tectonic sub-bass rumbles through volcanic basalt tubes while metallic hull resonances groan and scatter into vast pitch-shifted granular caverns.

**Researched Source Material:**
Inspired by Lustmord's *Heresy* (1990, dark ambient subterranean psychoacoustics), Thomas Köner's *Permafrost* (1993), and Tim Hecker's *Ravedeath, 1972* (2011). Uses low-pass-filtered noise exciting a modal `resbank` in sympathetic/string mode alongside a sub-register `complex-vco`, morphed across 4 abyssal timbral poles by a `chaos`-driven `joystick` and inspected live on `spectrogram`.

**Composed Phrases & Arc:**
- **Abyssal Sub-Core (`vco1` -> `cvco1` -> `spgram1`):** A slightly detuned sub-oscillator applies slow through-zero FM to `cvco1` at E1 (~41 Hz), traced inline through `spectrogram` so spectral pressure swells are visible as glowing magma bands.
- **Basalt Tube Resonator (`nse1` -> `vcf1` -> `res1`):** Filtered dark noise breathes continuously into `resbank`, periodically strummed by `qlfo1.out0` into low metallic submarine groans.
- **4-Pole Vector Erosion (`joy1` -> `gran1` -> `phaser1` -> `djf1` -> `verb1`):** `joy1`'s corners steer phase modulation, modal structure, granular blend, and `dj-filter` tilt/sweep, plunging the soundscape into dark sub-octave granular clouds.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `chaos1: chaos (4)` [rate=0.16, character=0.62, depth=0.85] · `qlfo1: quad-lfo (4)` [rate=0.09, range=0, rateCvAmt=0.25] · `ochd1: ochd (4)` [rate=0.15, rateCvAmt=0.3] · `joy1: joystick (10)` [x=0, y=0, cv1Amt=0.9, cv2Amt=0.9, range=0, sense=0] · `nse1: nse (2)` [rate=0.35, vcaMode=0] · `vcf1: vcf (4)` [cutoff=0.24, resonance=0.42] | `spacer1: spacer (56)` [hp=56, style=orbit] · **28 + 56 = 84 HP** |
| **Row 2** | `cvco1: complex-vco (6)` [coarse=0.22, tzFmAmt=0.38, phaseAmt=0.28, fundLevel=0.9, evenLevel=0.35, oddLevel=0.55] · `vco1: vco (3)` [coarse=0.22, fine=-0.35, glide=40] · `res1: resbank (10)` [frequency=0.26, frequencyAmt=0.12, structure=0.38, structureAmt=0.25, brightness=0.34, brightnessAmt=0.3, damping=0.72, dampingAmt=0.2, position=0.42, model=1, polyphony=2] · `spgram1: spectrogram (14)` [time=0.62, floor=0.45, freeze=0] · `mixL: mix (4)` [lvl1=0.75, lvl2=0.65, lvl3=0, lvl4=0] · `mixR: mix (4)` [lvl1=0.75, lvl2=0.65, lvl3=0, lvl4=0] | `spacer2: spacer (43)` [hp=43, style=contour] · **41 + 43 = 84 HP** |
| **Row 3** | `gran1: granulita (8)` [blend=0.52, pitch=0.42, chord=0.18, voice=0.45, verb=0.52, count=0.55, length=0.68, direction=0, hitMode=2] · `phaser1: phaser (4)` [rate=0.12, depth=0.65, feedback=0.48, mix=0.38] · `djf1: dj-filter (8)` [sweep=-0.18, resonance=0.22, tilt=-0.25, lpAmount=0.25, hpAmount=0, limit=1, tiltRoute=1] · `verb1: verb (4)` [time=0.86, damp=0.55, lowCut=65, preDelay=35, modDepth=0.4, mix=0.52, mode=1] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (57)` [hp=57, style=orbit] · **27 + 57 = 84 HP** |

**Exact Cable List:**
- `chaos1.x -> joy1.cv1`
- `chaos1.y -> joy1.cv2`
- `chaos1.z -> qlfo1.rateCV`
- `ochd1.out1 -> vcf1.cutoffCV`
- `ochd1.out2 -> res1.brightnessCv`
- `ochd1.out3 -> res1.dampingCv`
- `ochd1.out4 -> gran1.lengthCV`
- `ochd1.out5 -> gran1.verbCV`
- `ochd1.out6 -> djf1.tiltCV`
- `qlfo1.out0 -> res1.strum`
- `qlfo1.out90 -> gran1.hit`
- `qlfo1.out180 -> res1.positionCv`
- `qlfo1.out270 -> cvco1.evenAm`
- `joy1.a -> cvco1.phase`
- `joy1.b -> res1.structureCv`
- `joy1.c -> gran1.blendCV`
- `joy1.d -> djf1.masterCV`
- `nse1.noise -> vcf1.audio`
- `vcf1.lpf -> res1.audio`
- `vco1.triangle -> cvco1.tzFm`
- `cvco1.full -> spgram1.audio`
- `spgram1.out -> mixL.in1`
- `spgram1.out -> mixR.in1`
- `res1.odd -> mixL.in2`
- `res1.even -> mixR.in2`
- `mixL.out -> gran1.inL`
- `mixR.out -> gran1.inR`
- `gran1.outL -> phaser1.inL`
- `gran1.outR -> phaser1.inR`
- `phaser1.outL -> djf1.inL`
- `phaser1.outR -> djf1.inR`
- `djf1.outL -> verb1.audioL`
- `djf1.outR -> verb1.audioR`
- `verb1.outL -> out1.L`
- `verb1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `spgram1.out` (sub-harmonic TZ-FM core), `res1.odd` (dark modal hull groan), `verb1.outL` (cavernous stereo output).
- Audio Target: **-16.0 LUFS** integrated; monolithic sub-bass weight (40–90 Hz centered) with dark wide phasing reflections.

---

## Genre 18: Electro / Robot Funk

### Track 52 — Autobahn Cyborg 808
**Genre & Sub-style:** Electro / Robot Funk — Classic Detroit / Düsseldorf Vocoder Electro | **Key/Mode & BPM:** C Minor (`arp` root=0, chord=2) · 124 BPM (`clk` rate=`0.383`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
Neon sodium lamps streak past the chrome visor of an automated assembly line at 3 AM. Hydraulic TR-808 beats lock into a crisp, swung pocket while a talking vocoder synthesizer recites rhythmic machine poetry over a rubbery PWM bassline.

**Researched Source Material:**
Inspired by Kraftwerk's *Computer World* (1981), Afrika Bambaataa & Soulsonic Force's *Planet Rock* (1982), and Cybotron's *Clear* (1983). Combines a classic syncopated electro drum rhythm (`gate-seq` + `euclid` -> `bd9`/`snare-pro`/`hat`/`clap`), a pulsing `pwm` bassline through `analog-vcf`, and a synthetic robot-speech `vocoder` modulated by `formant`-articulated noise syllables, glued by kick-keyed sidechain `comp`.

**Composed Phrases & Arc:**
- **808/909 Electro Pocket (`swing1` -> `gseq1` + `euc1`):** Syncopated 5-in-16 kick hits lock against crisp 2-and-4 snare/clap snaps and driving 16th-note hi-hats with 14% machine swing.
- **Robotic Vocoder Phrases (`euc2` -> `nse1` -> `form1` -> `voc1.modulator`):** Seven-in-16 rhythmic speech syllables imprint shifting `seq1` vowel contours onto a C-Minor arpeggiated sawtooth carrier (`arp1` -> `vcoC.ramp`), sculpted with mid-presence on `strip1` and widened via `chorus`.
- **Rubber PWM Bass & Sidechain Pump (`vcoB` -> `pwm1` -> `avcf1`):** Octaving bass notes duck subtly under `bd1.out -> comp1.sidechain` for undeniable electro-funk bounce.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.383, pause=0] · `swing1: swing (3)` [swing=0.14, human=0.06, width=0.12, template=0] · `gseq1: gate-seq (16)` [fillFirst=1, fillLast=16, fill=0] · `euc1: euclid (3)` [length=16, hits=5, rotate=0] · `euc2: euclid (3)` [length=16, hits=7, rotate=2] · `div1: div (2)` [rate1=0.5, rate2=0.25] · `arp1: arp (3)` [root=0, chord=2, mode=2, octaves=2] · `seq1: seq (4)` [step1=0, step2=0, step3=0.25, step4=0, step5=0.58, step6=0.42, step7=0.25, step8=0.83, length=8, range=1, direction=0] · `lfo1: lfo (3)` [rateKnob=0.28, waveKnob=0.25, range=0] | `spacer1: spacer (45)` [hp=45, style=pulse] · **39 + 45 = 84 HP** |
| **Row 2** | `bd1: bd9 (6)` [pitch=0.34, decay=0.62, sweepAmt=0.58, sweepDecay=0.32, click=0.52, scoop=0.28, drive=0.38] · `snr1: snare-pro (6)` [tune=0.52, body=0.48, snappy=0.68, wireDecay=0.38, tone=0.62, drive=0.32] · `hat1: hat (3)` [decay=0.36, sizzle=0.68, blend=0.55, model=0] · `clap1: clap (4)` [tone=0.58, spread=0.52, decay=0.42, res=0.42, drive=0.28, mode=1] · `mixD: mix (4)` [lvl1=0.86, lvl2=0.72, lvl3=0.58, lvl4=0] | `spacer2: spacer (61)` [hp=61, style=weave] · **23 + 61 = 84 HP** |
| **Row 3** | `vcoB: vco (3)` [coarse=0.26, fine=0, glide=8] · `pwm1: pwm (3)` [pw=0.42, pwmAmt=0.55] · `adsrB: adsr (4)` [attack=0.02, decay=0.34, sustain=0.28, release=0.22] · `avcf1: analog-vcf (6)` [cutoff=0.42, resonance=0.52, drive=0.32, cvAmt=0.65, response=0, mode=0] · `vcoC: vco (3)` [coarse=0.44, fine=0.05, glide=4] · `nse1: nse (2)` [rate=0.85, vcaMode=1] · `form1: formant (4)` [vowel=0.4, resonance=0.72, shift=0.58, drive=0.35, mix=1, quality=1] · `voc1: vocoder (6)` [analysisGain=1.35, carrierGain=1.15, attackMs=6, releaseMs=110, shift=0.12, sibilance=0.42, mix=1] · `strip1: strip (4)` [gain=0.55, hpf=120, low=-2, midFreq=0.52, midGain=3.5, high=3] | `spacer3: spacer (49)` [hp=49, style=pulse] · **35 + 49 = 84 HP** |
| **Row 4** | `chor1: chorus (4)` [rate=0.26, depth=0.55, mix=0.42] · `mixL: mix (4)` [lvl1=0.84, lvl2=0.68, lvl3=0.72, lvl4=0.52] · `mixR: mix (4)` [lvl1=0.84, lvl2=0.68, lvl3=0.72, lvl4=0.52] · `comp1: comp (8)` [threshold=0.52, ratio=0.58, attack=0.28, release=0.42, makeup=0.48, sideFilter=0.35, mix=0.9, color=1, mode=0] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (61)` [hp=61, style=weave] · **23 + 61 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> swing1.clock`
- `swing1.swung -> gseq1.clock`
- `swing1.swung -> euc1.clock`
- `swing1.swung -> euc2.clock`
- `swing1.straight -> div1.clock`
- `div1.out1 -> seq1.clock`
- `div1.out1 -> arp1.trigger`
- `euc1.trig -> bd1.trig`
- `gseq1.velA -> bd1.vel`
- `gseq1.b -> snr1.trig`
- `gseq1.velB -> snr1.vel`
- `gseq1.c -> hat1.trigClosed`
- `div1.out2 -> hat1.trigOpen`
- `gseq1.d -> clap1.trig`
- `gseq1.velD -> clap1.vel`
- `seq1.cv -> vcoB.vOct`
- `seq1.gate -> adsrB.gate`
- `vcoB.ramp -> pwm1.in`
- `lfo1.primary -> pwm1.pwmCV`
- `pwm1.out -> avcf1.inL`
- `pwm1.out -> avcf1.inR`
- `adsrB.env -> avcf1.cutoffCV`
- `arp1.cv -> vcoC.vOct`
- `euc2.trig -> nse1.trigger`
- `nse1.noise -> form1.audio`
- `seq1.cv -> form1.vowelCV`
- `lfo1.secondary -> voc1.shiftCv`
- `form1.out -> voc1.modulator`
- `vcoC.ramp -> voc1.carrier`
- `voc1.out -> strip1.in`
- `strip1.out -> chor1.inL`
- `strip1.out -> chor1.inR`
- `bd1.out -> mixD.in1`
- `snr1.out -> mixD.in2`
- `hat1.out -> mixD.in3`
- `mixD.out -> mixL.in1`
- `mixD.out -> mixR.in1`
- `avcf1.outL -> mixL.in2`
- `avcf1.outR -> mixR.in2`
- `chor1.outL -> mixL.in3`
- `chor1.outR -> mixR.in3`
- `clap1.outL -> mixL.in4`
- `clap1.outR -> mixR.in4`
- `mixL.out -> comp1.inL`
- `mixR.out -> comp1.inR`
- `bd1.out -> comp1.sidechain`
- `comp1.outL -> out1.L`
- `comp1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `bd1.out` (booming 808-style kick transient), `voc1.out` (talking robot syllables), `comp1.outL` (sidechain-pumped electro bus).
- Audio Target: **-11.5 LUFS** integrated; tight mono low-end punch with wide chorused vocoder and stereo clap snap.

---

### Track 53 — Aquanautic Sub-Trench
**Genre & Sub-style:** Electro / Robot Funk — Drexciyan Acid-Electro & Aquatic Machine Funk | **Key/Mode & BPM:** F Natural Minor (`changes` key=5, scale=5) · 130 BPM (`clk` rate=`0.388`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
An amphibious hydro-craft accelerates through an underwater canyon lit by bio-electric cables. Sharp sonar pings ricochet off pressurized hulls while an acid-squelching electro bassline and metallic ring-modulated sci-fi lead carve through swirling currents.

**Researched Source Material:**
Deeply indebted to Detroit's Drexciya (*Neptune's Lair*, 1999), Dopplereffekt (*Gesamtkunstwerk*), and Egyptian Lover. Exercises rhythmic `cascade` drum rotation, automated `mutes` arrangement drops, percussive `tgate` bass sculpting, and `ring`-modulated lead lines through `flanger` + `dly`.

**Composed Phrases & Arc:**
- **Cascade Electro Rhythm & Mutes Arrangement (`casc1` -> `mutes1`):** Four rotating electro lanes drive `kick1`, `snr1`, `anvil1` (metallic sonar ping), and bass gating, while `div1.out2 -> mutes1.mute3` automatically drops the sonar anvil in and out across 4-bar dub sections.
- **T-Gated Acid PWM Bass (`vco1` -> `pwm1` -> `vcf1` -> `tgate1`):** High-resonance `vcf1` squelch is sliced into razor-sharp funky 16th-note stabs by `tgate1` keyed from `casc1.lane4`.
- **Submerged Ring-Mod Lead (`vco2` × `vco3` -> `ring1` -> `dly1` -> `flang1`):** Harmonic-minor intervals from `chg1` create glassy bell-like sci-fi leads washed in stereo jet-flanging and analog `sat` drive.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.388, pause=0] · `casc1: cascade (4)` [fill=11, rotate=3, resetAction=0] · `euc1: euclid (3)` [length=16, hits=6, rotate=1] · `div1: div (2)` [rate1=0.25, rate2=0.0625] · `chg1: changes (4)` [key=5, scale=5, changes=3, motion=1, chordDiv=4] · `seq1: seq (4)` [step1=0, step2=0, step3=0.42, step4=0.25, step5=0.58, step6=0, step7=0.83, step8=0.58, length=8, range=1, direction=0] · `lfo1: lfo (3)` [rateKnob=0.34, waveKnob=0.1, range=0] · `mutes1: mutes (8)` [on1=1, on2=1, on3=1, on4=1] | `spacer1: spacer (54)` [hp=54, style=pulse] · **30 + 54 = 84 HP** |
| **Row 2** | `kick1: kick (4)` [pitch=0.28, decay=0.56, tone=0.34, click=0.55, model=1] · `snr1: snare (4)` [snap=0.68, decay=0.42, pitch=0.54, model=1] · `hat1: hat (3)` [decay=0.32, sizzle=0.72, blend=0.5, model=1] · `anvil1: anvil (8)` [pitch=0.42, morph=0.38, harm=0.62, fold=0.25, attack=0.04, decay=0.52, noise=0.14, mode=1] · `mixD: mix (4)` [lvl1=0.86, lvl2=0.74, lvl3=0.58, lvl4=0.62] | `spacer2: spacer (61)` [hp=61, style=contour] · **23 + 61 = 84 HP** |
| **Row 3** | `vco1: vco (3)` [coarse=0.24, fine=0, glide=10] · `pwm1: pwm (3)` [pw=0.35, pwmAmt=0.6] · `vcf1: vcf (4)` [cutoff=0.38, resonance=0.68] · `adsr1: adsr (4)` [attack=0.01, decay=0.28, sustain=0.18, release=0.16] · `tgate1: tgate (4)` [threshold=-26, hold=18, release=65, punch=0.62, range=-42] · `vco2: vco (3)` [coarse=0.48, fine=0.12, glide=6] · `vco3: vco (3)` [coarse=0.64, fine=-0.08, glide=0] · `ring1: ring (2)` [mix=0.78] · `vca1: vca (4)` [ch1Gain=0.78, ch2Gain=0.75] · `adsr2: adsr (4)` [attack=0.03, decay=0.38, sustain=0.25, release=0.3] | `spacer3: spacer (50)` [hp=50, style=orbit] · **34 + 50 = 84 HP** |
| **Row 4** | `flang1: flanger (4)` [rate=0.22, depth=0.62, feedback=0.55, mix=0.45] · `dly1: dly (4)` [time=0.38, feedback=0.48, mix=0.38] · `mixL: mix (4)` [lvl1=0.85, lvl2=0.74, lvl3=0.64, lvl4=0] · `mixR: mix (4)` [lvl1=0.85, lvl2=0.74, lvl3=0.64, lvl4=0] · `sat1: sat (6)` [drive=0.34, bias=0.05, tone=0.12, mix=0.85, output=-1.5, mode=1] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (55)` [hp=55, style=pulse] · **29 + 55 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> casc1.clock`
- `clk1.clock -> euc1.clock`
- `clk1.clock -> div1.clock`
- `clk1.clock -> seq1.clock`
- `clk1.clock -> hat1.trigClosed`
- `div1.out1 -> chg1.clock`
- `div1.out1 -> hat1.trigOpen`
- `casc1.lane1 -> mutes1.in1`
- `casc1.lane2 -> mutes1.in2`
- `casc1.lane3 -> mutes1.in3`
- `euc1.trig -> mutes1.in4`
- `div1.out2 -> mutes1.mute3`
- `mutes1.out1 -> kick1.trigger`
- `mutes1.out2 -> snr1.trigger`
- `mutes1.out3 -> anvil1.trig`
- `mutes1.out4 -> adsr2.gate`
- `seq1.cv -> vco1.vOct`
- `seq1.gate -> adsr1.gate`
- `chg1.pitch -> vco2.vOct`
- `chg1.root -> vco3.vOct`
- `chg1.root -> anvil1.vOct`
- `vco1.ramp -> pwm1.in`
- `lfo1.primary -> pwm1.pwmCV`
- `pwm1.out -> vcf1.audio`
- `adsr1.env -> vcf1.cutoffCV`
- `vcf1.lpf -> tgate1.in`
- `casc1.lane4 -> tgate1.key`
- `vco2.triangle -> ring1.x`
- `vco3.pulse -> ring1.y`
- `ring1.out -> vca1.ch1In`
- `adsr2.env -> vca1.ch1CV`
- `vca1.ch1Out -> dly1.audio`
- `dly1.out -> flang1.inL`
- `vca1.ch1Out -> flang1.inR`
- `kick1.out -> mixD.in1`
- `snr1.out -> mixD.in2`
- `hat1.out -> mixD.in3`
- `anvil1.out -> mixD.in4`
- `mixD.out -> mixL.in1`
- `mixD.out -> mixR.in1`
- `tgate1.out -> mixL.in2`
- `tgate1.out -> mixR.in2`
- `flang1.outL -> mixL.in3`
- `flang1.outR -> mixR.in3`
- `mixL.out -> sat1.inL`
- `mixR.out -> sat1.inR`
- `sat1.outL -> db1.L`
- `sat1.outR -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `tgate1.out` (tightly gated acid PWM bass), `flang1.outL` (ring-mod aquatic sci-fi lead), `db1.outL` (saturated electro master).
- Audio Target: **-11.0 LUFS** integrated; raw Detroit analog grit, punchy low-mid pocket, swirling stereo flanged harmonics.

---

### Track 54 — Chrome Boogie Protocol
**Genre & Sub-style:** Electro / Robot Funk — Talkbox P-Funk & Mutating Slice-Break Electro | **Key/Mode & BPM:** E♭ Dorian (`quant` scale=5, semitone=3) · 118 BPM (`clk` rate=`0.379`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
Under spinning disco-laser beams in a retro-futuristic roller rink, articulated androids pop-and-lock to heavy swung boogie funk. A mutating talkbox synth bends soulful chord stabs over sliced breakbeat chops and elastic slap-synth bass.

**Researched Source Material:**
Inspired by Herbie Hancock's *Rockit* (1983), Zapp & Roger's Minimoog/talkbox funk (*More Bounce to the Ounce*), and Aux 88's Detroit electro-bass. Showcases `refrain` probabilistic motif mutation driving an `ensemble-vco` vocoder carrier articulated by `slice-sampler` vocal/percussive chops through `formant`.

**Composed Phrases & Arc:**
- **Mutating Refrain Boogie (`ref1` -> `quant1`):** An 8-cell E♭ Dorian funk motif (`anchor: 1, chance: 35`) locks onto the tonic downbeat while steadily mutating syncopated fills, harmonic spread, and bass wavefolder bite.
- **Slice-Chop Talkbox Vocoder (`slice1.outB` -> `form1` -> `voc1.modulator`):** Rhythmic chops from `slice-sampler` Channel B articulate `ens1`'s brassy 8-oscillator carrier inside `voc1`, while Channel A injects gritty breakbeat fills alongside `bd9`, `clap`, and `hat`.
- **Slap-Fold LPG Bass & Tape Bounce (`vcoB` -> `fold1` -> `lpg1`):** Wavefolded bass pops through a resonant low-pass gate into `warm1` + `tape1` + `verb1` + inline `scope1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.379, pause=0] · `swing1: swing (3)` [swing=0.22, human=0.08, width=0.12, template=1] · `ref1: refrain (12)` [seed=5408, length=8, amount=3, chance=35, anchor=1, mutateKey=1, mutateHarm=1, mutateEnergy=1, mutateMod=1] · `quant1: quant (3)` [scale=5, octave=0, semitone=3] · `euc1: euclid (3)` [length=16, hits=5, rotate=0] · `euc2: euclid (3)` [length=16, hits=4, rotate=4] · `div1: div (2)` [rate1=0.5, rate2=0.25] · `lfo1: lfo (3)` [rateKnob=0.32, waveKnob=0, range=0] | `spacer1: spacer (53)` [hp=53, style=prism] · **31 + 53 = 84 HP** |
| **Row 2** | `bd1: bd9 (6)` [pitch=0.38, decay=0.58, sweepAmt=0.55, sweepDecay=0.35, click=0.5, scoop=0.32, drive=0.35] · `clap1: clap (4)` [tone=0.54, spread=0.58, decay=0.44, res=0.4, drive=0.3, mode=0] · `hat1: hat (3)` [decay=0.34, sizzle=0.65, blend=0.48, model=0] · `slice1: slice-sampler (16)` [tuneA=0, levelA=0.85, sliceA=1, countA=8, tuneB=2, levelB=0.82, sliceB=3, countB=6, kit=1, playModeA=0, orderA=1, playModeB=0, orderB=2] · `mixD: mix (4)` [lvl1=0.86, lvl2=0.56, lvl3=0.68, lvl4=0] | `spacer2: spacer (51)` [hp=51, style=pulse] · **33 + 51 = 84 HP** |
| **Row 3** | `ens1: ensemble-vco (10)` [root=0.38, pitch=0, spread=0.45, scale=2, detune=0.09, oscillatorCount=8, balance=0.55, crossfade=0.72, twist=0.2, warp=0.15, wave=1, stereoMode=0] · `form1: formant (4)` [vowel=0.35, resonance=0.68, shift=0.54, drive=0.32, mix=1, quality=1] · `voc1: vocoder (6)` [analysisGain=1.4, carrierGain=1.15, attackMs=5, releaseMs=95, shift=0.08, sibilance=0.38, mix=1] · `vcoB: vco (3)` [coarse=0.25, fine=0, glide=10] · `fold1: fold (3)` [fold=0.48, sym=0.15] · `lpg1: lpg (6)` [level=0.08, damp=0.42, tone=0.72, resonance=0.2, mode=1] · `mixL: mix (4)` [lvl1=0.82, lvl2=0.72, lvl3=0.74, lvl4=0.58] · `mixR: mix (4)` [lvl1=0.82, lvl2=0.72, lvl3=0.74, lvl4=0.58] | `spacer3: spacer (44)` [hp=44, style=weave] · **40 + 44 = 84 HP** |
| **Row 4** | `warm1: warm (6)` [drive=0.28, comp=0.34, hiCut=0.85, gate=0, mix=0.9, outLvl=0.82, distType=1, loCut=1] · `tape1: tape (8)` [time=0.32, feedback=0.34, mix=0.24, drive=0.25, age=0.22, lowCut=0.35, wow=0.12, headMode=1] · `verb1: verb (4)` [time=0.42, damp=0.48, lowCut=180, preDelay=18, modDepth=0.18, mix=0.22, mode=0] · `scope1: scope (16)` [time=0.38, trigger=0.5, gain1=0.55, gain2=0.55, mode=0] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (47)` [hp=47, style=prism] · **37 + 47 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> swing1.clock`
- `swing1.swung -> ref1.clock`
- `swing1.swung -> euc1.clock`
- `swing1.swung -> euc2.clock`
- `swing1.swung -> hat1.trigClosed`
- `swing1.straight -> div1.clock`
- `div1.out1 -> slice1.trigA`
- `div1.out2 -> hat1.trigOpen`
- `div1.out2 -> ref1.mutateTrig`
- `euc1.trig -> bd1.trig`
- `euc1.trig -> lpg1.strike`
- `euc2.trig -> clap1.trig`
- `euc2.trig -> slice1.trigB`
- `ref1.key -> quant1.cv`
- `quant1.cv -> ens1.root`
- `quant1.cv -> vcoB.vOct`
- `ref1.harm -> ens1.spreadCv`
- `ref1.mod -> form1.vowelCV`
- `ref1.energy -> fold1.foldCV`
- `ref1.energy -> lpg1.cv`
- `lfo1.primary -> voc1.shiftCv`
- `slice1.outB -> form1.audio`
- `form1.out -> voc1.modulator`
- `ens1.mono -> voc1.carrier`
- `vcoB.triangle -> fold1.audio`
- `fold1.out -> lpg1.audio`
- `bd1.out -> mixD.in1`
- `hat1.out -> mixD.in2`
- `slice1.outA -> mixD.in3`
- `mixD.out -> mixL.in1`
- `mixD.out -> mixR.in1`
- `lpg1.out -> mixL.in2`
- `lpg1.out -> mixR.in2`
- `voc1.out -> mixL.in3`
- `voc1.out -> mixR.in3`
- `clap1.outL -> mixL.in4`
- `clap1.outR -> mixR.in4`
- `mixL.out -> warm1.inL`
- `mixR.out -> warm1.inR`
- `warm1.outL -> tape1.audio`
- `warm1.outR -> tape1.inR`
- `tape1.out -> verb1.audioL`
- `tape1.outR -> verb1.audioR`
- `verb1.outL -> scope1.in1`
- `verb1.outR -> scope1.in2`
- `scope1.out1 -> out1.L`
- `scope1.out2 -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `voc1.out` (talkbox funk ensemble stabs), `lpg1.out` (folded slap-synth bass), `scope1.out1` (warm swung master).
- Audio Target: **-11.5 LUFS** integrated; juicy P-funk swing, warm tape saturation, crisp stereo clap and breakbeat snap.

---

## Genre 19: Polyrhythmic Minimalism

### Track 55 — Phasing Loom (5:7:11)
**Genre & Sub-style:** Polyrhythmic Minimalism — Reichian Prime-Cycle Marimba & Harp Phasing | **Key/Mode & BPM:** D Dorian (`quant` scale=5, semitone=2) · 126 BPM (`clk` rate=`0.385`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
In a sunlit timber loft, three wooden looms weave indigo, ochre, and silver threads at prime-numbered shuttle cycles of 5, 7, and 11. Patterns align briefly in dazzling symmetry, drift apart into shimmering counter-rhythms, and re-converge 385 pulses later like interlocking acoustic clockwork.

**Researched Source Material:**
Directly inspired by Steve Reich's *Music for 18 Musicians* (1976), *Nagoya Marimbas* (1994), and *Six Marimbas*. Demonstrates clean multi-row Eurorack architecture using `octo-send` -> `octo-receive` to transmit all 8 polyrhythmic trigger, pitch, and expression lanes across rows without cable clutter.

**Composed Phrases & Arc:**
- **Prime-Number Polyrhythm Bus (`euc5`, `euc7`, `euc11` -> `osend1` -> `orecv1`):** Three co-prime Euclidean cycles (3/5, 4/7, 5/11) phase perpetually over a locked 5-step `seq1` and semi-locked `turing1` register in D Dorian.
- **Opposing Stereo Marimba Pair (`pluck1` L / `pluck2` R):** Dual Karplus-Strong mallets panned across the stereo stage trade interlocking hockets, reinforced by `orch-harp` arpeggiations and `resbank` wooden-bar resonance.
- **Offset Stereo Delay & Hall (`dlyL`/`dlyR` -> `hall1` -> `db1`):** Asymmetric stereo delay times (0.33 vs 0.44) multiply the rhythmic tapestry before blooming inside a bright wood concert hall.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.385, pause=0] · `euc5: euclid (3)` [length=5, hits=3, rotate=0] · `euc7: euclid (3)` [length=7, hits=4, rotate=1] · `euc11: euclid (3)` [length=11, hits=5, rotate=2] · `seq1: seq (4)` [step1=0, step2=0.17, step3=0.42, step4=0.58, step5=0.75, step6=0.42, step7=0.25, step8=0.83, length=5, range=1, direction=0] · `turing1: turing (4)` [lock=0.78, scale=0.65, length=5] · `quant1: quant (3)` [scale=5, octave=0, semitone=2] · `quant2: quant (3)` [scale=5, octave=1, semitone=2] · `ochd1: ochd (4)` [rate=0.18, rateCvAmt=0.2] · `osend1: octo-send (4)` [] | `spacer1: spacer (51)` [hp=51, style=weave] · **33 + 51 = 84 HP** |
| **Row 2** | `orecv1: octo-receive (4)` [] · `pluck1: pluck (4)` [pitch=0.44, decay=0.62, damp=0.64, position=0.28, pressure=0.52, mode=0] · `pluck2: pluck (4)` [pitch=0.44, decay=0.58, damp=0.7, position=0.45, pressure=0.48, mode=0] · `harp1: orch-harp (6)` [pitch=0.46, decay=0.74, damp=0.55, body=0.58] · `res1: resbank (10)` [frequency=0.44, frequencyAmt=0.1, structure=0.32, structureAmt=0.22, brightness=0.58, brightnessAmt=0.28, damping=0.54, dampingAmt=0.15, position=0.38, model=0, polyphony=2] | `spacer2: spacer (56)` [hp=56, style=contour] · **28 + 56 = 84 HP** |
| **Row 3** | `mixL: mix (4)` [lvl1=0.82, lvl2=0.35, lvl3=0.72, lvl4=0.62] · `mixR: mix (4)` [lvl1=0.35, lvl2=0.82, lvl3=0.72, lvl4=0.62] · `dlyL: dly (4)` [time=0.33, feedback=0.38, mix=0.28] · `dlyR: dly (4)` [time=0.44, feedback=0.38, mix=0.28] | `spacer3: spacer (68)` [hp=68, style=weave] · **16 + 68 = 84 HP** |
| **Row 4** | `hall1: orch-hall (6)` [size=0.68, decay=0.62, damp=0.46, stage=0.48, mix=0.38] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (71)` [hp=71, style=contour] · **13 + 71 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> euc5.clock`
- `clk1.clock -> euc7.clock`
- `clk1.clock -> euc11.clock`
- `euc5.trig -> seq1.clock`
- `euc7.trig -> turing1.clock`
- `seq1.cv -> quant1.cv`
- `turing1.cv -> quant2.cv`
- `euc5.trig -> osend1.in1`
- `euc7.trig -> osend1.in2`
- `euc11.trig -> osend1.in3`
- `quant1.cv -> osend1.in4`
- `quant2.cv -> osend1.in5`
- `ochd1.out1 -> osend1.in6`
- `ochd1.out2 -> osend1.in7`
- `ochd1.out3 -> osend1.in8`
- `osend1.link -> orecv1.link`
- `orecv1.out1 -> pluck1.trigger`
- `orecv1.out2 -> pluck2.trigger`
- `orecv1.out3 -> harp1.trig`
- `orecv1.out3 -> res1.strum`
- `orecv1.out4 -> pluck1.vOct`
- `orecv1.out4 -> res1.vOct`
- `orecv1.out5 -> pluck2.vOct`
- `orecv1.out5 -> harp1.vOct`
- `orecv1.out6 -> pluck1.dampCV`
- `orecv1.out6 -> res1.brightnessCv`
- `orecv1.out7 -> pluck2.positionCV`
- `orecv1.out7 -> harp1.dampCV`
- `orecv1.out8 -> res1.structureCv`
- `pluck1.out -> mixL.in1`
- `pluck1.out -> mixR.in1`
- `pluck2.out -> mixL.in2`
- `pluck2.out -> mixR.in2`
- `harp1.outL -> mixL.in3`
- `harp1.outR -> mixR.in3`
- `res1.odd -> mixL.in4`
- `res1.even -> mixR.in4`
- `mixL.out -> dlyL.audio`
- `mixR.out -> dlyR.audio`
- `dlyL.out -> hall1.inL`
- `dlyR.out -> hall1.inR`
- `hall1.outL -> db1.L`
- `hall1.outR -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `osend1.link` (8-channel polyrhythmic bus), `pluck1.out` (5-cycle marimba hocket), `db1.outL` (concert-hall minimalist stereo mix).
- Audio Target: **-14.0 LUFS** integrated; luminous acoustic stereo separation with crystalline mallet articulation and zero mud.

---

### Track 56 — Koyaanisqatsi Arpeggio Engine
**Genre & Sub-style:** Polyrhythmic Minimalism — Philip Glass Additive Chamber Minimalism | **Key/Mode & BPM:** A Minor (`changes` key=9, scale=5) · 132 BPM (`clk` rate=`0.389`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
Time-lapse clouds race across brutalist concrete canyons as commuter headlights merge into twin rivers of red and gold. Relentless woodwind triads spin in 6-against-4 additive spirals beneath monumental sustained choir chords and thunderous 5/8 orchestral timpani.

**Researched Source Material:**
Directly inspired by Philip Glass's *Koyaanisqatsi* (1982), *Glassworks* ("Floe" / "Façades"), and *Einstein on the Beach* (1976). Combines a 6-step `refrain` + motoric `arp` ostinato against a 4-bar `changes` harmonic cycle and 10-step (5/8) `euclid` timpani accents, routed cleanly across rows via `octo-send` -> `octo-receive` into a full orchestral quartet (`orch-winds`, `orch-strings`, `orch-choir`, `orch-timpani`).

**Composed Phrases & Arc:**
- **Additive Ostinato (`arp1` + `ref1` -> `winds1`):** Fast 16th-note reed arpeggios spin incessantly in A Minor while `ref1.energy` accents 6-note groupings against the 4/4 bar line.
- **Liturgical Chamber Swells (`chg1` + `adsr1` + `mutes1` -> `str1` + `choir1`):** Broad sustained strings anchor the i–VI–III–VII progression while `div1.out2 -> mutes1.mute3` brings the orchestral choir in and out in grand 8-bar structural arches.
- **5/8 Timpani Punctuation (`euc5` -> `timp1`):** Accented kettle drums strike cross-rhythmic downbeats, unified through `orch-hall`, gentle mastering `comp1`, and inline `rec1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.389, pause=0] · `div1: div (2)` [rate1=0.25, rate2=0.0625] · `euc5: euclid (3)` [length=10, hits=3, rotate=0] · `chg1: changes (4)` [key=9, scale=5, changes=4, motion=1, chordDiv=4] · `ref1: refrain (12)` [seed=5604, length=6, amount=2, chance=22, anchor=1] · `arp1: arp (3)` [root=9, chord=2, mode=2, octaves=2] · `ochd1: ochd (4)` [rate=0.2, rateCvAmt=0.2] · `osend1: octo-send (4)` [] | `spacer1: spacer (50)` [hp=50, style=dunes] · **34 + 50 = 84 HP** |
| **Row 2** | `orecv1: octo-receive (4)` [] · `mutes1: mutes (8)` [on1=1, on2=1, on3=1, on4=1] · `winds1: orch-winds (6)` [pitch=0.52, breath=0.62, air=0.22, vibrato=0.25, release=0.18, bore=1] · `str1: orch-strings (8)` [pitch=0.42, bow=0.58, vibrato=0.3, ensemble=0.7, body=0.58, release=0.58, section=0] · `choir1: orch-choir (8)` [pitch=0.45, vowel=0.28, breath=0.28, ensemble=0.72, attack=0.48, release=0.62, voice=0] · `timp1: orch-timpani (6)` [pitch=0.32, decay=0.64, mallet=0.52, tension=0.45, kettle=0.58] | `spacer2: spacer (44)` [hp=44, style=contour] · **40 + 44 = 84 HP** |
| **Row 3** | `adsr1: adsr (4)` [attack=0.55, decay=0.48, sustain=0.85, release=0.65] · `mixL: mix (4)` [lvl1=0.74, lvl2=0.68, lvl3=0.65, lvl4=0.72] · `mixR: mix (4)` [lvl1=0.74, lvl2=0.68, lvl3=0.65, lvl4=0.72] | `spacer3: spacer (72)` [hp=72, style=dunes] · **12 + 72 = 84 HP** |
| **Row 4** | `hall1: orch-hall (6)` [size=0.78, decay=0.72, damp=0.42, stage=0.52, mix=0.44] · `comp1: comp (8)` [threshold=0.58, ratio=0.42, attack=0.55, release=0.48, makeup=0.42, mix=0.85, color=0, mode=0] · `rec1: rec (4)` [record=0] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (63)` [hp=63, style=contour] · **21 + 63 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> div1.clock`
- `clk1.clock -> euc5.clock`
- `clk1.clock -> ref1.clock`
- `clk1.clock -> arp1.trigger`
- `div1.out1 -> chg1.clock`
- `chg1.root -> arp1.rootCV`
- `arp1.gate -> osend1.in1`
- `arp1.cv -> osend1.in2`
- `chg1.root -> osend1.in3`
- `div1.out1 -> osend1.in4`
- `euc5.trig -> osend1.in5`
- `ref1.energy -> osend1.in6`
- `ochd1.out1 -> osend1.in7`
- `div1.out2 -> osend1.in8`
- `osend1.link -> orecv1.link`
- `orecv1.out1 -> mutes1.in1`
- `orecv1.out4 -> adsr1.gate`
- `adsr1.env -> mutes1.in2`
- `adsr1.env -> mutes1.in3`
- `orecv1.out8 -> mutes1.mute3`
- `orecv1.out5 -> mutes1.in4`
- `mutes1.out1 -> winds1.gate`
- `orecv1.out2 -> winds1.vOct`
- `orecv1.out6 -> winds1.breathCV`
- `mutes1.out2 -> str1.gate`
- `orecv1.out3 -> str1.vOct`
- `orecv1.out7 -> str1.expr`
- `mutes1.out3 -> choir1.gate`
- `orecv1.out3 -> choir1.vOct`
- `orecv1.out7 -> choir1.vowelCV`
- `mutes1.out4 -> timp1.trig`
- `orecv1.out3 -> timp1.vOct`
- `orecv1.out6 -> timp1.accent`
- `winds1.out -> mixL.in1`
- `winds1.out -> mixR.in1`
- `str1.outL -> mixL.in2`
- `str1.outR -> mixR.in2`
- `choir1.outL -> mixL.in3`
- `choir1.outR -> mixR.in3`
- `timp1.out -> mixL.in4`
- `timp1.out -> mixR.in4`
- `mixL.out -> hall1.inL`
- `mixR.out -> hall1.inR`
- `hall1.outL -> comp1.inL`
- `hall1.outR -> comp1.inR`
- `comp1.outL -> rec1.L`
- `comp1.outR -> rec1.R`
- `rec1.outL -> out1.L`
- `rec1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `winds1.out` (motorik 16th-note reed ostinato), `choir1.outL` (8-bar gated liturgical swells), `rec1.outL` (full chamber hall master).
- Audio Target: **-13.5 LUFS** integrated; panoramic orchestral depth with driving motoric clarity and resonant timpani weight.

---

### Track 57 — In C: Twelve-Cycle Lattice
**Genre & Sub-style:** Polyrhythmic Minimalism — Terry Riley / Zen-Funk Polymetric Cell Canon | **Key/Mode & BPM:** C Major (`quant` scale=1, semitone=0) · 120 BPM (`clk` rate=`0.381`) | **Rack Size:** 3 rows (84 HP each)

**Story & Painted Scene:**
Twelve ceramic bells hang in a minimalist Kyoto courtyard above raked gravel. A steady wooden pulse anchors overlapping 9-step and 13-step rhythmic cells that advance independently like ensemble players turning pages of a score, weaving a hypnotic acoustic canon in pure C Major.

**Researched Source Material:**
Inspired by Terry Riley's *In C* (1964, steady pulse with asynchronously advancing melodic cells), Nik Bärtsch's Ronin (*Zen Funk* polymetric grooves), and Dawn of Midi's *Dysnomia* (2013). Uses `seq-switch` to cycle four polymetric trigger cells (`casc1` + `euc9` + `euc13`), `cv-rec` to loop evolving pitch accents, and `loop` + `strip` + inline `spectrum` feeding a `matrix` stereo soundstage.

**Composed Phrases & Arc:**
- **The Pulse (`fperc1`):** Dry studio-mode `fold-perc` driven by `casc1.lane3` acts as the crisp wooden high-C pulse anchoring the lattice.
- **9:13 Cell Switching (`sw1` + `cvrec1` -> `pluck1` & `wt1`/`lpg1`):** `div1.out1` steps `seq-switch` through four distinct rhythmic cells (cascade 9, Euclid 5/9, Euclid 7/13, cascade offset), capturing living pitch/gate cells in `cv-rec` for `pluck1` while striking glassy wavetable chimes through `lpg1`.
- **Phased Canon Loop (`lpg1` -> `loop1` -> `strip1` -> `spec1` -> `mat1`):** `loop1` records and overdubs bell phrases in strict tempo canon, EQ-sculpted by `strip1`, visualized inline by `spectrum`, and cross-blended into stereo across `matrix` into `verb1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.381, pause=0] · `casc1: cascade (4)` [fill=9, rotate=2, resetAction=0] · `euc9: euclid (3)` [length=9, hits=5, rotate=0] · `euc13: euclid (3)` [length=13, hits=7, rotate=3] · `div1: div (2)` [rate1=0.25, rate2=0.0625] · `sw1: seq-switch (4)` [steps=4] · `seq1: seq (4)` [step1=0, step2=0.33, step3=0.58, step4=0.33, step5=0.75, step6=0.58, step7=0.92, step8=0.58, length=7, range=1, direction=0] · `quant1: quant (3)` [scale=1, octave=0, semitone=0] · `cvrec1: cv-rec (10)` [mode=1, shape=0, playMode=0, record=1] | `spacer1: spacer (49)` [hp=49, style=weave] · **35 + 49 = 84 HP** |
| **Row 2** | `fperc1: fold-perc (10)` [pitch=0.38, attack=0.04, decay=0.28, damp=0.4, morph=0.22, harmonic=0.42, spread=0.25, fold=0.18, mode=0, studio=1, range=1] · `pluck1: pluck (4)` [pitch=0.46, decay=0.62, damp=0.62, position=0.35, pressure=0.52, mode=0] · `wt1: wavetable (4)` [coarse=0.46, bank=1, position=0.28, scanAmt=0.55, fmAmt=0.08, level=0.85, interp=1] · `lpg1: lpg (6)` [level=0.05, damp=0.38, tone=0.72, resonance=0.12, mode=1] · `mat1: matrix (8)` [a1=0.72, a2=0.68, a3=0.45, a4=0.62, b1=0.72, b2=0.45, b3=0.68, b4=0.62] | `spacer2: spacer (52)` [hp=52, style=prism] · **32 + 52 = 84 HP** |
| **Row 3** | `loop1: loop (6)` [length=0.5, mix=0.52, level=0.78, reverse=0, halfSpeed=0, mode=1] · `strip1: strip (4)` [gain=0.52, hpf=60, low=1.5, midFreq=0.45, midGain=1.8, high=2] · `spec1: spectrum (12)` [floor=0.48, decay=0.65, scale=1] · `verb1: verb (4)` [time=0.58, damp=0.42, lowCut=120, preDelay=20, modDepth=0.24, mix=0.34, mode=0] · `out1: out (3)` [volume=0.82] | `spacer3: spacer (55)` [hp=55, style=weave] · **29 + 55 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> casc1.clock`
- `clk1.clock -> euc9.clock`
- `clk1.clock -> euc13.clock`
- `clk1.clock -> div1.clock`
- `clk1.clock -> cvrec1.clock`
- `euc9.trig -> seq1.clock`
- `div1.out1 -> sw1.clock`
- `div1.out2 -> cvrec1.recordTrig`
- `div1.out2 -> loop1.recTrig`
- `casc1.lane1 -> sw1.in1`
- `euc9.trig -> sw1.in2`
- `euc13.trig -> sw1.in3`
- `casc1.lane2 -> sw1.in4`
- `casc1.lane3 -> fperc1.trigger`
- `seq1.cv -> quant1.cv`
- `quant1.cv -> cvrec1.cv1In`
- `sw1.commonOut -> cvrec1.gate1In`
- `sw1.commonOut -> lpg1.strike`
- `cvrec1.cv1Out -> pluck1.vOct`
- `cvrec1.cv1Out -> wt1.vOct`
- `cvrec1.cv1Out -> fperc1.pitchCV`
- `cvrec1.gate1Out -> pluck1.trigger`
- `wt1.out -> lpg1.audio`
- `lpg1.out -> loop1.in`
- `loop1.out -> strip1.in`
- `strip1.out -> spec1.audio`
- `fperc1.out -> mat1.in1`
- `pluck1.out -> mat1.in2`
- `lpg1.out -> mat1.in3`
- `spec1.out -> mat1.in4`
- `mat1.outA -> verb1.audioL`
- `mat1.outB -> verb1.audioR`
- `verb1.outL -> out1.L`
- `verb1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `sw1.commonOut` (rotating 9:13 cell trigger stream), `spec1.out` (canon-looped C Major chimes), `verb1.outL` (balanced polymetric stereo field).
- Audio Target: **-13.5 LUFS** integrated; crisp zen-funk percussion transients locked with luminous stereo bell overtones.

---

## Genre 20: Spectral / Glitch Lab

### Track 58 — Datamatrix Impulse 04
**Genre & Sub-style:** Spectral / Glitch Lab — Sine-Click Microsound & Boolean Comparator Precision | **Key/Mode & BPM:** Atonal / Test-Tone Sine Ratios · 128 BPM (`clk` rate=`0.386`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
Inside a pitch-black data-center cleanroom, optical fiber racks pulse white-hot telemetry bursts in rigid millisecond grids. Sub-bass sine impulses punch through surgical silence like heartbeat monitors while micro-clicks, ring-modulated high-frequency pings, and bit-reduced noise hiss sketch austere geometric waveforms across dual laboratory instruments.

**Researched Source Material:**
Directly inspired by Ryoji Ikeda's *Dataplex* (2005) and *Test Pattern*, plus Alva Noto's *Xerrox* and *Transall* series on Raster-Noton. Relies on pure window-comparator boolean logic (`cmp2` + `logic`) to derive micro-rhythmic click trains (`burst1`), razor-short `tgate` digital hiss, and sine-wave sub-impulses, inspected live through inline `spectrum`, `scope`, and `db`.

**Composed Phrases & Arc:**
- **Boolean Comparator Engine (`rnd1` + `lfo1` -> `cmp1` -> `logic1`):** Window comparator `cmp2` slices continuous voltages into crisp gates, `xor` edges, and `ff` flip-flop sub-pulses, combined in `logic1` (`and`/`or`) and structurally gated by `mutes1`.
- **Sub-Sine vs. Micro-Click Polarity (`cvco1.fund` vs. `nse1` + `ring1`):** Pure sub-sine pulses (`vca1.ch1`) anchor the 128 BPM grid while `burst1` fires rapid microsecond clicks through `tgate1` -> inline `spectrum` -> `crush1`, counterpointed by high 3.5 kHz `ring1` pings.
- **Matrix Geometry & Instrumentation (`mat1` -> `scope1` -> `db1`):** Dry and bit-crushed signals pan asymmetrically across `matrix` into stereo oscilloscope `scope1` and `db1`.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.386, pause=0] · `rnd1: rnd (3)` [rate=0.72, amp=0.9, seed=5804] · `lfo1: lfo (3)` [rateKnob=0.58, waveKnob=0.3, range=0] · `cmp1: cmp2 (6)` [shift1=0.4, size1=3.2, shift2=-0.6, size2=2.8] · `logic1: logic (2)` [] · `burst1: burst (6)` [tempo=260, quantity=6, distribution=0.45, timeFactor=4, probability=0.68, cycle=0, includeFirstPulse=1, retrigger=1] · `div1: div (2)` [rate1=0.5, rate2=0.125] · `mutes1: mutes (8)` [on1=1, on2=1, on3=1, on4=1] | `spacer1: spacer (52)` [hp=52, style=weave] · **32 + 52 = 84 HP** |
| **Row 2** | `cvco1: complex-vco (6)` [coarse=0.18, tzFmAmt=0.12, fundLevel=0.95, evenLevel=0.1, oddLevel=0.25] · `vco1: vco (3)` [coarse=0.78, fine=0, glide=0] · `vco2: vco (3)` [coarse=0.62, fine=0.35, glide=0] · `ring1: ring (2)` [mix=0.92] · `nse1: nse (2)` [rate=1, vcaMode=1] · `vca1: vca (4)` [ch1Gain=0.85, ch2Gain=0.78] · `tgate1: tgate (4)` [threshold=-22, hold=8, release=24, punch=0.75, range=-54] · `crush1: crush (4)` [bits=0.28, rate=0.42, tone=0.82, mix=0.68] | `spacer2: spacer (56)` [hp=56, style=pulse] · **28 + 56 = 84 HP** |
| **Row 3** | `mat1: matrix (8)` [a1=0.85, a2=0.72, a3=0.65, a4=0.45, b1=0.85, b2=0.45, b3=0.65, b4=0.72] · `spec1: spectrum (12)` [floor=0.42, decay=0.55, scale=1] | `spacer3: spacer (64)` [hp=64, style=weave] · **20 + 64 = 84 HP** |
| **Row 4** | `scope1: scope (16)` [time=0.28, trigger=0.5, gain1=0.6, gain2=0.6, mode=0] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (61)` [hp=61, style=pulse] · **23 + 61 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> rnd1.clock`
- `clk1.clock -> div1.clock`
- `rnd1.smooth -> cmp1.in1`
- `lfo1.primary -> cmp1.in2`
- `cmp1.out1 -> logic1.andA`
- `clk1.clock -> logic1.andB`
- `cmp1.xor -> logic1.orA`
- `cmp1.ff -> logic1.orB`
- `logic1.and -> mutes1.in1`
- `logic1.or -> burst1.trig`
- `burst1.out -> mutes1.in2`
- `cmp1.not2 -> mutes1.in3`
- `div1.out2 -> mutes1.mute3`
- `mutes1.out1 -> vca1.ch1CV`
- `mutes1.out2 -> nse1.trigger`
- `mutes1.out2 -> tgate1.key`
- `mutes1.out3 -> vca1.ch2CV`
- `cvco1.fund -> vca1.ch1In`
- `vco1.triangle -> ring1.x`
- `vco2.pulse -> ring1.y`
- `ring1.out -> vca1.ch2In`
- `nse1.noise -> tgate1.in`
- `tgate1.out -> spec1.audio`
- `vca1.ch2Out -> crush1.inL`
- `spec1.out -> crush1.inR`
- `vca1.ch1Out -> mat1.in1`
- `crush1.outL -> mat1.in2`
- `crush1.outR -> mat1.in3`
- `vca1.ch2Out -> mat1.in4`
- `mat1.outA -> scope1.in1`
- `mat1.outB -> scope1.in2`
- `scope1.out1 -> db1.L`
- `scope1.out2 -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `cmp1.xor` (boolean comparator glitch rhythm), `spec1.out` (micro-click spectral transients), `scope1.out1` (clinical stereo impulse master).
- Audio Target: **-12.5 LUFS** integrated; surgical dynamic contrast between pure centered 55 Hz sub-sines and hyper-crisp stereo micro-clicks.

---

### Track 59 — Scratched Disc Microsound
**Genre & Sub-style:** Spectral / Glitch Lab — Skipping-CD Microsound & Cybernetic Granular Loop | **Key/Mode & BPM:** F♯ Minor Pentatonic (`quant` scale=11, semitone=6) · 112 BPM (`clk` rate=`0.375`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
A laser pickup skips endlessly across a hand-painted compact disc, turning microsecond fractures of glass harp and percussion into a hypnotic, stuttering mosaic. Every glitch feeds back into pitch and envelope sensors that command the disc to reverse, freeze, and blossom into shimmering clouds of microsound.

**Researched Source Material:**
Inspired by Markus Popp / Oval's *94diskont* (1995, rhythmic CD skip-loops), Curtis Roads's *Microsound* (2001), and Autechre's *Confield* (2001). Builds a genuine cybernetic microsound feedback loop where `envf` and `pitch-track` listen to live stuttering slices (`slice-sampler` + `resbank`) to steer `cmp2` loop reversals and `granulita` grain pitch, monitored inline on both `plot` and `spectrogram`.

**Composed Phrases & Arc:**
- **Skipping-Disc Stutter (`pseq1` + `burst1` -> `slice1` -> `loop1` -> `plot1`):** Probabilistic gates trigger rapid micro-slices on Channel A into a tight 28%-length `loop1`, whose `reverseTrig` is fired whenever `envf1` crosses `cmp1`'s comparator window—producing uncanny optical-skip reversals traced on `plot1`.
- **Resonant Glass Shards (`slice1.outB` -> `res1` -> `spgram1`):** Channel B excites `resbank`, whose tracked pitch (`ptrk1` -> `quant1`) recursively tunes `res1` and `gran1.pitchCV` to F♯ Minor Pentatonic shards inspected on `spectrogram`.
- **Granular Frost Cloud (`crush1` -> `gran1` -> `shim1`):** Bit-reduced stutter loops dissolve into fifth-interval (`interval: 7`) granular shimmer clouds.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.375, pause=0] · `pseq1: prob-seq (14)` [seed=5911, length=8, fallbackBpm=112] · `burst1: burst (6)` [tempo=224, quantity=7, distribution=-0.4, timeFactor=3, probability=0.65, cycle=0, includeFirstPulse=1, retrigger=1] · `div1: div (2)` [rate1=0.25, rate2=0.125] · `cmp1: cmp2 (6)` [shift1=0.5, size1=3.5, shift2=-0.3, size2=2.5] · `quant1: quant (3)` [scale=11, octave=0, semitone=6] · `ochd1: ochd (4)` [rate=0.34, rateCvAmt=0.35] | `spacer1: spacer (47)` [hp=47, style=prism] · **37 + 47 = 84 HP** |
| **Row 2** | `slice1: slice-sampler (16)` [tuneA=3, levelA=0.85, sliceA=2, countA=12, tuneB=-5, levelB=0.8, sliceB=5, countB=10, kit=2, playModeA=1, orderA=2, playModeB=1, orderB=3] · `res1: resbank (10)` [frequency=0.52, frequencyAmt=0.25, structure=0.48, structureAmt=0.35, brightness=0.68, brightnessAmt=0.3, damping=0.45, dampingAmt=0.25, position=0.4, model=0, polyphony=2] · `envf1: envf (3)` [threshold=0.1, gain=0.65, slope=0.2] · `ptrk1: pitch-track (4)` [level=0.5, smooth=18, range=0] · `crush1: crush (4)` [bits=0.42, rate=0.28, tone=0.78, mix=0.52] | `spacer2: spacer (47)` [hp=47, style=orbit] · **37 + 47 = 84 HP** |
| **Row 3** | `loop1: loop (6)` [length=0.28, mix=0.58, level=0.82, reverse=0, halfSpeed=0, mode=1] · `plot1: plot (12)` [time=0.35, freeze=0] · `spgram1: spectrogram (14)` [time=0.48, floor=0.45, freeze=0] · `mixL: mix (4)` [lvl1=0.76, lvl2=0.72, lvl3=0, lvl4=0] · `mixR: mix (4)` [lvl1=0.72, lvl2=0.76, lvl3=0, lvl4=0] | `spacer3: spacer (44)` [hp=44, style=prism] · **40 + 44 = 84 HP** |
| **Row 4** | `gran1: granulita (8)` [blend=0.48, pitch=0.5, chord=0.22, voice=0.35, verb=0.42, count=0.62, length=0.28, direction=2, hitMode=1] · `shim1: shimmer (10)` [decay=0.66, size=0.62, diffusion=0.82, preDelay=0.18, damp=0.38, lowCut=140, modDepth=0.32, interval=7, shimmer=0.34, mix=0.38, route=1] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (63)` [hp=63, style=orbit] · **21 + 63 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> pseq1.clock`
- `clk1.clock -> div1.clock`
- `pseq1.gate -> burst1.trig`
- `pseq1.gate -> slice1.trigB`
- `pseq1.eoc -> res1.strum`
- `burst1.out -> slice1.trigA`
- `div1.out1 -> loop1.recTrig`
- `ochd1.out1 -> cmp1.in2`
- `ochd1.out2 -> res1.structureCv`
- `ochd1.out3 -> gran1.lengthCV`
- `ochd1.out4 -> shim1.shimmerCV`
- `slice1.outA -> loop1.in`
- `slice1.outA -> envf1.audio`
- `envf1.env -> cmp1.in1`
- `cmp1.xor -> loop1.reverseTrig`
- `cmp1.out1 -> gran1.hit`
- `loop1.out -> plot1.audio`
- `burst1.eoc -> plot1.trig`
- `slice1.outB -> res1.audio`
- `res1.mix -> spgram1.audio`
- `res1.mix -> ptrk1.audio`
- `ptrk1.pitch -> quant1.cv`
- `quant1.cv -> res1.vOct`
- `quant1.cv -> gran1.pitchCV`
- `plot1.out -> crush1.inL`
- `spgram1.out -> crush1.inR`
- `crush1.outL -> mixL.in1`
- `crush1.outR -> mixR.in1`
- `res1.odd -> mixL.in2`
- `res1.even -> mixR.in2`
- `mixL.out -> gran1.inL`
- `mixR.out -> gran1.inR`
- `gran1.outL -> shim1.inL`
- `gran1.outR -> shim1.inR`
- `shim1.outL -> out1.L`
- `shim1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `plot1.out` (CD-skip micro-loop stutter), `spgram1.out` (glass resonator spectral shards), `shim1.outL` (microsound granular cloud).
- Audio Target: **-14.0 LUFS** integrated; delicate pointillist stereo sparkle with sudden reversed glitch hiccups and warm fifth-interval tails.

---

### Track 60 — Spectral Phase Deconstruction
**Genre & Sub-style:** Spectral / Glitch Lab — IRCAM-Style Spectral Vocoder, Formant & Ring-Mod Lab | **Key/Mode & BPM:** Chromatic Spectral Ratios (`quant` scale=0) · 122 BPM (`clk` rate=`0.382`) | **Rack Size:** 4 rows (84 HP each)

**Story & Painted Scene:**
In a subterranean acoustics research bunker, a dense harmonic cluster is fed through rotating spectral prisms, shattered by boolean glitch impulses, and reconstructed as alien speech. Twin analyzers (`spectrum` and `spectrogram`) glow amber and emerald as phase-warped tape smears razor-sharp vocal shards across a dizzying stereo axis.

**Researched Source Material:**
Inspired by Richard Devine's hyper-detailed modular sound-design études (*Sort\Lave*, 2018), Florian Hecker's spectral synthesis works (*Speculative Solution*), and Morton Subotnick's *Silver Apples of the Moon* (1967). Unites nearly every spectral processor in the rack (`complex-vco`, `ensemble-vco`, `ring`, `pwm`, `vocoder`, `formant`, `fold`, `crush`, `dj-filter`, `tape`) under a `chaos`/`joystick`/`cmp2`/`logic` control matrix with full inline instrumentation (`spectrum`, `spectrogram`, `rec`, `db`).

**Composed Phrases & Arc:**
- **Hyper-Rich Spectral Carrier (`cvco1` × `ens1` -> `ring1` -> `pwm1` -> `spec1`):** A TZ-FM complex oscillator ring-modulates a 10-oscillator cluster (rhythmically frozen by `logic1.and -> ens1.freeze`), sliced through `pwm1` and monitored inline on `spectrum` before entering `voc1.carrier`.
- **Glitch-Impulse Vocoding & Wavefolding (`logic1.or` -> `nse1` -> `voc1.modulator` -> `fold1` -> `spgram1`):** Erratic boolean noise bursts carve razor-sharp spectral windows out of the harmonic carrier, folded aggressively and tracked inline on `spectrogram` before entering stereo `form1` opposite `ens1.outB`.
- **4-Corner Vector Tilt & Tape Warp (`joy1` -> `crush1` -> `djf1` -> `tape1` -> `rec1` -> `db1`):** `joystick` continuously orbits cross-FM, formant vowels, vocoder shift, and `dj-filter` spectral tilt, ending in wobbly tape degradation and mastered inline capture.

**Patch Plan (Exact Contract):**

| Row | Modules (`id: type (HP)` + non-default params) | Spacer Fill & Total |
|---|---|---|
| **Row 1** | `clk1: clk (2)` [rate=0.382, pause=0] · `chaos1: chaos (4)` [rate=0.36, character=0.68, depth=0.9] · `rnd1: rnd (3)` [rate=0.62, amp=0.85, seed=6012] · `joy1: joystick (10)` [x=0, y=0, cv1Amt=0.9, cv2Amt=0.9, range=0, sense=1] · `cmp1: cmp2 (6)` [shift1=0.2, size1=3, shift2=-0.4, size2=3.4] · `logic1: logic (2)` [] · `quant1: quant (3)` [scale=0, octave=0, semitone=0] | `spacer1: spacer (54)` [hp=54, style=prism] · **30 + 54 = 84 HP** |
| **Row 2** | `cvco1: complex-vco (6)` [coarse=0.36, tzFmAmt=0.55, phaseAmt=0.42, fundLevel=0.72, evenLevel=0.58, oddLevel=0.68] · `ens1: ensemble-vco (10)` [root=0.34, pitch=0, spread=0.55, scale=6, detune=0.14, oscillatorCount=10, balance=0.5, crossfade=0.75, crossFm=0.28, twist=0.32, warp=0.24, drift=0.3, wave=1, stereoMode=1] · `ring1: ring (2)` [mix=0.82] · `pwm1: pwm (3)` [pw=0.45, pwmAmt=0.65] · `nse1: nse (2)` [rate=0.92, vcaMode=1] · `voc1: vocoder (6)` [analysisGain=1.45, carrierGain=1.15, attackMs=4, releaseMs=85, shift=0.18, sibilance=0.45, mix=0.92] · `form1: formant (4)` [vowel=0.42, resonance=0.72, shift=0.56, drive=0.32, mix=0.88, quality=1] · `fold1: fold (3)` [fold=0.52, sym=0.18] | `spacer2: spacer (48)` [hp=48, style=pulse] · **36 + 48 = 84 HP** |
| **Row 3** | `spec1: spectrum (12)` [floor=0.45, decay=0.58, scale=1] · `spgram1: spectrogram (14)` [time=0.52, floor=0.45, freeze=0] · `crush1: crush (4)` [bits=0.38, rate=0.32, tone=0.76, mix=0.48] · `djf1: dj-filter (8)` [sweep=0.08, resonance=0.28, tilt=0.15, lpAmount=0.2, hpAmount=0.15, limit=1, tiltRoute=1] | `spacer3: spacer (46)` [hp=46, style=weave] · **38 + 46 = 84 HP** |
| **Row 4** | `tape1: tape (8)` [time=0.36, feedback=0.42, mix=0.32, drive=0.28, age=0.28, lowCut=0.25, wow=0.24, crinkle=0.12, headMode=2] · `rec1: rec (4)` [record=0] · `db1: db (4)` [mode=0, hold=1] · `out1: out (3)` [volume=0.82] | `spacer4: spacer (65)` [hp=65, style=prism] · **19 + 65 = 84 HP** |

**Exact Cable List:**
- `clk1.clock -> rnd1.clock`
- `chaos1.x -> joy1.cv1`
- `rnd1.smooth -> joy1.cv2`
- `chaos1.y -> cmp1.in1`
- `rnd1.step -> cmp1.in2`
- `cmp1.out1 -> logic1.andA`
- `clk1.clock -> logic1.andB`
- `cmp1.xor -> logic1.orA`
- `joy1.trig -> logic1.orB`
- `rnd1.step -> quant1.cv`
- `quant1.cv -> cvco1.vOct`
- `quant1.cv -> ens1.root`
- `joy1.a -> ens1.crossFmCv`
- `joy1.b -> form1.vowelCV`
- `joy1.c -> voc1.shiftCv`
- `joy1.d -> djf1.tiltCV`
- `joy1.x -> cvco1.phase`
- `joy1.y -> pwm1.pwmCV`
- `logic1.and -> ens1.freeze`
- `logic1.or -> nse1.trigger`
- `cvco1.full -> ring1.x`
- `ens1.mono -> ring1.y`
- `ring1.out -> pwm1.in`
- `pwm1.out -> spec1.audio`
- `spec1.out -> voc1.carrier`
- `nse1.noise -> voc1.modulator`
- `voc1.out -> fold1.audio`
- `fold1.out -> spgram1.audio`
- `spgram1.out -> form1.audio`
- `ens1.outB -> form1.inR`
- `form1.out -> crush1.inL`
- `form1.outR -> crush1.inR`
- `crush1.outL -> djf1.inL`
- `crush1.outR -> djf1.inR`
- `djf1.outL -> tape1.audio`
- `djf1.outR -> tape1.inR`
- `tape1.out -> rec1.L`
- `tape1.outR -> rec1.R`
- `rec1.outL -> db1.L`
- `rec1.outR -> db1.R`
- `db1.outL -> out1.L`
- `db1.outR -> out1.R`

**Socket Probes & Audio Targets:**
- Probes: `spec1.out` (ring-modulated PWM spectral carrier), `spgram1.out` (glitch-vocoded folded formants), `db1.outL` (tape-warped spectral master).
- Audio Target: **-12.5 LUFS** integrated; hyper-detailed asymmetric stereo contrast between fractured vocal-synth shards and frozen spectral clusters.
