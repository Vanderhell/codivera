# ESP32-S3 device validation: `rm_ipv4_range_size_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,459 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 100,008 endpoint pairs, including `[0, UINT32_MAX]` (unrepresentable cardinality), the largest representable range, singleton/reversed intervals, null outputs, and 100,000 deterministic seeded full-width pairs (`0x524D4093`). The independent Python oracle uses arbitrary-precision subtraction and inclusive cardinality. All 300,024 calls matched; invalid cases preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,008 | 0 | 42.30 | 3,782 |
| 2 | 100,008 | 0 | 42.26 | 3,609 |
| 3 | 100,008 | 0 | 36.42 | 4,348 |

Mean observed range is approximately 0.152–0.176 microseconds at 240 MHz. Maxima are observed samples and not WCET bounds.

## Use and category

Category: networking / IPv4 range cardinality. Useful when firmware sizes address pools, computes scan spans, or validates inclusive routing/filter ranges. The full IPv4 universe has 2^32 addresses and deliberately fails because the uint32 result cannot represent that count.
