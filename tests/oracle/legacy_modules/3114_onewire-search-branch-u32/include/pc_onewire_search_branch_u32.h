/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_ONEWIRE_SEARCH_BRANCH_U32_H
#define PC_COLLECTION2_ONEWIRE_SEARCH_BRANCH_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit,
                                  uint32_t discrepancy_direction,
                                  uint32_t *direction);
#endif
