#ifndef RM_RLL_VIOLATION_COUNT_U32_H
#define RM_RLL_VIOLATION_COUNT_U32_H

#include <stdbool.h>
#include <stdint.h>

bool pc_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k,
                                uint8_t *violation_count);

#endif
