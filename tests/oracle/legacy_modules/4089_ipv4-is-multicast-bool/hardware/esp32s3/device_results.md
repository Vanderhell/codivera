# ESP32-S3 device validation: `rm_ipv4_is_multicast_bool`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,528 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked ten range-boundary/special-address cases plus 100,000 deterministic seeded uint32 addresses (`0x524D4089`) per run, 100,010 each (300,030 total). The independent Python oracle checks the inclusive 224.0.0.0–239.255.255.255 interval. All comparisons passed.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,010 | 0 | 32.22 | 4,411 |
| 2 | 100,010 | 0 | 32.34 | 4,144 |
| 3 | 100,010 | 0 | 32.92 | 4,153 |

Mean cost is approximately 0.134–0.137 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: networking / IPv4 range classification. Useful for packet parsing, route/filter policy, diagnostics, and embedded multicast handling. Membership in the broad multicast block does not establish that an individual group is assigned, valid for an application, or joined by a receiver.
