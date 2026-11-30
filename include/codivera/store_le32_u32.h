#ifndef CODIVERA_API_STORE_LE32_U32_H
#define CODIVERA_API_STORE_LE32_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Store value as four little-endian bytes. Requires data and length >= 4;
 * failure leaves the buffer unchanged. */
bool codivera_store_le32_u32(uint32_t value, uint8_t *data, size_t length);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_STORE_LE32_U32_H */
