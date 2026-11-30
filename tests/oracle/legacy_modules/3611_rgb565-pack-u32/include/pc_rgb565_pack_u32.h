#ifndef RM_RGB565_PACK_U32_H
#define RM_RGB565_PACK_U32_H
#include <stdint.h>
/* Pack RGB888 byte channels into an RGB565 pixel in bits 15..0. */
uint32_t pc_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue);
#endif
