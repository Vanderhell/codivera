# ESP32-S3 production API validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; compiled the production source and public header. Upload and esptool flash verification passed.
- Arduino CLI reports 278,383 B program storage and 21,436 B global RAM.

## Device differential runs

Compared production output with a separately expressed RGB888-to-RGB565 field reference and verified no result bits above bit 15.

| Run | Input set | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---|---:|---:|---:|---:|
| 1 | Exhaustive 24-bit RGB cube | 16,777,216 | 0 | 22.59 | 6,130 |
| 2 | Seed `0x3611c0df` random colors | 100,000 | 0 | 22.74 | 3,828 |
| 3 | Seed `0x3611c0e0` random colors | 100,000 | 0 | 23.49 | 4,340 |

Total: 16,977,216 production API calls on device, zero mismatches. Exhaustive coverage includes all channel quantization boundaries and every possible RGB tuple. Mean execution cost was 0.094–0.098 us at 240 MHz. Maximum observations can include interrupt effects and are not a WCET bound. Stateless function; no long-run state test applies.

## Embedded use and conclusion

The full RGB domain confirms exact field truncation and that upper 16 bits stay clear. At about 23 cycles it is appropriate for RGB565 display packing, framebuffer/storage conversion, and pixel transfers; byte order remains the transport driver's responsibility. The `ACCEPTED` production primitive passed target validation.
