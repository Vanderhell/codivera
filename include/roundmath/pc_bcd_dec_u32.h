#ifndef RM_BCD_DEC_U32_H
#define RM_BCD_DEC_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Decrement valid eight-digit packed BCD; underflow fails transactionally. */
bool pc_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result);
#endif
