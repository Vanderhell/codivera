#ifndef CODIVERA_API_RGB565_UNPACK_G_U8_H
#define CODIVERA_API_RGB565_UNPACK_G_U8_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Extract RGB565 green and expand G6 to U8 by bit replication. */
uint8_t codivera_rgb565_unpack_g_u8(uint32_t pixel);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB565_UNPACK_G_U8_H */
