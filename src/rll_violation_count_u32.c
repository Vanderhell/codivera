#include <codivera/rll_violation_count_u32.h>

bool codivera_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k,
                                uint8_t *violation_count)
{
    uint32_t bit_index;
    uint32_t zeros = 0u;
    uint8_t violations = 0u;
    bool have_previous_one = false;

    if (violation_count == 0 || d >= k) {
        return false;
    }

    for (bit_index = 0u; bit_index < 32u; ++bit_index) {
        if (((word >> bit_index) & UINT32_C(1)) != 0u) {
            if (have_previous_one && (zeros < d || zeros > k)) {
                ++violations;
            }
            have_previous_one = true;
            zeros = 0u;
        } else if (have_previous_one) {
            ++zeros;
        }
    }

    *violation_count = violations;
    return true;
}
