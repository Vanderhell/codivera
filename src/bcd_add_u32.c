#include <codivera/bcd_add_u32.h>
#include <stddef.h>

bool codivera_bcd_add_u32(uint32_t a, uint32_t b, uint32_t *sum)
{
    if (sum == NULL) {
        return false;
    }
    uint32_t result = 0u;
    uint32_t carry = 0u;
    for (uint32_t digit_index = 0u; digit_index < 8u; ++digit_index) {
        const uint32_t shift = digit_index * 4u;
        const uint32_t a_digit = (a >> shift) & 0xfu;
        const uint32_t b_digit = (b >> shift) & 0xfu;
        if (a_digit > 9u || b_digit > 9u) {
            return false;
        }
        uint32_t digit_sum = a_digit + b_digit + carry;
        if (digit_sum >= 10u) {
            digit_sum -= 10u;
            carry = 1u;
        } else {
            carry = 0u;
        }
        result |= digit_sum << shift;
    }
    if (carry != 0u) {
        return false;
    }
    *sum = result;
    return true;
}
