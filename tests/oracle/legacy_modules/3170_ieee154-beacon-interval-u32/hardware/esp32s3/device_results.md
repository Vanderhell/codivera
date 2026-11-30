# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated IEEE 802.15.4 beacon interval conversion built into a USB Serial/JTAG harness.
- Arduino reports 278,427 B program storage and 21,436 B global RAM; application binary 278,576 B.
- Timing encloses only the conversion function.

## Oracle and results

The independent reference accepts beacon order 0–14 and returns `960 * 2^BO` symbols; order 15 and above reject. Each seed tested all uint8 orders, null-output and range-limit cases, and 100,000 seeded uint8 values with null-output mode.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31701 | 100,259 | 0 | 0.10709 µs | 4,030 |
| 0x31702 | 100,259 | 0 | 0.10936 µs | 4,064 |
| 0x31703 | 100,259 | 0 | 0.11119 µs | 4,336 |

Total: 300,777 calls and zero mismatches. This is the beacon interval in symbols for active beacon orders only; BO=15 is the non-beacon mode.
