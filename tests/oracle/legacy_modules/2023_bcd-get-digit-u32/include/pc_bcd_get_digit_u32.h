#ifndef RM_BCD_GET_DIGIT_U32_H
#define RM_BCD_GET_DIGIT_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Extract a validated BCD nibble; index 0 is least significant (0..7). */
bool pc_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit);
#endif
