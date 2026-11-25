#ifndef CODIVERA_API_CHECKSUM_INCREMENTAL_DELTA_U32_H
#define CODIVERA_API_CHECKSUM_INCREMENTAL_DELTA_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Update an Internet one's-complement checksum after replacing one uint32
 * field. Values are logical big-endian words (high 16 bits first); checksum
 * is the existing checksum for old_value. Unchanged fields preserve the
 * checksum bit pattern. Assumes a valid Internet header with at least one
 * unchanged nonzero word, as required by RFC 1624's dual-zero discussion. */
uint16_t codivera_checksum_incremental_delta_u32(uint16_t checksum,
                                           uint32_t old_value,
                                           uint32_t new_value);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CHECKSUM_INCREMENTAL_DELTA_U32_H */
