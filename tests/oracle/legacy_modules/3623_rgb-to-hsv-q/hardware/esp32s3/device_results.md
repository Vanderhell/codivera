# ESP32-S3 device validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; candidate C implementation compiled, uploaded, and flash-verified by esptool.
- Arduino CLI reports 278,575 B program storage and 21,436 B global RAM.

## Differential runs

Compared hue, saturation, value, and status against an independent Python `fractions.Fraction` HSV definition with exact nearest/ties-to-even rounding and hue wrap.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---:|---:|---:|---:|
| `0x3623c0de` | 246,873 | 0 | 176.88 | 4,805 |
| `0x3623c0df` | 246,873 | 0 | 178.07 | 4,809 |
| `0x3623c0e0` | 246,873 | 0 | 178.80 | 4,819 |

Total: 740,619 calls and zero mismatches. Each run tests all 256 grayscale codes, all three 65,536-point RGB slices `(R,G,0)`, `(R,0,G)`, `(0,R,G)`, canonical primaries/secondary colors, black and a null-output sentinel case, plus 50,000 seeded random RGB tuples. This is broad structured and random device coverage, not an exhaustive 24-bit RGB device sweep; the experiment's host C harness separately exhausts all 16,777,216 triples. Mean on-target cost was 0.737–0.745 us at 240 MHz. Maximum cycle samples may include interrupt effects and are not WCET bounds.

## Embedded use and conclusion

Device evidence confirms normalized Q16.16 code-domain HSV and failure behavior on this MCU. It fits deterministic LED/color controls and thresholds when RGB values are already encoded bytes. Hue near gray is numerically ill-conditioned, and this conversion does not linearize channels or apply gamma/color management. Candidate remains `SPECIALIZED` and isolated.
