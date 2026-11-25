#include <codivera/ieee154_beacon_interval_u32.h>

bool codivera_ieee154_beacon_interval_u32(uint8_t beacon_order,
                                    uint32_t *interval_symbols)
{
    if (interval_symbols == 0 || beacon_order > 14u) return false;
    *interval_symbols = 960u << beacon_order;
    return true;
}
