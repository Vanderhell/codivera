#include <codivera/complement_code_validate_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2259A017);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

static int oracle(uint32_t word)
{
    const uint32_t low = word & UINT32_C(0xFFFF);
    const uint32_t high = word >> 16u;
    return low + high == UINT32_C(0xFFFF);
}

int main(void)
{
    uint32_t value, bit, i;
    for (value = 0u; value <= UINT32_C(65535); ++value) {
        const uint32_t word = value | ((value ^ UINT32_C(0xFFFF)) << 16u);
        if (!codivera_complement_code_validate_u32(word)) return 1;
        for (bit = 0u; bit < 32u; ++bit)
            if (codivera_complement_code_validate_u32(word ^ (UINT32_C(1) << bit))) return 2;
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        const uint32_t word = next_u32();
        if (codivera_complement_code_validate_u32(word) != (oracle(word) != 0)) return 3;
    }
    puts("PASS 3,162,688 complement-code validation checks");
    return 0;
}
