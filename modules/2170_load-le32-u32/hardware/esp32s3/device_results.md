# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_load_le32_u32.c` compiled into the sketch.
- Flash/RAM: 278,443 bytes flash and 21,436 bytes global RAM including harness.
- Oracle: Python converts the first four bytes as one little-endian integer; checks trailing bytes ignored and sentinel preservation for invalid lengths/pointers.
- Coverage per run: 423,226 cases: all 6 byte-position pairs × all 65,536 pair values; boundaries, lengths 0–5, null data/output and 30,000 seeded buffers.
- Results: three runs, 1,269,678 calls, zero mismatches.
- Timing at 240 MHz: means 0.18269, 0.18267, 0.18248 µs/call; maximum observed 1,122–1,165 cycles, not a WCET bound.
- Stability: all pairwise byte combinations and valid/invalid span cases passed three times.
- Use: decode a 32-bit little-endian packet/register field to uint32.
- Limitation: requires four readable bytes; trailing bytes ignored. Pairwise sweeps are not exhaustive over the full 2^32 domain. Harness footprint is not incremental cost.
