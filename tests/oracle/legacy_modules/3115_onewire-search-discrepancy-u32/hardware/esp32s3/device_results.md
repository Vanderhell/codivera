# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated LastDiscrepancy path-choice helper compiled into a USB Serial/JTAG harness.
- Arduino reports 278,535 B program storage and 21,436 B global RAM; application binary 278,688 B.
- Timing encloses only the state-choice function.

## Oracle and results

The oracle applies the protocol rule directly: for bit positions before LastDiscrepancy, reuse the previous ROM bit; at the discrepancy, choose 1; after it, choose 0. It rejects bit numbers outside 1–64, discrepancy values above 64, non-Boolean previous bits, and null output. Each run exhausted all 8,320 valid `(bit, last_discrepancy, previous_bit)` states, directed invalid cases, and 100,000 seeded full-width tuples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31151 | 108,326 | 0 | 0.14802 µs | 3,604 |
| 0x31152 | 108,326 | 0 | 0.17126 µs | 3,737 |
| 0x31153 | 108,326 | 0 | 0.14682 µs | 3,957 |

Total: 324,978 calls and zero mismatches. This selects a branch direction only; it does not update the 1-Wire search state machine.
