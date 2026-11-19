#ifndef RM_BCD_COMPARE_U32_H
#define RM_BCD_COMPARE_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Compare valid unsigned packed BCD values; result is -1, 0, or +1. */
bool pc_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison);
#endif
