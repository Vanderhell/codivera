#ifndef RM_RGB565_UNPACK_B_U8_H
#define RM_RGB565_UNPACK_B_U8_H
#include <stdint.h>
/* Extract RGB565 blue and expand B5 to U8 by bit replication. */
uint8_t pc_rgb565_unpack_b_u8(uint32_t pixel);
#endif
