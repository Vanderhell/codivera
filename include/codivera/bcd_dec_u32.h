#ifndef CODIVERA_API_BCD_DEC_U32_H
#define CODIVERA_API_BCD_DEC_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Decrement valid eight-digit packed BCD; underflow fails transactionally. */
bool codivera_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_DEC_U32_H */
