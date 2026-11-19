#ifndef RM_BCD_DIGIT_SUM_U32_H
#define RM_BCD_DIGIT_SUM_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Sum eight packed-BCD digits. Reject any nibble >9; preserve output on failure. */
bool pc_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum);
#endif
