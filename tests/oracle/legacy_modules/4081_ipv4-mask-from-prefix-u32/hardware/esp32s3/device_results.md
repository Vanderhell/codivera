# ESP32-S3 device validation: `rm_ipv4_mask_from_prefix_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation compiled into firmware; image 278,592 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each tested all 256 possible `uint8_t` prefix values 100 times (25,600 calls), plus four null-output cases (25,604 per run; 76,812 total). The independent Python oracle constructs the high-order mask mathematically. Prefixes 0..32 had to succeed; 33..255 had to fail transactionally. Every comparison passed and failure sentinels were preserved.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 25,604 | 0 | 28.94 | 3,612 |
| 2 | 25,604 | 0 | 28.86 | 3,601 |
| 3 | 25,604 | 0 | 28.79 | 4,340 |

Mean is about 0.120 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds, and include interrupt/runtime effects.

## Use and category

Category: networking / IPv4 prefix arithmetic. Useful when firmware parses CIDR configuration and needs a checked contiguous network mask for route matching, filtering, or address validation. It does not validate whether a particular host/network assignment is operationally suitable; arbitrary wildcard masks need a different contract.
