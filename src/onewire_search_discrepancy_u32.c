#include <codivera/onewire_search_discrepancy_u32.h>
#include <stdbool.h>
#include <stdint.h>

bool codivera_onewire_search_discrepancy_u32(uint32_t bit_number,
                                        uint32_t last_discrepancy,
                                        uint32_t previous_rom_bit,
                                        uint32_t *direction)
{
    uint32_t result;
    if (direction == 0 || bit_number == 0u || bit_number > 64u
        || last_discrepancy > 64u || previous_rom_bit > 1u) {
        return false;
    }
    if (bit_number < last_discrepancy) result = previous_rom_bit;
    else if (bit_number == last_discrepancy) result = 1u;
    else result = 0u;
    *direction = result;
    return true;
}
