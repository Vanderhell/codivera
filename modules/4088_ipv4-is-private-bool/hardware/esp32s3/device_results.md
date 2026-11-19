# ESP32-S3 device validation: `rm_ipv4_is_private_bool`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production function compiled into the firmware; image 278,560 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three device runs each checked 100,025 addresses: both sides of every RFC 1918 range boundary and 100,000 deterministic seeded uint32 values (`0x524D4088`). The Python oracle uses independent inclusive range comparisons. All 300,075 classifications matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,025 | 0 | 46.16 | 3,772 |
| 2 | 100,025 | 0 | 45.34 | 3,614 |
| 3 | 100,025 | 0 | 46.72 | 4,164 |

Mean cost was approximately 0.189–0.195 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: networking / IPv4 address classification. Useful in embedded gateways, packet filters, diagnostics, and configuration validators that distinguish RFC 1918 source/destination addresses. It does not classify every special-use or non-global range as “private”; callers needing broader policy should use a separately named policy table/API.
