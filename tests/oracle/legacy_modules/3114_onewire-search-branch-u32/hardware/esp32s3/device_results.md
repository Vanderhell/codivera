# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated 1-Wire search decision helper built into a USB Serial/JTAG harness; research-only.
- Arduino reports 278,523 B program storage and 21,436 B global RAM; application binary 278,672 B.
- Cycle count encloses only the branch-selection call.

## Oracle and results

The oracle implements the 1-Wire truth table directly: reject out-of-range bits and the impossible `(id_bit, complement_bit)=(1,1)` state; otherwise select the only present direction when bits differ, or the caller's discrepancy direction when both bits are zero. Each run covered all eight Boolean triples, an additional reduced invalid grid, null-output and uint32 invalid cases, and 100,000 seeded full-width triples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31141 | 100,075 | 0 | 0.14822 µs | 3,753 |
| 0x31142 | 100,075 | 0 | 0.14527 µs | 4,300 |
| 0x31143 | 100,075 | 0 | 0.14839 µs | 3,604 |

Total: 300,225 calls and zero mismatches. Invalid tuples and null output reject transactionally. The helper does not maintain search traversal state or perform bus I/O.
