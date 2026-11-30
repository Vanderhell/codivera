# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated IEEE 802.15.4 superframe slot-symbol conversion in a USB Serial/JTAG harness.
- Arduino reports 278,427 B program storage and 21,436 B global RAM; application binary 278,576 B.
- Cycle count encloses only the conversion function.

## Oracle and results

The independent reference accepts superframe order 0–14 and returns `60 * 2^SO` symbols; order 15 and above are rejected. Each seed tested all uint8 orders, null-output/limit cases, and 100,000 seeded uint8 values with null-output mode.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31691 | 100,259 | 0 | 0.11278 µs | 4,302 |
| 0x31692 | 100,259 | 0 | 0.11224 µs | 4,304 |
| 0x31693 | 100,259 | 0 | 0.10710 µs | 4,336 |

Total: 300,777 calls and zero mismatches. Output is symbols only; PHY clock conversion and other MAC timing rules remain outside the function.
