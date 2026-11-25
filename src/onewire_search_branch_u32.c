#include <codivera/onewire_search_branch_u32.h>
#include <stdbool.h>
#include <stdint.h>

bool codivera_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit,
                                  uint32_t discrepancy_direction,
                                  uint32_t *direction)
{
    uint32_t result;
    if (direction == 0 || id_bit > 1u || complement_bit > 1u
        || discrepancy_direction > 1u || (id_bit == 1u && complement_bit == 1u)) {
        return false;
    }
    result = id_bit == complement_bit ? discrepancy_direction : id_bit;
    *direction = result;
    return true;
}
