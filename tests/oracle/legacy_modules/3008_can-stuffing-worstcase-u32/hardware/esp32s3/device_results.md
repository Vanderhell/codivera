# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Production C implementation compiled into an isolated harness using ESP-IDF USB Serial/JTAG.
- Arduino reports 278,423 B program storage and 21,436 B global RAM; flashed application binary is 278,576 B.
- Cycle timing encloses only `rm_can_stuffing_worstcase_u32` and is converted at 240 MHz.

## Oracle and results

For raw lengths 0–16, an independent Python bitstream simulator enumerates every possible input sequence, inserts a complement after each five-bit run, and records the greatest number of inserted bits. For larger lengths, the reference uses the proven maximum bound `floor((N-1)/4)`. The device differential suite tested every length 0–65,535, 11 directed cases including UINT32_MAX neighbors and null output, and 30,000 seeded full-width lengths per seed.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30081 | 95,547 | 0 | 0.11801 µs | 4,107 |
| 0x30082 | 95,547 | 0 | 0.11834 µs | 4,638 |
| 0x30083 | 95,547 | 0 | 0.11643 µs | 4,598 |

Total: 286,641 calls and zero mismatches. Directed tests include 0, 1, 4, 5, 16, 17, and values adjacent to UINT32_MAX; null output fails without writing. The exhaustive bitstream enumeration covered 131,071 candidate sequences across lengths 0–16 on the host, independently validating the upper-bound oracle used for large uint32 values.
