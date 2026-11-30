#ifndef CODIVERA_API_LOAD_BE16_U32_H
#define CODIVERA_API_LOAD_BE16_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Read the first two bytes as one big-endian unsigned integer. Requires
 * data, value and length >= 2; failure leaves *value unchanged. */
bool codivera_load_be16_u32(const uint8_t *data, size_t length, uint32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LOAD_BE16_U32_H */
