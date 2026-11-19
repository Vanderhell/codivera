# ESP32-S3 device results

- Board: ESP32-S3 over USB-Serial/JTAG COM36, CPU fixed at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate C implementation.
- Three seeded runs of 95,549 packed words each (286,647 total), checked against an independent Python BCD digit-list decode/increment/encode oracle.
- Every run exhaustively covers uint16, zero, all nines, values near the maximum, explicit carry chains with 1–8 trailing nines, and 30,000 random uint32 words; null output included.
- Result: all runs PASS, zero mismatches. Invalid BCD and maximum-value overflow preserved the output sentinel when storage was valid.
- Mean execution: 0.22997, 0.22918, and 0.22912 microseconds (about 55 cycles); max observed 1,194–1,201 cycles, likely interrupt variation; not a WCET bound.
- Whole test sketch footprint: 278,431 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload/reset succeeded. Full ripple-carry behavior and overflow rejection were exercised on the MCU.
