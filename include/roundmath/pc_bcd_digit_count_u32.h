#ifndef RM_BCD_DIGIT_COUNT_U32_H
#define RM_BCD_DIGIT_COUNT_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Return significant decimal digits in valid packed BCD; zero has one. */
bool pc_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count);
#endif
