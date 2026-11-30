#ifndef RM_GNSS_TOW_DELTA_U32_H
#define RM_GNSS_TOW_DELTA_U32_H
#include <stdint.h>
/* Forward delta in integer seconds on a 604800-second GNSS week ring. */
uint32_t pc_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds);
#endif
