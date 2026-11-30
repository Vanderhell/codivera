#ifndef CODIVERA_API_SLIP_ENCODED_LENGTH_U32_H
#define CODIVERA_API_SLIP_ENCODED_LENGTH_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return worst-case SLIP buffer size: two bytes per payload byte plus one
 * END delimiter. Reject NULL output or uint32 overflow; failure unchanged. */
bool codivera_slip_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_SLIP_ENCODED_LENGTH_U32_H */
