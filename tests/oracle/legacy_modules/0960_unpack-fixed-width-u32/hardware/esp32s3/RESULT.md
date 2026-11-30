# ESP32-S3 device result: rm_unpack_fixed_width_u32

- **Status:** SPECIALIZED; isolated decoder paired with #959.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Stream contract:** exact length `ceil(count*width/8)`, width 0..32, LSB-first values and zero-only final padding.
- **Oracle:** Python-generated stream encoder and known expected uint32 sequence; no production decoder reused.
- **Device coverage:** 10,813 valid streams per run; two runs passed (21,626 outputs). Includes 714 exhaustive small cases, 10,000 deterministic streams up to 128 values, widths 0..32, and max/zero endpoints. Startup tests reject bad padding, wrong lengths, invalid width/count/capacity, null pointers, overflow-sized count; invalid calls preserve output.
- **Compiler evidence:** host GCC, Clang 22, clang-cl and Xtensa GCC strict compiles passed; firmware compiled and flashed with verified image hash. ASan/UBSan runtime unavailable in MinGW.
- **Timing:** 32 width-9 values: 2,976 cycles (~12.4 us) for reservoir decoder vs 4,750 (~19.8 us) for direct bit-loop reference, repeated twice.
- **Footprint:** firmware 310,816 bytes; globals 22,184 bytes; free heap at ready 352,636 bytes. Totals include harness and Arduino runtime. Xtensa `-Os -fstack-usage`: 48-byte function frame.
- **Conclusion:** exact, canonical inverse for #959; remains specialized and isolated pending a concrete consumer.
