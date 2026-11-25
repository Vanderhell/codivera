#include <codivera/ipv4_mask_from_prefix_u32.h>

#include <stddef.h>

bool codivera_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask)
{
    if (mask == NULL || prefix_length > 32u) {
        return false;
    }

    *mask = prefix_length == 0u
                ? 0u
                : (UINT32_MAX << (32u - prefix_length));
    return true;
}
