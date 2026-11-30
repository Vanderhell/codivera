# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_load_le16_u32.c` linked into the harness.
- Flash/RAM: 278,423 bytes flash and 21,436 bytes global RAM including the test harness.
- Oracle: independent Python `byte0 + byte1*256`; tests trailing-byte independence and sentinel preservation on invalid span/pointer inputs.
- Coverage per run: 95,544 requests including all 65,536 16-bit values, span lengths 0–4, null data/output cases, and 30,000 seeded buffers.
- Results: three runs, 286,632 calls, zero mismatches.
- Timing at 240 MHz: means 0.15044, 0.15039, 0.14999 µs/call; maximum observed 1,115 cycles, not a WCET bound.
- Stability: exhaustive value domain and deterministic invalid/buffer cases passed in each run.
- Use: parse a little-endian uint16 field from a bounded byte span.
- Limitation: reads only the first two bytes, and caller guarantees span readability. Harness footprint is not incremental production cost.
