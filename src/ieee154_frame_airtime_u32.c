#include <codivera/ieee154_frame_airtime_u32.h>
#include <stddef.h>

bool codivera_ieee154_frame_airtime_u32(uint32_t psdu_octets,
                                  uint32_t *airtime_us)
{
    if (airtime_us == NULL || psdu_octets > 127u) {
        return false;
    }
    *airtime_us = 192u + 32u * psdu_octets;
    return true;
}
