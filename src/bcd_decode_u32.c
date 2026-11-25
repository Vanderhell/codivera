#include <codivera/bcd_decode_u32.h>
#include <stddef.h>

bool codivera_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value)
{
    if (value == NULL) {
        return false;
    }
    uint32_t result = 0u;
    for (uint32_t digit_index = 8u; digit_index > 0u; --digit_index) {
        const uint32_t digit = (packed_bcd >> ((digit_index - 1u) * 4u)) & 0xfu;
        if (digit > 9u) {
            return false;
        }
        result = result * 10u + digit;
    }
    *value = result;
    return true;
}
