# ESP32-S3 device results

- Board: ESP32-S3 over USB-Serial/JTAG COM36, CPU fixed at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate implementation.
- Three seeded runs of 30,212 requests each (90,636 total), checked against independent Python nibble validation and masked replacement.
- Directed coverage replaces digits 0–9 in every position of all-zero/all-nine words; invalid nibbles 10–15 appear at every input position; invalid index/digit, null result and 30,000 random full-width cases per run are included.
- Result: all runs PASS; zero mismatches. Invalid inputs preserved the sentinel when output storage was valid.
- Mean execution: 0.18286, 0.18322, and 0.18386 microseconds (about 44 cycles); max observed 1,123–1,194 cycles, likely interrupt variation and not a WCET bound.
- Whole test sketch footprint: 278,431 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload/reset succeeded. Full input validation and nibble replacement were exercised on target.
