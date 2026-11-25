#ifndef CODIVERA_API_ESCAPE_COUNT_U32_H
#define CODIVERA_API_ESCAPE_COUNT_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_escape_count_u32(const uint8_t *data, size_t length,
                         const uint8_t escape_bitmap[32], uint32_t *count);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ESCAPE_COUNT_U32_H */
