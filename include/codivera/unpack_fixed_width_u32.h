#ifndef CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H
#define CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count,
                               uint8_t width,size_t count,uint32_t *values,
                               size_t capacity);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_UNPACK_FIXED_WIDTH_U32_H */
