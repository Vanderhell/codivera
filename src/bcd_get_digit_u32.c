#include <codivera/bcd_get_digit_u32.h>

bool codivera_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit)
{
    uint32_t value;
    if (digit == 0 || index >= 8u) return false;
    value = (packed_bcd >> ((uint32_t)index * 4u)) & 0x0fu;
    if (value > 9u) return false;
    *digit = (uint8_t)value;
    return true;
}
