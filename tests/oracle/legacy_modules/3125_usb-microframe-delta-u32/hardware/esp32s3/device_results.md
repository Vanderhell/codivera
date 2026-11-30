# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated 14-bit EHCI FRINDEX forward-delta helper built into a USB Serial/JTAG harness.
- Arduino reports 278,503 B program storage and 21,436 B global RAM; application binary 278,656 B.
- Timing encloses only the delta function.

## Oracle and results

The reference rejects values outside 0..0x3fff and computes `(current - previous) mod 16384`. One device run exhausted every possible forward delta at origins 0, 1, 8191 and 16383, then added 100,000 seeded full-width register pairs and boundary-invalid values. Two other runs each tested 100,000 seeded full-width pairs and the same boundaries.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31251 | 165,541 | 0 | 0.12201 µs | 4,405 |
| 0x31252 | 100,005 | 0 | 0.12193 µs | 4,142 |
| 0x31253 | 100,005 | 0 | 0.12018 µs | 4,304 |

Total: 365,551 calls and zero mismatches. The tests cover all 65,536 combinations of selected origins and residues, but do not claim exhaustive testing of all 268,435,456 possible valid pairs. A pair of register values cannot reveal a missed full wrap.
