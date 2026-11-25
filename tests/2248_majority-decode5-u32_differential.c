#include <codivera/majority_decode5_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2248A017);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

static uint32_t oracle(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    uint32_t result = 0u;
    unsigned bit;
    for (bit = 0u; bit < 32u; ++bit) {
        const uint32_t ones = ((a >> bit) & 1u) + ((b >> bit) & 1u) +
                              ((c >> bit) & 1u) + ((d >> bit) & 1u) + ((e >> bit) & 1u);
        if (ones >= 3u) result |= UINT32_C(1) << bit;
    }
    return result;
}

int main(void)
{
    unsigned bit, pattern;
    uint32_t i;
    for (bit = 0u; bit < 32u; ++bit) {
        const uint32_t mask = UINT32_C(1) << bit;
        for (pattern = 0u; pattern < 32u; ++pattern) {
            const uint32_t a = (pattern & 1u) ? mask : 0u;
            const uint32_t b = (pattern & 2u) ? mask : 0u;
            const uint32_t c = (pattern & 4u) ? mask : 0u;
            const uint32_t d = (pattern & 8u) ? mask : 0u;
            const uint32_t e = (pattern & 16u) ? mask : 0u;
            if (codivera_majority_decode5_u32(a,b,c,d,e) != oracle(a,b,c,d,e)) return 1;
        }
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        const uint32_t a = next_u32(), b = next_u32(), c = next_u32();
        const uint32_t d = next_u32(), e = next_u32();
        if (codivera_majority_decode5_u32(a,b,c,d,e) != oracle(a,b,c,d,e)) return 2;
    }
    puts("PASS 1,001,024 five-way majority checks");
    return 0;
}
