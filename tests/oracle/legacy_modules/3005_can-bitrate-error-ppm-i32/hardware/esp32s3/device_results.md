# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle, revision v0.2, 240 MHz; Arduino-ESP32 core 3.3.10.
- Production C implementation compiled into the isolated device harness with `esp32:esp32:esp32s3`; USB Serial/JTAG used for transfer.
- Arduino reports 278,635 B program storage and 21,436 B global RAM. The flashed application binary is 282,624 B.
- Per-call timing uses `ESP.getCycleCount()` around the production function only, converted at 240 MHz.

## Oracle and results

The independent Python oracle uses integer quotient/remainder arithmetic to round the exact signed rational ppm value to nearest-even, then checks the int32 output range and transactional failure sentinel. Three seeds each tested all 65,280 pairs `(nominal=1..255, actual=0..255)`, 20 directed zero/invalid/rounding/int32-boundary cases, and 10,000 seeded uint32 pairs. Every seed contained 75,300 calls.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30051 | 75,300 | 0 | 1.39393 µs | 4,901 |
| 0x30052 | 75,300 | 0 | 1.37521 µs | 6,879 |
| 0x30053 | 75,300 | 0 | 1.35461 µs | 6,457 |

Total: 225,900 device calls, zero mismatches. Directed upper-bound cases use `actual=UINT32_MAX` and nominal values 1,999,999 through 2,000,001, straddling the signed ppm representability edge. Invalid zero nominal and overflow return failure without changing the output sentinel.

The first harness revision used Arduino `Serial` on a USB Serial/JTAG-only board and produced no serial data; no results from that attempt were counted. Switching to the ESP-IDF USB Serial/JTAG driver resolved the transport issue. The final harness completed all three runs.
