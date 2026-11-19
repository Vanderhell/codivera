# ESP32-S3 device result: rm_pack_fixed_width_u32

- **Status:** SPECIALIZED; isolated, no production integration.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Layout:** value bit `b` maps to stream bit `i*width+b`, LSB-first; zero padding to the final byte; required length `ceil(count*width/8)`.
- **Oracle:** independent Python bit-index encoder.
- **Device checks:** 10,813 blocks per run; two runs passed (21,626 blocks). Includes widths 0..32, all-zero/max endpoints, 10,000 deterministic seeded cases with lengths 1..128, partial-byte lengths and the fixed small exhaustive set. Startup assertions checked known output `0x39`, invalid value/capacity/pointers/count/width/overflow, width-zero success, and preserved output and `written` on rejection.
- **Compiler evidence:** GCC strict host, Clang 22, clang-cl and Xtensa GCC strict builds passed; firmware flashed with verified image hash. ASan/UBSan runtime unavailable in MinGW.
- **Timing:** 32 values at width 9: 2,739 cycles (~11.4 us) for reservoir implementation and 3,618 cycles (~15.1 us) for direct per-bit reference, repeated twice with matching checksums.
- **Footprint:** firmware 310,904 bytes; globals 22,184 bytes; ready heap 352,636 bytes. These include the Arduino serial harness/runtime. Xtensa GCC `-Os -fstack-usage`: 64-byte function frame.
- **Conclusion:** bit-exact, deterministic storage format with target speed and storage reduction for small widths. Keep specialized until a paired decoder and concrete consumer are specified.
