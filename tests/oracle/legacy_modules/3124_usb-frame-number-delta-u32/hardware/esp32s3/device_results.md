# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated USB 2.0 frame-number modular delta built into a USB Serial/JTAG harness.
- Arduino reports 278,499 B program storage and 21,436 B global RAM; application binary 278,640 B.
- Timing encloses only the delta helper.

## Oracle and results

The reference computes the forward residue `(current - previous) mod 2048` and rejects values outside the 11-bit frame-number ring. Device runs: one full exhaustive 2,048×2,048 pair grid plus directed invalid values and 10,000 random pairs; one 100,000-pair random run plus directed cases; and a 100,000-step synthetic frame sequence that advances by random forward deltas and wraps modulo 2,048.

| Seed | Mode | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---|---:|---:|---:|---:|
| 0x31241 | Exhaustive grid | 4,204,310 | 0 | 0.12364 µs | 7,386 |
| 0x31242 | Random | 100,006 | 0 | 0.12756 µs | 4,341 |
| 0x31243 | 100,000-step wrap sequence | 100,000 | 0 | 0.12546 µs | 6,644 |

Total: 4,404,316 device calls and zero mismatches. The accumulated sequence's sum of returned deltas equaled the sum of its generated forward steps. Two frame values alone cannot reveal whether one or more full wraps were missed.
