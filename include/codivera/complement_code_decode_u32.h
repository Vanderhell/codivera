#ifndef CODIVERA_API_COMPLEMENT_CODE_DECODE_U32_H
#define CODIVERA_API_COMPLEMENT_CODE_DECODE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Decode low-half payload only when the high half is its bitwise inverse.
 * False for invalid codewords or a null output; failure preserves *payload. */
bool codivera_complement_code_decode_u32(uint32_t codeword, uint16_t *payload);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_COMPLEMENT_CODE_DECODE_U32_H */
