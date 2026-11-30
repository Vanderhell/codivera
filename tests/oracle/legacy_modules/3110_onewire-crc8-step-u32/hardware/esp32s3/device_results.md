# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production Dallas/Maxim CRC-8 byte-step function compiled into an isolated USB Serial/JTAG harness.
- Arduino reports 278,483 B program storage and 21,436 B global RAM; application binary 278,624 B.
- Timing encloses the single-byte update call.

## Oracle and results

The independent oracle uses the normal (MSB-first) polynomial `0x31`: it reflects the CRC and data bytes, applies the normal polynomial recurrence, then reflects the result back. This checks the production reflected `0x8C` implementation through a different bit orientation. Each seed exhausted all 65,536 valid CRC/data byte pairs and added invalid uint32 inputs, null-output rejection, and 50,000 seeded full-width pairs.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31101 | 115,540 | 0 | 0.30558 µs | 4,396 |
| 0x31102 | 115,540 | 0 | 0.30615 µs | 4,693 |
| 0x31103 | 115,540 | 0 | 0.30079 µs | 6,291 |

Total: 346,620 device calls and zero mismatches. Values above 255 and null output fail without modifying the output sentinel.
