#ifndef ROUND_MATH_RM_CAN_STUFFING_WORSTCASE_U32_H
#define ROUND_MATH_RM_CAN_STUFFING_WORSTCASE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Maximum dynamic stuff bits for raw_bits contiguous stuffable bits, starting with no prior run. */
bool pc_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits);

#endif
