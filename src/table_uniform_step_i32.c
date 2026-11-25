#include <stddef.h>
#include <codivera/table_uniform_step_i32.h>

bool codivera_table_uniform_step_i32(const int32_t *values, size_t count,
                               uint32_t *step)
{
    size_t i;
    uint32_t expected;
    if (values == NULL || count < 2u || step == NULL) return false;
    if (values[0] > values[1]) return false;
    expected = (uint32_t)values[1] - (uint32_t)values[0];
    for (i = 2u; i < count; ++i) {
        uint32_t gap;
        if (values[i - 1u] > values[i]) return false;
        gap = (uint32_t)values[i] - (uint32_t)values[i - 1u];
        if (gap != expected) return false;
    }
    *step = expected;
    return true;
}
