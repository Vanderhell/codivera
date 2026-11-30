#ifndef CODIVERA_API_PACK_FIXED_WIDTH_U32_H
#define CODIVERA_API_PACK_FIXED_WIDTH_U32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Pack count values into little-endian bit order using width 0..32 bits per
 * value. Requires count>0, values/written non-NULL, sufficient capacity, and
 * values <= the width mask (all zero at width 0). The values, bytes and
 * written regions must not overlap. Failure leaves bytes and *written intact. */
bool codivera_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width,
                             uint8_t *bytes,size_t capacity,size_t *written);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_PACK_FIXED_WIDTH_U32_H */
