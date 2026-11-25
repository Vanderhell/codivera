#include <codivera/bcd_set_digit_u32.h>

bool codivera_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result)
{
    uint32_t i;
    uint32_t shift;
    if (result == 0 || index >= 8u || digit > 9u) return false;
    for (i = 0u; i < 8u; ++i) {
        if (((packed_bcd >> (i * 4u)) & 0x0fu) > 9u) return false;
    }
    shift = (uint32_t)index * 4u;
    *result = (packed_bcd & ~(0x0fu << shift)) | ((uint32_t)digit << shift);
    return true;
}
