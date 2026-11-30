#ifndef RM_BCD_CLAMP_U32_H
#define RM_BCD_CLAMP_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_bcd_clamp_u32(uint32_t value, uint32_t lower, uint32_t upper, uint32_t *result);
#endif
