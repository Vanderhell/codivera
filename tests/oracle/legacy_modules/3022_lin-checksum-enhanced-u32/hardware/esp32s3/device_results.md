# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production `rm_lin_checksum_enhanced_u32` compiled into an isolated harness over USB Serial/JTAG.
- Arduino reports 278,491 B program storage and 21,436 B global RAM; flashed application binary is 278,640 B.
- Cycle count encloses the API call only, converted at 240 MHz. The suite mixes input lengths 1–8 and invalid calls, so means depend on seeded length distribution.

## Oracle and results

The independent Python oracle sums the protected ID and data bytes, then repeatedly folds carries from the high byte into the low byte (one's-complement end-around carry) and complements the result. It does not reuse the production implementation's subtract-255 loop. Three seeds each tested all 65,536 protected-ID/one-byte combinations, the official vector `PID=0xBF`, data `4A 55 93 E5` -> `0x27`, invalid lengths/null pointer cases, and 20,000 seeded payloads with lengths 1–8.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30221 | 85,542 | 0 | 0.42222 µs | 4,703 |
| 0x30222 | 85,542 | 0 | 0.35719 µs | 4,375 |
| 0x30223 | 85,542 | 0 | 0.41308 µs | 4,325 |

Total: 256,626 calls and zero mismatches. Invalid zero/9-byte lengths and null data/output fail while preserving the output sentinel.
