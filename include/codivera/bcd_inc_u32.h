#ifndef CODIVERA_API_BCD_INC_U32_H
#define CODIVERA_API_BCD_INC_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Increment valid eight-digit packed BCD; overflow fails transactionally. */
bool codivera_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_INC_U32_H */
