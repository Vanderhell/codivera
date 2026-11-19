# ESP32-S3 device validation — rm_canfd_crc_bits_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10. The production implementation compiled and uploaded successfully. Arduino reported 278,427 bytes program storage and 21,436 bytes global/static RAM; the function uses no heap, table, or retained state.

The independent verifier applies the protocol rule directly: payload bytes 0..16 select 17 CRC sequence bits, 17..64 select 21, and lengths above 64 are rejected. It checks output and preservation of sentinel `0x12345678` on invalid length/null-pointer cases.

## Differential test

| Run set | Cases | Mismatches |
|---|---:|---:|
| Exhaustive uint16 payload lengths 0..65,535 | 65,536 | 0 |
| Repeated transition/legal payload checks plus null output | 7 | 0 |
| Total | 65,543 | 0 |

Every supported byte length and every uint16 invalid length matched the independent rule; directed values included 16/17 transition, 64/65 boundary, UINT32_MAX, and null output. Mean function execution was 28.49 cycles (~0.119 microseconds at 240 MHz); maximum observed was 4,336 cycles and is not a WCET guarantee.

## Embedded use

Useful in CAN FD transmit/receive paths selecting the CRC polynomial sequence width from payload size. The return value is only the polynomial width (17 or 21); it excludes stuff-count, parity, fixed stuff bits, and delimiters. It does not validate DLC, frame format, or buffer contents. Keep CAN FD DLC interpretation separate from Classical CAN DLC 9..15.
