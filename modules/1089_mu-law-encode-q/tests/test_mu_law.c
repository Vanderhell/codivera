#include <stdint.h>
#include <stdio.h>
#include "../include/mu_law_encode_q.h"

static int16_t decode(uint8_t code)
{
    uint8_t u = (uint8_t)~code;
    int32_t t = ((int32_t)(u & 0x0fu) << 3) + 0x84;
    t <<= (u & 0x70u) >> 4;
    return (int16_t)((u & 0x80u) ? (0x84 - t) : (t - 0x84));
}

int main(void)
{
    unsigned long long n = 0;
    int16_t previous = INT16_MIN;
    for (int32_t x = INT16_MIN; x <= INT16_MAX; ++x) {
        uint8_t code = pc_mu_law_encode_q15_experiment((int16_t)x);
        int16_t reconstructed = decode(code);
        if (reconstructed < previous) return 1;
        previous = reconstructed;
        ++n;
    }
    if (pc_mu_law_encode_q15_experiment(INT16_MIN) != pc_mu_law_encode_q15_experiment(-32635)) return 2;
    if (pc_mu_law_encode_q15_experiment(INT16_MAX) != pc_mu_law_encode_q15_experiment(32635)) return 3;
    if (pc_mu_law_encode_q15_experiment(0) != UINT8_C(0xff)) return 4;
    for (int32_t x = 1; x <= INT16_MAX; ++x) {
        uint8_t positive = pc_mu_law_encode_q15_experiment((int16_t)x);
        uint8_t negative = pc_mu_law_encode_q15_experiment((int16_t)-x);
        if ((uint8_t)(positive ^ negative) != UINT8_C(0x80)) return 5;
    }
    printf("PASS %llu exhaustive Q15 inputs; decoded monotonicity, saturation, zero, sign symmetry\n", n);
    return 0;
}
