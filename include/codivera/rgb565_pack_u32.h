#ifndef CODIVERA_API_RGB565_PACK_U32_H
#define CODIVERA_API_RGB565_PACK_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Pack RGB888 byte channels into an RGB565 pixel in bits 15..0. */
uint32_t codivera_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB565_PACK_U32_H */
