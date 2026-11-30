# ESP32-S3 results: production `rm_a_law_decode_q15`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Production source/header built and uploaded with Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa.
- Full harness image 280,067 bytes flash (21% of 1,310,720), global RAM 21,924 bytes (6% of 327,680), including runtime/USB buffers.

## Exhaustive device checks

Each of three reset sessions decoded all 256 A-law codewords. The independent Python oracle extracts sign, segment and mantissa with arithmetic operations and powers of two, rather than mirroring C bitwise shifts. All 768 outputs matched and USB framing checks passed.

| Run | Codewords | Mean cycles/decode | Max observed |
|---:|---:|---:|---:|
| 1 | 256 | 37.25 | 896 |
| 2 | 256 | 37.25 | 896 |
| 3 | 256 | 37.25 | 896 |

At 240 MHz, mean is 0.155 microseconds/decode. The maximum is a cycle-counter observation and not a general WCET bound.

## Host/compiler evidence

The production test checked the complete codeword domain, reconstruction range, standard vectors and encoder round-trip. Both production and isolated implementations matched the exact integer oracle for all 256 byte values. GCC, Clang strict syntax, clang-cl `/W4 /WX`, and Xtensa build passed. ASan/UBSan unavailable because MinGW lacks runtime libraries.

## Embedded fit

Useful for playback and signal reconstruction from G.711 A-law audio/communications octets. It is a codec reconstruction, not a precision conversion for measurements. Use linear PCM if compact standardized voice encoding is not required.
