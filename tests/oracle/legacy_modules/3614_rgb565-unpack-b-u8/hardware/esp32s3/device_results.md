# ESP32-S3 production API validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; production source/header compiled, uploaded, and flash verified by esptool.
- Arduino CLI reports 278,367 B program storage and 21,436 B global RAM.

## Device differential runs

Compared output with independent extraction of B5 followed by bit-replication expansion.

| Run | Input set | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---|---:|---:|---:|---:|
| 1 | Every RGB565 code | 65,536 | 0 | 28.79 | 3,414 |
| 2 | Seed `0x3614c0df` random U32 words | 100,000 | 0 | 29.15 | 4,109 |
| 3 | Seed `0x3614c0e0` random U32 words | 100,000 | 0 | 28.30 | 3,568 |

Total: 265,536 calls, zero mismatches. Exhaustive coverage checks all B5 field values across every packed R/G combination; seeded full-width words cover ignored upper bits. Mean cost is 0.118–0.122 us at 240 MHz. Maximum observed values may include interrupt effects and do not constitute a WCET bound. Stateless primitive; long-run state test does not apply.

## Embedded use and conclusion

The device confirms the blue channel's five-bit extraction and bit-replication mapping. It fits RGB565-to-byte-channel conversion and diagnostics. Consumers that need only the native B5 code can use a mask directly; color management and byte order remain outside this API. The `ACCEPTED` production primitive passed target validation.
