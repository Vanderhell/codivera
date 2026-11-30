# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production classic LIN checksum implementation compiled into an isolated USB Serial/JTAG harness.
- Arduino reports 278,515 B program storage and 21,436 B global RAM; flashed application binary is 278,656 B.
- Cycle count encloses only the production function call.

## Oracle and results

The independent Python reference sums payload bytes then repeatedly folds high-byte carry into the low byte and complements the result. PID is deliberately excluded. Each seed tested all 65,536 two-byte payloads, all 256 one-byte payloads, the known classic checksum vector, invalid lengths/null pointers, and 20,000 seeded payloads of lengths 1–8.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30211 | 85,797 | 0 | 0.36616 µs | 4,480 |
| 0x30212 | 85,797 | 0 | 0.39077 µs | 6,294 |
| 0x30213 | 85,797 | 0 | 0.36609 µs | 6,273 |

Total: 257,391 device calls, zero mismatches. Zero-length and length-9 inputs, null data and null output reject while preserving the output sentinel.
