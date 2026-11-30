#ifndef CODIVERA_API_BCD_CLAMP_U32_H
#define CODIVERA_API_BCD_CLAMP_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Clamp packed eight-digit unsigned BCD value to inclusive [lower, upper].
 * All three values must contain only decimal nibbles and lower <= upper.
 * NULL output or invalid input returns false without modifying *result. */
bool codivera_bcd_clamp_u32(uint32_t value, uint32_t lower, uint32_t upper, uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_CLAMP_U32_H */
