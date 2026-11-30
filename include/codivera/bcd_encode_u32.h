#ifndef CODIVERA_API_BCD_ENCODE_U32_H
#define CODIVERA_API_BCD_ENCODE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Encode an integer in 0..99,999,999 as eight packed decimal nibbles, with
 * the least-significant decimal digit in the low nibble. NULL output or an
 * out-of-range value returns false without changing *packed_bcd. */
bool codivera_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_ENCODE_U32_H */
