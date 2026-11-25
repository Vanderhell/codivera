#ifndef CODIVERA_API_BCD_VALIDATE_U32_H
#define CODIVERA_API_BCD_VALIDATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* True exactly when all eight packed BCD nibbles are in 0..9. */
bool codivera_bcd_validate_u32(uint32_t packed_bcd);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_VALIDATE_U32_H */
