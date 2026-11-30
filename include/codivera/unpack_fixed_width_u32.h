#ifndef CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H
#define CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Unpack exactly count values from little-endian bit order at width 0..32.
 * Requires count>0, capacity>=count, exact encoded byte_count, zero unused
 * high padding bits, and non-NULL values (bytes may be NULL only at width 0).
 * bytes and values must not overlap. Invalid input fails before writes. */
bool codivera_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count,
                               uint8_t width,size_t count,uint32_t *values,
                               size_t capacity);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H */
