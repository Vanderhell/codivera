#include <codivera/ipv4_is_loopback_bool.h>

#include <stdint.h>

static uint32_t state = UINT32_C(0x4090C0DE);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static int range_oracle(uint32_t value)
{
    return value >= UINT32_C(0x7F000000) && value <= UINT32_C(0x7FFFFFFF);
}

int main(void)
{
    uint32_t value;
    uint32_t i;
    if (codivera_ipv4_is_loopback_bool(UINT32_C(0x7EFFFFFF))) return 1;
    if (!codivera_ipv4_is_loopback_bool(UINT32_C(0x7F000000))) return 2;
    if (!codivera_ipv4_is_loopback_bool(UINT32_C(0x7FFFFFFF))) return 3;
    if (codivera_ipv4_is_loopback_bool(UINT32_C(0x80000000))) return 4;
    for (value = UINT32_C(0x7F000000); value <= UINT32_C(0x7FFFFFFF); ++value)
        if (!codivera_ipv4_is_loopback_bool(value)) return 5;
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        value = next_u32();
        if (codivera_ipv4_is_loopback_bool(value) != (range_oracle(value) != 0)) return 6;
    }
    return 0;
}
