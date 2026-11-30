#ifndef CODIVERA_API_BCD_SUB_U32_H
#define CODIVERA_API_BCD_SUB_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Subtract packed eight-digit unsigned BCD values a - b. Every nibble must
 * be decimal and the result must be nonnegative. NULL output, invalid digits,
 * or final borrow returns false without changing *difference. */
bool codivera_bcd_sub_u32(uint32_t a, uint32_t b, uint32_t *difference);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_SUB_U32_H */
