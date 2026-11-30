#ifndef CODIVERA_API_RLL_VIOLATION_COUNT_U32_H
#define CODIVERA_API_RLL_VIOLATION_COUNT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Scan word from bit 0 to bit 31 and count consecutive-one pairs whose
 * intervening zero run is outside [d,k]. Leading/trailing zero runs are not
 * counted. Requires d<k and non-NULL output; failure leaves it unchanged. */
bool codivera_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k,
                                uint8_t *violation_count);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RLL_VIOLATION_COUNT_U32_H */
