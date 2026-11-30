# ESP32-S3 device validation: `rm_ipv4_common_prefix_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,391 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 100,071 pairs (300,213 total): identical addresses, full-prefix/no-prefix cases, each individual bit difference at both extremes, adjacent addresses, and 100,000 deterministic seeded full-width pairs (`0x524D4099`). Python independently computes `32 - bit_length(a XOR b)` (32 when equal). All outputs matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,071 | 0 | 33.69 | 4,147 |
| 2 | 100,071 | 0 | 33.73 | 6,645 |
| 3 | 100,071 | 0 | 32.50 | 4,180 |

Mean cost was approximately 0.135–0.140 microseconds at 240 MHz. Observed maxima are not WCET bounds.

## Use and category

Category: networking / IPv4 trie and route matching. Useful for longest-common-prefix lookup, route aggregation, and address-pool grouping. It returns the count of matching most-significant bits, not a subnet mask or route policy decision.
