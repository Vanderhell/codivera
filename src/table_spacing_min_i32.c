#include <stddef.h>
#include <codivera/table_spacing_min_i32.h>

bool codivera_table_spacing_min_i32(const int32_t *values, size_t count,
                              uint32_t *minimum_gap)
{
    size_t i;
    uint32_t minimum;
    if (values == NULL || count < 2u || minimum_gap == NULL) return false;
    minimum = UINT32_MAX;
    for (i = 1u; i < count; ++i) {
        uint32_t gap;
        if (values[i - 1u] > values[i]) return false;
        gap = (uint32_t)values[i] - (uint32_t)values[i - 1u];
        if (gap < minimum) minimum = gap;
    }
    *minimum_gap = minimum;
    return true;
}
