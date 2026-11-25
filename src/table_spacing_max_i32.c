#include <stddef.h>
#include <codivera/table_spacing_max_i32.h>

bool codivera_table_spacing_max_i32(const int32_t *values, size_t count,
                              uint32_t *maximum_gap)
{
    size_t i;
    uint32_t maximum = 0u;
    if (values == NULL || count < 2u || maximum_gap == NULL) return false;
    for (i = 1u; i < count; ++i) {
        uint32_t gap;
        if (values[i - 1u] > values[i]) return false;
        gap = (uint32_t)values[i] - (uint32_t)values[i - 1u];
        if (gap > maximum) maximum = gap;
    }
    *maximum_gap = maximum;
    return true;
}
