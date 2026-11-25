#ifndef CODIVERA_API_ONEWIRE_SEARCH_BRANCH_U32_H
#define CODIVERA_API_ONEWIRE_SEARCH_BRANCH_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit,
                                  uint32_t discrepancy_direction,
                                  uint32_t *direction);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_SEARCH_BRANCH_U32_H */
