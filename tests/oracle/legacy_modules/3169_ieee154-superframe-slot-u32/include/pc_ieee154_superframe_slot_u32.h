#ifndef RM_IEEE154_SUPERFRAME_SLOT_U32_H
#define RM_IEEE154_SUPERFRAME_SLOT_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Return active superframe slot length in symbols for SO 0..14.
 * SO=15 has no active superframe and returns false without writing out. */
bool pc_ieee154_superframe_slot_u32(uint8_t superframe_order,
                                   uint32_t *slot_symbols);
#endif
