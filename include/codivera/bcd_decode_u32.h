#ifndef CODIVERA_API_BCD_DECODE_U32_H
#define CODIVERA_API_BCD_DECODE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Decode eight packed decimal nibbles, low nibble first, into an integer in
 * 0..99,999,999. NULL output or any nibble above 9 returns false without
 * changing *value. */
bool codivera_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_DECODE_U32_H */
