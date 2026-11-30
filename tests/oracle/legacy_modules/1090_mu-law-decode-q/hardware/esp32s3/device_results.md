# ESP32-S3 results: production `rm_mu_law_decode_q15`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, CPU 240 MHz, USB Serial/JTAG.
- Production `src/mu_law_decode_q15.c` and public header built with Arduino CLI 1.4.1 / ESP32 core 3.3.10; upload and execution PASS.
- Harness image 280,051 bytes flash (21% of 1,310,720), globals 23,268 bytes (7% of 327,680), including runtime and USB buffers.

## Exhaustive device validation

Three reset sessions each decoded every one of the 256 G.711 codewords. The Python oracle reconstructs sign, segment and mantissa with integer division and exponentiation rather than copying the production complement/shift operations. All 768 device outputs matched, with framing checks passing.

| Run | Codewords | Mean cycles/decode | Max observed |
|---:|---:|---:|---:|
| 1 | 256 | 28.60 | 689 |
| 2 | 256 | 28.60 | 689 |
| 3 | 256 | 28.60 | 689 |

At 240 MHz, the mean is 0.119 microseconds/decode. The observed maximum includes interrupt effects and is not a general WCET proof.

## Host/compiler checks

The production C test checked the full byte range, known extrema, both zero encodings and round-trip behavior through the encoder. Isolated and production APIs each matched the independent exact-integer oracle for all 256 values. GCC, Clang strict syntax, clang-cl `/W4 /WX`, and Xtensa builds passed. ASan/UBSan are unavailable because MinGW lacks their runtime libraries.

## Embedded fit

Useful for standardized G.711 mu-law PCM decode in embedded voice, packet and telephony systems. Its lookup-free integer implementation is cheap on this ESP32-S3. The output is lossy codec reconstruction, not a precision measurement. Use linear PCM where codeword compactness is not needed.
