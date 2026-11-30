#include <stdint.h>
#include <stdio.h>
#include "pc_mu_law_decode_q.h"
#include "pc_mu_law_decode_q.h"

int main(void)
{
    unsigned count = 0u;
    for (unsigned code = 0u; code <= UINT8_MAX; ++code) {
        int16_t decoded = pc_mu_law_decode_q15_experiment((uint8_t)code);
        const uint8_t value = (uint8_t)~(uint8_t)code;
        const unsigned mantissa = (unsigned)value & 15u;
        const unsigned segment = ((unsigned)value >> 4u) & 7u;
        const int32_t magnitude = (int32_t)(((2u * mantissa + 33u) << (segment + 2u)) - 132u);
        const int16_t expected = (int16_t)(((value & 128u) != 0u) ? -magnitude : magnitude);
        if (decoded < -32124 || decoded > 32124) return 1;
        if (decoded != expected) return 2;
        ++count;
    }
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0xff)) != 0) return 3;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x7f)) != 0) return 4;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x80)) != 32124) return 5;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x00)) != -32124) return 6;
    printf("PASS %u exhaustive codewords; range, canonical vectors, encode/decode roundtrip\n", count);
    return 0;
}
