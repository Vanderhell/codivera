#include <codivera/bcd_digit_count_u32.h>

bool codivera_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count)
{
    uint8_t digits = 1u;
    uint32_t i;
    if (count == 0) return false;
    for (i = 0u; i < 8u; ++i) {
        uint32_t digit = (packed_bcd >> (i * 4u)) & 0x0fu;
        if (digit > 9u) return false;
        if (digit != 0u) digits = (uint8_t)(i + 1u);
    }
    *count = digits;
    return true;
}
