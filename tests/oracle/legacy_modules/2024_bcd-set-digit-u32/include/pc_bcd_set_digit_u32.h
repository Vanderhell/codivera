#ifndef RM_BCD_SET_DIGIT_U32_H
#define RM_BCD_SET_DIGIT_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Replace one digit in valid packed BCD; index 0 is least significant. */
bool pc_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result);
#endif
