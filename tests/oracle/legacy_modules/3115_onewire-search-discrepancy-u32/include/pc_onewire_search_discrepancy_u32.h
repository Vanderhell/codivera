/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#define PC_COLLECTION2_ONEWIRE_SEARCH_DISCREPANCY_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_onewire_search_discrepancy_u32(uint32_t bit_number,
                                        uint32_t last_discrepancy,
                                        uint32_t previous_rom_bit,
                                        uint32_t *direction);
#endif
