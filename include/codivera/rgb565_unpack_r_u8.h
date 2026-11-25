#ifndef CODIVERA_API_RGB565_UNPACK_R_U8_H
#define CODIVERA_API_RGB565_UNPACK_R_U8_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Extract RGB565 red and expand R5 to U8 by bit replication. */
uint8_t codivera_rgb565_unpack_r_u8(uint32_t pixel);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB565_UNPACK_R_U8_H */
