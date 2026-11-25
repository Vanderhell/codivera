#ifndef CODIVERA_API_IEEE154_SUPERFRAME_SLOT_U32_H
#define CODIVERA_API_IEEE154_SUPERFRAME_SLOT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return active superframe slot length in symbols for SO 0..14.
 * SO=15 has no active superframe and returns false without writing out. */
bool codivera_ieee154_superframe_slot_u32(uint8_t superframe_order,
                                   uint32_t *slot_symbols);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IEEE154_SUPERFRAME_SLOT_U32_H */
