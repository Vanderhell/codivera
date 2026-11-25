#include <codivera/canfd_dlc_to_len_u32.h>
#include <stddef.h>

bool codivera_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length)
{
    static const uint8_t lengths[16] = {
        0u, 1u, 2u, 3u, 4u, 5u, 6u, 7u,
        8u, 12u, 16u, 20u, 24u, 32u, 48u, 64u
    };
    if (payload_length == NULL || dlc > UINT32_C(15)) return false;
    *payload_length = lengths[dlc];
    return true;
}
