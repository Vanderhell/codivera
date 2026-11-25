#include <codivera/cobs_overhead_u32.h>
#include <stddef.h>

bool codivera_cobs_overhead_u32(uint32_t payload_length, uint32_t *overhead)
{
    uint32_t result;
    if (overhead == NULL) return false;
    result = payload_length == 0u
        ? UINT32_C(1)
        : UINT32_C(1) + ((payload_length - UINT32_C(1)) / UINT32_C(254));
    *overhead = result;
    return true;
}
