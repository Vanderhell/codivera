#include <codivera/ble_hop_step_u32.h>
#include <stddef.h>

bool codivera_ble_hop_step_u32(uint32_t last_unmapped, uint32_t hop_increment,
                         uint32_t *next_unmapped)
{
    if (next_unmapped == NULL || last_unmapped >= 37u ||
        hop_increment < 5u || hop_increment > 16u) {
        return false;
    }
    *next_unmapped = (last_unmapped + hop_increment) % 37u;
    return true;
}
