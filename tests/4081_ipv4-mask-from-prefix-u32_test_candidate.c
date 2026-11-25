#include <codivera/ipv4_mask_from_prefix_u32.h>

#include <stddef.h>
#include <stdint.h>

static uint32_t independent(uint8_t prefix)
{
    uint32_t mask = 0u;
    uint8_t bit;
    for (bit = 0u; bit < prefix; ++bit) {
        mask |= UINT32_C(1) << (31u - bit);
    }
    return mask;
}

int main(void)
{
    uint32_t mask;
    uint32_t prefix;

    for (prefix = 0u; prefix <= 255u; ++prefix) {
        mask = UINT32_C(0xA5A5A5A5);
        if (prefix <= 32u) {
            if (!codivera_ipv4_mask_from_prefix_u32((uint8_t)prefix, &mask)) return 1;
            if (mask != independent((uint8_t)prefix)) return 2;
        } else if (codivera_ipv4_mask_from_prefix_u32((uint8_t)prefix, &mask) ||
                   mask != UINT32_C(0xA5A5A5A5)) {
            return 3;
        }
    }
    if (codivera_ipv4_mask_from_prefix_u32(24u, NULL)) return 4;
    return 0;
}
