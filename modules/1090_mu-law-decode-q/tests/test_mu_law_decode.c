#include <stdint.h>
#include <stdio.h>
#include "../include/mu_law_decode_q.h"
#include "../../../../include/roundmath/mu_law_encode_q15.h"

int main(void)
{
    unsigned count = 0u;
    for (unsigned code = 0u; code <= UINT8_MAX; ++code) {
        int16_t decoded = pc_mu_law_decode_q15_experiment((uint8_t)code);
        if (decoded < -32124 || decoded > 32124) return 1;
        if (decoded != 0 && pc_mu_law_encode_q15(decoded) != (uint8_t)code) return 2;
        ++count;
    }
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0xff)) != 0) return 3;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x7f)) != 0) return 4;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x80)) != 32124) return 5;
    if (pc_mu_law_decode_q15_experiment(UINT8_C(0x00)) != -32124) return 6;
    printf("PASS %u exhaustive codewords; range, canonical vectors, encode/decode roundtrip\n", count);
    return 0;
}
