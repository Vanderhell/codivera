#ifndef RM_RGB565_UNPACK_R_U8_H
#define RM_RGB565_UNPACK_R_U8_H
#include <stdint.h>
/* Extract RGB565 red and expand R5 to U8 by bit replication. */
uint8_t pc_rgb565_unpack_r_u8(uint32_t pixel);
#endif
