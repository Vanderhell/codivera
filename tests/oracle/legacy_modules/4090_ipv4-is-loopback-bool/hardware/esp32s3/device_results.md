# ESP32-S3 device validation: `rm_ipv4_is_loopback_bool`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,375 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked nine directed boundary/special cases plus 100,000 deterministic seeded uint32 addresses (`0x524D4090`), 100,009 per run (300,027 total). The independent Python oracle tests the inclusive `127.0.0.0..127.255.255.255` interval. All classifications matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,009 | 0 | 32.39 | 4,115 |
| 2 | 100,009 | 0 | 32.58 | 4,115 |
| 3 | 100,009 | 0 | 32.22 | 4,115 |

Mean cost is about 0.135–0.136 microseconds at 240 MHz. Observed maxima are not WCET bounds.

## Use and category

Category: networking / IPv4 address classification. Useful for local diagnostics, rejecting loopback destinations on external interfaces, and configuration validation in gateways or networked devices. It identifies the full 127/8 block and does not authorize routing those addresses over a network.
