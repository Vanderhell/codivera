#ifndef RM_BCD_INC_U32_H
#define RM_BCD_INC_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Increment valid eight-digit packed BCD; overflow fails transactionally. */
bool pc_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result);
#endif
