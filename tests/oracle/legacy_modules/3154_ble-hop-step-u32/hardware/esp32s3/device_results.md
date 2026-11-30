# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated BLE CSA#1 unmapped-channel hop recurrence, built in a USB Serial/JTAG harness.
- Arduino reports 278,491 B program storage and 21,436 B global RAM; application binary 278,640 B.
- Timing encloses only the modulo-37 step.

## Oracle and results

The independent reference checks `last_unmapped` in 0..36 and hop increment in 5..16, then returns `(last_unmapped + hop_increment) mod 37`. Each run tested all 444 legal state/increment pairs, invalid and null-output cases, and 100,000 seeded full-width input tuples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31541 | 100,449 | 0 | 0.14849 µs | 4,345 |
| 0x31542 | 100,449 | 0 | 0.15131 µs | 6,204 |
| 0x31543 | 100,449 | 0 | 0.15411 µs | 4,345 |

Total: 301,347 calls and zero mismatches. Invalid inputs and null output reject; the helper does not implement channel-map remapping or CSA#2.
