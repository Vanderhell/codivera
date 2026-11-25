#include <codivera/ipv4_range_size_u32.h>

#include <stddef.h>

bool codivera_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count)
{
    uint64_t size;
    if (count == NULL || first > last) {
        return false;
    }
    size = (uint64_t)last - (uint64_t)first + UINT64_C(1);
    if (size > UINT32_MAX) {
        return false;
    }
    *count = (uint32_t)size;
    return true;
}
