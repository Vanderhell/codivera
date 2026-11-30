# ESP32-S3 device results: `rm_checksum_incremental_delta_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, fixed 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation.
- Independent oracle constructs a complete Internet checksum over ten unchanged 16-bit words and the old 32-bit field, then recomputes from scratch after replacement. At least one unchanged word is nonzero, satisfying the documented RFC 1624 context.
- Each run uses 10,000 deterministic cases with random unchanged contexts and old/new values, no-op replacements, zero/ones/high-bit boundaries, and swapped half-word values.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 10,000 | 0 | 0.19528 µs | 1,128 |
| 2 | 10,000 | 0 | 0.19353 µs | 52 |
| 3 | 10,000 | 0 | 0.19424 µs | 1,128 |
| Total | 30,000 | 0 | — | — |

All incremental results matched full recomputation. Maximum observed cycles varied between runs, so these samples are not a formal WCET measure.

## Footprint

The complete Arduino serial harness used 278,387 bytes flash and 21,436 bytes global RAM. This is not the isolated function size.

## Purpose and category

Category: network packet checksum update. Recomputes an Internet one's-complement checksum after replacing one covered 32-bit field without rescanning unchanged words. Useful for embedded routers, IPv4 stacks, packet filters, and gateways that repeatedly modify a field in a packet with an existing valid checksum.

## Limitations

The tests recomputed packets with a nonzero unchanged word to stay within the documented RFC 1624 dual-zero context. The helper cannot validate packet layout or checksum provenance. Timing is harness-dependent and does not establish WCET.
