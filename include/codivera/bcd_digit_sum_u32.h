#ifndef CODIVERA_API_BCD_DIGIT_SUM_U32_H
#define CODIVERA_API_BCD_DIGIT_SUM_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Sum eight packed-BCD digits. Reject any nibble >9; preserve output on failure. */
bool codivera_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_DIGIT_SUM_U32_H */
