#ifndef CODIVERA_API_BCD_ADD_U32_H
#define CODIVERA_API_BCD_ADD_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Add two packed eight-digit unsigned BCD values. Every nibble must be
 * decimal; carry beyond digit seven is rejected. NULL output, invalid digits,
 * or overflow returns false without changing *sum. */
bool codivera_bcd_add_u32(uint32_t a, uint32_t b, uint32_t *sum);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_ADD_U32_H */
