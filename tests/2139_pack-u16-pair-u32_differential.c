#include <codivera/pack_u16_pair_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t state = UINT32_C(0x2139B17E);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static uint32_t oracle(uint16_t high, uint16_t low)
{
    return ((uint32_t)high << 16) | (uint32_t)low;
}

int main(void)
{
    uint32_t i;
    for (i = 0; i < UINT32_C(65536); ++i) {
        const uint16_t v = (uint16_t)i;
        if (codivera_pack_u16_pair_u32(v, UINT16_C(0xA55A)) != oracle(v, UINT16_C(0xA55A)) ||
            codivera_pack_u16_pair_u32(UINT16_C(0xA55A), v) != oracle(UINT16_C(0xA55A), v)) return 1;
    }
    for (i = 0; i < UINT32_C(1000000); ++i) {
        const uint32_t r = next_u32();
        const uint16_t high = (uint16_t)(r >> 16);
        const uint16_t low = (uint16_t)r;
        const uint32_t packed = codivera_pack_u16_pair_u32(high, low);
        if (packed != oracle(high, low) || (uint16_t)(packed >> 16) != high ||
            (uint16_t)packed != low) return 2;
    }
    puts("PASS 1,131,072 pack/extraction cases");
    return 0;
}
