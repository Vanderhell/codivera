#ifndef CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#define CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Select a search direction for bit_number 1..64 from last_discrepancy
 * (0..64) and the previous ROM bit (0 or 1): retain the prior bit before the
 * last discrepancy, choose 1 at it, and choose 0 after it. Invalid inputs or
 * NULL output fail without changing *direction. */
bool codivera_onewire_search_discrepancy_u32(uint32_t bit_number,
                                        uint32_t last_discrepancy,
                                        uint32_t previous_rom_bit,
                                        uint32_t *direction);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H */
