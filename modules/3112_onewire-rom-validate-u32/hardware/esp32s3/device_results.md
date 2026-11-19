# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Production ROM validator and its CRC byte-step dependency compiled into a USB Serial/JTAG harness.
- Arduino reports 278,523 B program storage and 21,436 B global RAM; application binary 278,672 B.
- Cycle count covers validation of all seven data bytes and comparison with the stored eighth CRC byte.

## Oracle and results

The independent Python oracle processes seven bytes with the normal polynomial `0x31` in reflected bit orientation, then compares the resulting CRC with byte eight. It does not call the production byte-step routine. Each seed tested every family-code byte 0–255 with a constructed valid ROM and its corrupted-CRC counterpart, 100,000 random 64-bit ROMs, and 10,000 seeded data payloads each as valid and corrupted ROMs.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31121 | 120,512 | 0 | 3.07292 µs | 7,582 |
| 0x31122 | 120,512 | 0 | 3.07692 µs | 7,585 |
| 0x31123 | 120,512 | 0 | 3.07944 µs | 7,583 |

Total: 361,536 calls and zero mismatches. Valid and intentionally corrupted CRCs were both checked; random full-width words independently exercise arbitrary byte ordering and CRC mismatch behavior.
