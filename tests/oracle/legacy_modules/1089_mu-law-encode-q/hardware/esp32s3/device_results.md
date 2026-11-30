# ESP32-S3 results: production `rm_mu_law_encode_q15`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Built the production `src/mu_law_encode_q15.c` and public header into the board harness; Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa build/upload PASS.
- Harness image 280,139 bytes flash (21% of 1,310,720), globals 22,372 bytes (6% of 327,680), including Arduino runtime, USB buffers and verifier firmware.

## Exhaustive differential test

Three board reset sessions each covered the full signed PCM16 domain. The independent Python decision-table oracle selects canonical G.711 segment intervals and derives mantissa bits by integer division, independently of the production shift/mask implementation. The harness sends signed PCM16 values from -32768 through 32767 and checks every encoded byte. All 196,608 (3 x 65,536) outputs matched the oracle; framing and restart checks passed.

| Run | Samples | Mean cycles/encode | Max observed |
|---:|---:|---:|---:|
| 1 | 65,536 | 89.51 | 1,174 |
| 2 | 65,536 | 89.46 | 1,175 |
| 3 | 65,536 | 89.36 | 1,175 |
| Total | 196,608 | 89.44 | 1,175 |

At 240 MHz the mean is 0.373 microseconds/encode. The measured maximum includes interrupt effects and is not a hard real-time WCET bound.

## Host regressions and footprint

The production exhaustive test passed all 65,536 inputs with decoded monotonicity, saturation, zero and sign symmetry checks. Isolated and production implementations each passed 65,536 Python-oracle comparisons. GCC, Clang syntax, clang-cl `/W4 /WX`, and Xtensa builds passed. ASan/UBSan unavailable because MinGW lacks `libasan` and `libubsan`.

The implementation has an 8-entry/16-byte segment table in ROM; target full-harness size is listed above and is not incremental library size. Existing acceptance and integration status remain ACCEPTED.

## Embedded use

Suitable for standardized G.711 mu-law voice encoding in constrained audio, telephony and packet firmware. The code is lossy and must not be used as a linear amplitude value or for measurement/control. Prefer linear PCM or a higher-resolution codec when fidelity matters.
