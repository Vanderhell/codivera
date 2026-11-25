#include <codivera/bcd_inc_u32.h>

bool codivera_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result)
{
    uint32_t output = 0u;
    uint32_t carry = 1u;
    uint32_t i;
    if (result == 0) return false;
    for (i = 0u; i < 8u; ++i) {
        uint32_t shift = i * 4u;
        uint32_t digit = (packed_bcd >> shift) & 0x0fu;
        if (digit > 9u) return false;
        if (carry != 0u) {
            if (digit == 9u) digit = 0u;
            else { ++digit; carry = 0u; }
        }
        output |= digit << shift;
    }
    if (carry != 0u) return false;
    *result = output;
    return true;
}
