# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_load_be16_u32.c` compiled into the harness.
- Flash/RAM: 278,435 bytes flash and 21,436 bytes global RAM for sketch plus serial harness.
- Oracle: independent Python `byte0*256 + byte1`; verifies trailing bytes do not affect the result and invalid spans/pointers preserve the sentinel.
- Coverage per run: 95,544 calls, including every 16-bit BE value, lengths 0–4, directed null-data/null-output and 30,000 seeded byte buffers.
- Results: three runs, 286,632 calls, zero mismatches.
- Timing at 240 MHz: means 0.16490, 0.16474, 0.16434 µs/call; maximum observed 1,119 cycles, not a WCET bound.
- Stability: exhaustive pair coverage and deterministic invalid/buffer cases passed on all runs.
- Use: parse a 16-bit network-order field from a bounded byte span and widen to uint32.
- Limitation: reads only the first two bytes; caller guarantees the advertised readable span. Harness footprint is not incremental production cost.
