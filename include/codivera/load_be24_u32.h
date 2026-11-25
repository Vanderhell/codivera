#ifndef CODIVERA_API_LOAD_BE24_U32_H
#define CODIVERA_API_LOAD_BE24_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_load_be24_u32(const uint8_t *data, size_t length, uint32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LOAD_BE24_U32_H */
