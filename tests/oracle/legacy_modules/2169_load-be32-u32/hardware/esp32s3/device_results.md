# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_load_be32_u32.c` compiled into the device sketch.
- Flash/RAM: 278,455 bytes flash and 21,436 bytes global RAM including serial harness.
- Oracle: Python converts the first four bytes as one big-endian integer; checks trailing bytes ignored and sentinel preservation for invalid lengths/pointers.
- Coverage per run: 423,226 requests: 6 exhaustive sweeps × 65,536 pairs covering every pair of byte positions; directed boundaries, lengths 0–5, null data/output and 30,000 seeded random buffers.
- Results: three runs, 1,269,678 calls, zero mismatches.
- Timing at 240 MHz: means 0.29002, 0.28995, 0.29005 µs/call; maximum observed 1,181–1,186 cycles, not a WCET bound.
- Stability: all six byte-position pair sweeps and valid/invalid buffers passed three times.
- Use: decode a 32-bit network-order field into a numeric uint32.
- Limitation: requires four readable bytes; later bytes are ignored. Pairwise sweeps are not exhaustive over all 2^32 values. Harness footprint is not incremental production cost.
