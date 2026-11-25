#ifndef CODIVERA_API_BCD_DIGIT_COUNT_U32_H
#define CODIVERA_API_BCD_DIGIT_COUNT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return significant decimal digits in valid packed BCD; zero has one. */
bool codivera_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_DIGIT_COUNT_U32_H */
