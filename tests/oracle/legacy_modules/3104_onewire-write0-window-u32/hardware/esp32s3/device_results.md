# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated DS18B20 standard-speed timing predicate; compiled into a USB Serial/JTAG harness.
- Arduino reports 278,359 B program storage and 21,436 B global RAM; application binary 278,512 B.
- Timing encloses the predicate call only.

## Oracle and results

The independent reference checks the inclusive interval `60 <= low_us <= 120`. Every run tested all values 0–255 and 100,000 seeded uint32 durations.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31041 | 100,256 | 0 | 0.00610 µs | 3,348 |
| 0x31042 | 100,256 | 0 | 0.00600 µs | 3,346 |
| 0x31043 | 100,256 | 0 | 0.00702 µs | 3,347 |

Total: 300,768 calls and zero mismatches. The test verifies only standard-speed write-zero low timing; it does not measure an electrical 1-Wire waveform or account for timing uncertainty.
