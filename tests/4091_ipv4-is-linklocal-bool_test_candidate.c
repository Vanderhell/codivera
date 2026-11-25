#include <codivera/ipv4_is_linklocal_bool.h>

#include <stdint.h>

static uint32_t state = UINT32_C(0x4091C0DE);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static int range_oracle(uint32_t value)
{
    return value >= UINT32_C(0xA9FE0000) && value <= UINT32_C(0xA9FEFFFF);
}

int main(void)
{
    uint32_t value;
    uint32_t i;
    if (codivera_ipv4_is_linklocal_bool(UINT32_C(0xA9FDFFFF))) return 1;
    if (!codivera_ipv4_is_linklocal_bool(UINT32_C(0xA9FE0000))) return 2;
    if (!codivera_ipv4_is_linklocal_bool(UINT32_C(0xA9FEFFFF))) return 3;
    if (codivera_ipv4_is_linklocal_bool(UINT32_C(0xA9FF0000))) return 4;
    for (value = UINT32_C(0xA9FE0000); value <= UINT32_C(0xA9FEFFFF); ++value)
        if (!codivera_ipv4_is_linklocal_bool(value)) return 5;
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        value = next_u32();
        if (codivera_ipv4_is_linklocal_bool(value) != (range_oracle(value) != 0)) return 6;
    }
    return 0;
}
