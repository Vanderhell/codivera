#ifndef CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#define CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_onewire_search_discrepancy_u32(uint32_t bit_number,
                                        uint32_t last_discrepancy,
                                        uint32_t previous_rom_bit,
                                        uint32_t *direction);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_SEARCH_DISCREPANCY_U32_H */
