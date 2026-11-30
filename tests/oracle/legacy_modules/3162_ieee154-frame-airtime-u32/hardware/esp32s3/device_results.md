# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated legacy 2.4 GHz IEEE 802.15.4 PPDU airtime helper in a USB Serial/JTAG harness.
- Arduino reports 278,431 B program storage and 21,436 B global RAM; application binary 278,576 B.
- Cycle count encloses only the helper call.

## Oracle and results

The independent exact oracle applies `192 + 32 * PSDU_octets` microseconds for PSDU lengths 0–127 and rejects larger values. Three seeds each exhausted all 128 lengths, tested invalid/null-output boundaries, and added 100,000 seeded uint32 lengths.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31621 | 100,131 | 0 | 0.12560 µs | 4,341 |
| 0x31622 | 100,131 | 0 | 0.12704 µs | 4,147 |
| 0x31623 | 100,131 | 0 | 0.12784 µs | 4,637 |

Total: 300,393 calls and zero mismatches. This contract covers only the specified legacy PHY PPDU airtime; ACK, turnaround, backoff, retries, ramp-up and alternate PHYs are excluded.
