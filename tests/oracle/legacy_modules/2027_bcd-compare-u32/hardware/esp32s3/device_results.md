# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz.
- Toolchain: Arduino ESP32 core 3.3.10; isolated research implementation compiled into the test sketch.
- Flash/RAM: harness 278,455 bytes flash and 21,436 bytes global RAM; not an incremental primitive footprint.
- Oracle: independent Python arbitrary-precision decimal digit-list decoding and numeric comparison. Invalid words and null output must fail without changing the output sentinel.
- Coverage per run: 95,545 pairs: directed equal/order/invalid cases, 65,536 exhaustive low-word values against 99,999,999, and 30,000 seeded full-width pairs with periodic null output.
- Results: three runs, 286,635 comparisons, zero mismatches.
- Timing at 240 MHz: means 0.20657, 0.20651, 0.20650 µs/call; maximum observed 1,228, 1,195, 1,195 cycles. These observations are not a WCET bound.
- Stability: same deterministic vectors passed all runs; stateless primitive.
- Use: validated fixed-width unsigned packed BCD protocol, meter, or counter fields needing decimal ordering.
- Limitation: unsigned eight-digit packed BCD only; sketch footprint includes serial transport and harness.
