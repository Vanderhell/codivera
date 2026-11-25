#ifndef CODIVERA_API_LIN_CHECKSUM_CLASSIC_U32_H
#define CODIVERA_API_LIN_CHECKSUM_CLASSIC_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* LIN classic checksum: inverted end-around-carry sum of 1..8 data bytes.
 * PID is not included. Failure leaves *checksum unchanged. */
bool codivera_lin_checksum_classic_u32(const uint8_t *data, size_t length,
                                 uint32_t *checksum);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LIN_CHECKSUM_CLASSIC_U32_H */
