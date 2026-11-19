#ifndef RM_PACK_U16_PAIR_U32_H
#define RM_PACK_U16_PAIR_U32_H
#include <stdint.h>

/* Place high in bits 31..16 and low in bits 15..0. */
uint32_t pc_pack_u16_pair_u32(uint16_t high, uint16_t low);

#endif
