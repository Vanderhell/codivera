#ifndef CODIVERA_API_LIN_CHECKSUM_ENHANCED_U32_H
#define CODIVERA_API_LIN_CHECKSUM_ENHANCED_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* LIN enhanced checksum over protected_id followed by 1..8 data bytes.
 * Failure leaves *checksum unchanged. */
bool codivera_lin_checksum_enhanced_u32(uint8_t protected_id, const uint8_t *data,
                                  size_t length, uint32_t *checksum);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LIN_CHECKSUM_ENHANCED_U32_H */
