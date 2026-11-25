#include <codivera/bcd_compare_u32.h>

static bool valid(uint32_t value)
{
    uint32_t i;
    for (i = 0u; i < 8u; ++i) {
        if (((value >> (i * 4u)) & 0x0fu) > 9u) return false;
    }
    return true;
}

bool codivera_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison)
{
    int result;
    if (comparison == 0 || !valid(left) || !valid(right)) return false;
    result = left < right ? -1 : (left > right ? 1 : 0);
    *comparison = result;
    return true;
}
