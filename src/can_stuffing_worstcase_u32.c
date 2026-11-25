#include <codivera/can_stuffing_worstcase_u32.h>

#include <stddef.h>

bool codivera_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits)
{
    if (stuff_bits == NULL) {
        return false;
    }
    *stuff_bits = (raw_bits == 0u) ? 0u : (raw_bits - 1u) / 4u;
    return true;
}
