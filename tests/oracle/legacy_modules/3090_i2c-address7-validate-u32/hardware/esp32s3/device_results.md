# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated field validator compiled into a USB Serial/JTAG harness; not integrated into production.
- Arduino reports 278,355 B program storage and 21,436 B global RAM; application binary 278,496 B.
- Timing encloses the range predicate only.

## Oracle and results

The host reference checks only whether the supplied value fits the 7-bit address field (`address <= 0x7f`). It intentionally accepts reserved values within that field. Each seed tested all 256 byte values and 100,000 seeded uint32 values.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30901 | 100,256 | 0 | 0.00583 µs | 3,734 |
| 0x30902 | 100,256 | 0 | 0.00611 µs | 3,346 |
| 0x30903 | 100,256 | 0 | 0.00562 µs | 3,347 |

Total: 300,768 device calls and zero mismatches. This establishes field-width validation only; address reservation and device-specific assignment remain caller policy.
