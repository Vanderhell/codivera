# ESP32-S3 device results

- Board: ESP32-S3 on USB-Serial/JTAG COM36, CPU fixed at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate implementation.
- Three seeded runs of 122,837 words each (368,511 total), compared with Python's direct nibble-range predicate.
- Every run exhaustively covers uint16, each nibble value in each position, all pairs of nibble values across all distinct positions, plus 50,000 random uint32 values.
- Result: all runs PASS, zero mismatches.
- Mean execution: 0.18324, 0.18337, and 0.18360 microseconds (about 44 cycles); observed maximum 1,145 cycles in each run, likely interrupt activity and not a WCET bound.
- Whole test sketch footprint: 278,367 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload and device reset succeeded. The MCU predicate matched the independent nibble oracle for every tested valid/invalid packed word.
