# ESP32-S3 device validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; candidate C implementation compiled, uploaded, and esptool verified.
- Arduino CLI reports 278,595 B program storage and 21,436 B global RAM.

## Differential runs

Compared hue, saturation, lightness, and status against independent Python Fraction equations for conventional HSL, with exact nearest/ties-to-even rounding and hue wrap.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---:|---:|---:|---:|
| `0x3625c0de` | 246,873 | 0 | 186.00 | 4,832 |
| `0x3625c0df` | 246,873 | 0 | 185.03 | 4,811 |
| `0x3625c0e0` | 246,873 | 0 | 185.59 | 4,810 |

Total: 740,619 calls, zero mismatches. Each run covers all 256 grays, the three full RGB planes `(R,G,0)`, `(R,0,G)`, `(0,R,G)`, primary/secondary colors, black/white, null-output sentinel preservation, and 50,000 seeded random RGB tuples. This is not a full 24-bit device exhaustion; the candidate's host C testing includes full RGB-space exhaustive evidence. Mean target cost is 0.771–0.775 us at 240 MHz. Maximum samples may include interrupts and are not WCET guarantees.

## Embedded use and conclusion

The target confirms code-domain HSL saturation/lightness formulas and hue-sector rounding. It suits compact color controls that explicitly use HSL. It is not linear-light or perceptually uniform, so photometry and simple RGB thresholds should use more direct alternatives. Candidate remains `SPECIALIZED` and isolated.
