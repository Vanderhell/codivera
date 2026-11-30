# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production LIN PID validator built into an isolated USB Serial/JTAG harness.
- Arduino reports 278,431 B program storage and 21,436 B global RAM; application binary 278,576 B.
- Cycle counts enclose only the validator function call.

## Oracle and results

The independent host oracle derives the expected protected identifier from the low six frame-ID bits using the LIN P0/P1 parity equations, then checks exact byte equality and rejects values above 255. Each of three seeds tested all byte values 0–255, all 64 correctly generated protected identifiers, high-bit boundaries, and 100,000 seeded uint32 values.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30241 | 100,324 | 0 | 0.12975 µs | 3,601 |
| 0x30242 | 100,324 | 0 | 0.13171 µs | 5,934 |
| 0x30243 | 100,324 | 0 | 0.13041 µs | 3,567 |

Total: 300,972 calls and zero mismatches. The byte-domain test independently confirms exactly 64 accepted encodings; high bits and malformed parity are rejected.
