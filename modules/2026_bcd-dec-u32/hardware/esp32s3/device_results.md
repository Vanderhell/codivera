# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz.
- Toolchain: Arduino ESP32 core 3.3.10; sketch includes the isolated candidate implementation.
- Flash/RAM: sketch 278,431 bytes flash and 21,436 bytes global RAM. These are harness totals, not incremental primitive cost.
- Oracle: independent Python arbitrary-precision digit-list decode, decrement, and re-encode; invalid BCD, zero-underflow, and null output preserve the sentinel.
- Coverage per run: 95,551 requests: directed zero/one and borrow transitions, borrow chains of lengths 1–8, all 65,536 low-word values, and 30,000 seeded full-width words with periodic null-output requests.
- Results: three runs, 286,653 total requests, zero mismatches.
- Timing at 240 MHz: mean 0.22891, 0.22912, 0.22894 µs/request; maximum observed 1,195–1,196 cycles. This is measured operation time on this board; the observed maximum is not a WCET bound.
- Stability: identical deterministic inputs/oracle results across all three device runs; no state is retained by the primitive.
- Use: packed BCD meter/RTC/protocol counters requiring checked decrement without wrap.
- Limitation: fixed eight-digit unsigned packed BCD only; the full test sketch footprint should not be attributed to the function alone.
