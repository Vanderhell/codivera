#include <codivera/majority_decode7_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2249A017);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

static uint32_t oracle(const uint32_t values[7])
{
    uint32_t result = 0u;
    unsigned bit, i;
    for (bit = 0u; bit < 32u; ++bit) {
        uint32_t ones = 0u;
        for (i = 0u; i < 7u; ++i) ones += (values[i] >> bit) & 1u;
        if (ones >= 4u) result |= UINT32_C(1) << bit;
    }
    return result;
}

int main(void)
{
    unsigned bit, pattern;
    uint32_t i;
    for (bit = 0u; bit < 32u; ++bit) {
        const uint32_t mask = UINT32_C(1) << bit;
        for (pattern = 0u; pattern < 128u; ++pattern) {
            uint32_t values[7];
            unsigned j;
            for (j = 0u; j < 7u; ++j) values[j] = (pattern & (1u << j)) ? mask : 0u;
            if (codivera_majority_decode7_u32(values[0],values[1],values[2],values[3],
                                        values[4],values[5],values[6]) != oracle(values)) return 1;
        }
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        uint32_t values[7];
        unsigned j;
        for (j = 0u; j < 7u; ++j) values[j] = next_u32();
        if (codivera_majority_decode7_u32(values[0],values[1],values[2],values[3],
                                    values[4],values[5],values[6]) != oracle(values)) return 2;
    }
    puts("PASS 1,004,096 seven-way majority checks");
    return 0;
}
