# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production PID encoder compiled into an isolated harness using ESP-IDF USB Serial/JTAG.
- Arduino reports 278,479 B program storage and 21,436 B global RAM; flashed application binary is 278,624 B.
- `ESP.getCycleCount()` times only the production API call.

## Oracle and results

The independent oracle applies LIN's protected-identifier parity equations directly to the six frame-ID bits. All IDs 0–63 were tested, followed by invalid IDs and a deterministic seeded set of arbitrary uint32 values with valid and null-output modes. Each seed ran 100,069 cases.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30231 | 100,069 | 0 | 0.12345 µs | 4,637 |
| 0x30232 | 100,069 | 0 | 0.12432 µs | 3,638 |
| 0x30233 | 100,069 | 0 | 0.12400 µs | 6,942 |

Total: 300,207 calls, zero mismatches. Boundary vectors include 0, 63, 64, 65 and UINT32_MAX; invalid IDs and null output preserve the output sentinel.
