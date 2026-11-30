# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: compiled the production `src/rm_pack_u16_pair_u32.c` and production header into the isolated device harness.
- Flash/RAM: sketch 278,311 bytes flash and 21,436 bytes global RAM; these totals include USB serial test code.
- Oracle: Python arbitrary-precision `high * 65536 + low`; additionally decoded the returned high and low halves and required exact recovery.
- Coverage per run: 161,077 pairs: boundary values, all 65,536 high values paired with a deterministic low value, all 65,536 low values paired with a deterministic high value, and 30,000 seeded random pairs.
- Results: three runs, 483,231 pairs, zero mismatches.
- Timing at 240 MHz: mean 0.02084, 0.02083, 0.02083 µs/call; maximum observed 132 cycles on first run and 8 cycles on later runs. First-run interrupt outlier possible; not a WCET bound.
- Stability: repeated exhaustive lane coverage and reconstruction checks passed.
- Use: assemble two 16-bit fields in a 32-bit packet, register, or storage word.
- Limitation: expresses numeric bit positions, not host memory byte order. Harness footprint is not incremental primitive cost.
