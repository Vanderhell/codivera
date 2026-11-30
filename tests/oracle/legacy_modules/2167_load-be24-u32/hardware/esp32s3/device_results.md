# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: integrated production `src/rm_load_be24_u32.c`.
- Flash/RAM: 278,435 bytes flash and 21,436 bytes global RAM for harness plus production loader.
- Oracle: independent Python `b0*65536 + b1*256 + b2`; checks trailing byte ignored and sentinel preserved on invalid span/pointers.
- Coverage per run: 226,616 requests. Pairwise exhaustive sweeps cover every combination of two byte positions in a 24-bit field; also 30,000 seeded full-width byte buffers, lengths 0–5, invalid pointers, and directed min/max vectors.
- Results: three runs, 679,848 calls, zero mismatches.
- Timing at 240 MHz: means 0.16592, 0.16609, 0.16614 µs/call; maximum observed 1,118 cycles, not a WCET bound.
- Stability: all pairwise byte combinations and seeded invalid/valid cases passed three times.
- Use: parse a 24-bit big-endian packet/register field into uint32.
- Limitation: reads the first three bytes only; caller ensures readable span. Pairwise sweeps do not enumerate all 2^24 values. Harness footprint is not incremental production cost.
