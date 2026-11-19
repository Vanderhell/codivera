# ESP32-S3 results: production `rm_a_law_encode_q15`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Production API/source built and uploaded via Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa.
- Harness firmware 280,131 bytes flash (21% of 1,310,720), 22,372 bytes globals (6% of 327,680), including runtime/USB verifier.

## Exhaustive device oracle

Three reset runs each tested every signed PCM16 input. An independent Python segment-table reference applies the negative one-count bias, chooses an interval, and calculates mantissa by integer division. This is structurally independent of the production shifts. All 196,608 device results matched; framing passed.

| Run | Samples | Mean cycles/encode | Max observed |
|---:|---:|---:|---:|
| 1 | 65,536 | 87.34 | 1,172 |
| 2 | 65,536 | 87.24 | 1,172 |
| 3 | 65,536 | 87.24 | 1,705 |
| Total | 196,608 | 87.27 | 1,705 |

At 240 MHz, mean is 0.364 microseconds/encode. Maximum readings include interrupt effects and are not WCET proof.

## Host and compiler checks

The production property test exhaustively checked decoded monotonicity, sign polarity and endpoint handling. Both isolated and production encoders matched the independent Python table oracle for all 65,536 input values. GCC, Clang strict syntax, clang-cl `/W4 /WX`, and Xtensa builds passed. ASan/UBSan are unavailable because MinGW lacks both runtime libraries.

## Embedded fit

Useful for G.711 A-law voice PCM encoding in compatible embedded audio and telephony links. It is a compact lossy codec format, unsuitable for linear measurements or control. Use mu-law when the link profile specifies it, or linear/higher-resolution PCM when fidelity matters.
