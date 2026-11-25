#include <codivera/bcd_dec_u32.h>

bool codivera_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result)
{
    uint32_t output = 0u;
    uint32_t borrow = 1u;
    uint32_t i;
    if (result == 0) return false;
    for (i = 0u; i < 8u; ++i) {
        uint32_t shift = i * 4u;
        uint32_t digit = (packed_bcd >> shift) & 0x0fu;
        if (digit > 9u) return false;
        if (borrow != 0u) {
            if (digit == 0u) digit = 9u;
            else { --digit; borrow = 0u; }
        }
        output |= digit << shift;
    }
    if (borrow != 0u) return false;
    *result = output;
    return true;
}
