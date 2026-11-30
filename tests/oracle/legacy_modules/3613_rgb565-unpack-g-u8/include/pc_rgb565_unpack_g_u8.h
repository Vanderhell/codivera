#ifndef RM_RGB565_UNPACK_G_U8_H
#define RM_RGB565_UNPACK_G_U8_H
#include <stdint.h>
/* Extract RGB565 green and expand G6 to U8 by bit replication. */
uint8_t pc_rgb565_unpack_g_u8(uint32_t pixel);
#endif
