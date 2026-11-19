# ESP32-S3 device results

- Board: ESP32-S3 on USB-Serial/JTAG COM36 at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate C implementation.
- Three seeded runs of 122,708 packed words each (368,124 total), checked against an independent Python nibble decoder/count oracle.
- Each run exhaustively covers uint16, all two-nibble combinations across all distinct positions, directed all-zero/all-nine/all-invalid words, and 50,000 random uint32 values; null-output behavior is included.
- Result: all runs PASS, zero mismatches; invalid BCD leaves the sentinel unchanged when output storage is valid.
- Mean execution: 0.22814, 0.22830, and 0.22801 microseconds (about 55 cycles); observed max 1,190 cycles in each run, likely interrupt activity and not a WCET bound.
- Whole test sketch footprint: 278,423 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload/reset succeeded. The specialized validation-and-count operation matches the oracle on target, including malformed nibbles.
