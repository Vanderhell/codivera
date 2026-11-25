#include <codivera/bcd_sub_u32.h>
#include <stddef.h>

bool codivera_bcd_sub_u32(uint32_t a, uint32_t b, uint32_t *difference)
{
    if (difference == NULL) {
        return false;
    }
    uint32_t result = 0u;
    uint32_t borrow = 0u;
    for (uint32_t digit_index = 0u; digit_index < 8u; ++digit_index) {
        const uint32_t shift = digit_index * 4u;
        const uint32_t a_digit = (a >> shift) & 0xfu;
        const uint32_t b_digit = (b >> shift) & 0xfu;
        if (a_digit > 9u || b_digit > 9u) {
            return false;
        }
        int32_t digit_difference = (int32_t)a_digit - (int32_t)b_digit - (int32_t)borrow;
        if (digit_difference < 0) {
            digit_difference += 10;
            borrow = 1u;
        } else {
            borrow = 0u;
        }
        result |= (uint32_t)digit_difference << shift;
    }
    if (borrow != 0u) {
        return false;
    }
    *difference = result;
    return true;
}
