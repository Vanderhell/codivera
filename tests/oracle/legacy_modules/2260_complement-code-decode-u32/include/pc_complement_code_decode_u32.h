#ifndef RM_COMPLEMENT_CODE_DECODE_U32_H
#define RM_COMPLEMENT_CODE_DECODE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Decode low-half payload only when the high half is its bitwise inverse.
 * False for invalid codewords or a null output; failure preserves *payload. */
bool pc_complement_code_decode_u32(uint32_t codeword, uint16_t *payload);

#endif
