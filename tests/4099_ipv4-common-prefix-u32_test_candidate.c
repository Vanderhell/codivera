#include <codivera/ipv4_common_prefix_u32.h>

#include <stdint.h>

static uint32_t state = UINT32_C(0x4099C0DE);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static uint8_t oracle(uint32_t a, uint32_t b)
{
    uint32_t bit = UINT32_C(0x80000000);
    uint8_t count = 0u;
    while (bit != 0u && (a & bit) == (b & bit)) {
        ++count;
        bit >>= 1;
    }
    return count;
}

int main(void)
{
    uint32_t a, b, i;
    for (a = 0u; a < 256u; ++a) {
        for (b = 0u; b < 256u; ++b) {
            uint8_t expected = oracle(a, b);
            if (codivera_ipv4_common_prefix_u32(a, b) != expected) return 1;
        }
    }
    if (codivera_ipv4_common_prefix_u32(0u, 0u) != 32u ||
        codivera_ipv4_common_prefix_u32(0u, UINT32_MAX) != 0u ||
        codivera_ipv4_common_prefix_u32(UINT32_MAX, UINT32_MAX) != 32u) return 2;
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        a = next_u32(); b = next_u32();
        if (codivera_ipv4_common_prefix_u32(a, b) != oracle(a, b)) return 3;
    }
    return 0;
}
