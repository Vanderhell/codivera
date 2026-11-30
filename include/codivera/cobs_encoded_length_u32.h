#ifndef CODIVERA_API_COBS_ENCODED_LENGTH_U32_H
#define CODIVERA_API_COBS_ENCODED_LENGTH_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the COBS frame body length, excluding the trailing zero delimiter.
 * Length is payload + overhead, with overhead 1 for empty input and
 * 1 + floor((length-1)/254) otherwise. NULL output or uint32 overflow fails
 * without changing *encoded_length. */
bool codivera_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_COBS_ENCODED_LENGTH_U32_H */
