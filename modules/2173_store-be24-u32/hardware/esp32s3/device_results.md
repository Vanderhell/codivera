# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_store_be24_u32.c` compiled into the harness.
- Flash/RAM: 278,455 bytes flash and 21,436 bytes global RAM including serial harness.
- Oracle: independent Python range check and big-endian 3-byte construction; checks all output bytes remain unchanged on failure and byte 3 remains unchanged on success.
- Coverage per run: 226,616 cases: exhaustive pairwise byte combinations among the 3 output positions, 30,000 seeded values/buffers, 24-bit boundaries, UINT32 overflow, span lengths 0–5 and null buffers.
- Results: three runs, 679,848 calls, zero mismatches.
- Timing at 240 MHz: means 0.17830, 0.17824, 0.17835 µs/call; maximum observed 1,121–1,190 cycles, not a WCET bound.
- Stability: pairwise domain coverage and randomized valid/invalid cases passed repeatedly; transactional failure preserved destination.
- Use: serialize a bounded 24-bit integer into big-endian packet/register bytes.
- Limitation: rejects values above 0xFFFFFF and needs a writable span of at least three bytes. Pairwise coverage is not exhaustive over 2^24. Harness footprint is not incremental cost.
