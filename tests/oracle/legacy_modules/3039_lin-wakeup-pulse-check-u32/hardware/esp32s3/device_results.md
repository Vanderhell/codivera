# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated candidate implementation built into a USB Serial/JTAG test sketch; it remains research-only.
- Arduino reports 278,363 B program storage and 21,436 B global RAM; application binary 278,512 B.
- Cycle count covers the predicate only.

## Oracle and results

The reference applies the protocol interval directly: valid iff `250 <= dominant_us <= 5000`. Each seed tested all 6,001 values from 0 through 6,000, directed UINT32_MAX and endpoint neighbors, and 100,000 seeded uint32 values.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30391 | 106,009 | 0 | 0.00564 µs | 3,383 |
| 0x30392 | 106,009 | 0 | 0.00538 µs | 3,542 |
| 0x30393 | 106,009 | 0 | 0.00668 µs | 3,542 |

Total: 318,027 device calls and zero mismatches. This verifies the transmitter 250–5,000 µs rule only; it does not evaluate waveform capture or receiver wake-pulse detection.
