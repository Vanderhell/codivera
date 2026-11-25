#include <codivera/ipv4_common_prefix_u32.h>

uint8_t codivera_ipv4_common_prefix_u32(uint32_t a, uint32_t b)
{
    uint32_t difference = a ^ b;
    uint8_t count = 0u;
    if (difference == 0u) {
        return 32u;
    }
    while ((difference & UINT32_C(0x80000000)) == 0u) {
        ++count;
        difference <<= 1;
    }
    return count;
}
