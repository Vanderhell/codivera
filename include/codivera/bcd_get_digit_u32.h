#ifndef CODIVERA_API_BCD_GET_DIGIT_U32_H
#define CODIVERA_API_BCD_GET_DIGIT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Extract a validated BCD nibble; index 0 is least significant (0..7). */
bool codivera_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_GET_DIGIT_U32_H */
