# ESP32-S3 device validation: `rm_ipv4_is_linklocal_bool`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; image 278,375 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each evaluated nine directed boundary/special values and 100,000 deterministic seeded uint32 addresses (`0x524D4091`), 100,009 per run (300,027 total). Independent Python range comparisons checked the complete `169.254.0.0/16` interval. Zero mismatches occurred.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,009 | 0 | 32.78 | 4,411 |
| 2 | 100,009 | 0 | 32.30 | 4,117 |
| 3 | 100,009 | 0 | 32.18 | 4,312 |

Mean was approximately 0.134–0.137 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: networking / IPv4 link-local classification. Useful in network diagnostics, embedded address validation, and filtering for the `169.254/16` block. It does not determine whether an address was assigned, conflict-free, or stays on the local link.
