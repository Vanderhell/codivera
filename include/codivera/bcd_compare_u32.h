#ifndef CODIVERA_API_BCD_COMPARE_U32_H
#define CODIVERA_API_BCD_COMPARE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Compare valid unsigned packed BCD values; result is -1, 0, or +1. */
bool codivera_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_COMPARE_U32_H */
