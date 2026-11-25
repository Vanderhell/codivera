#ifndef CODIVERA_API_BCD_SET_DIGIT_U32_H
#define CODIVERA_API_BCD_SET_DIGIT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Replace one digit in valid packed BCD; index 0 is least significant. */
bool codivera_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_SET_DIGIT_U32_H */
