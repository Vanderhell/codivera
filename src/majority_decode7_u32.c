#include <codivera/majority_decode7_u32.h>

static uint32_t majority3(uint32_t a, uint32_t b, uint32_t c)
{
    return (a & b) | (a & c) | (b & c);
}

uint32_t codivera_majority_decode7_u32(uint32_t a, uint32_t b, uint32_t c,
                                uint32_t d, uint32_t e, uint32_t f,
                                uint32_t g)
{
    const uint32_t sum_abc = a ^ b ^ c;
    const uint32_t carry_abc = majority3(a, b, c);
    const uint32_t sum_def = d ^ e ^ f;
    const uint32_t carry_def = majority3(d, e, f);
    const uint32_t carry_last = majority3(sum_abc, sum_def, g);

    return majority3(carry_abc, carry_def, carry_last);
}
