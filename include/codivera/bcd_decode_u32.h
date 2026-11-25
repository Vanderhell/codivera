#ifndef CODIVERA_API_BCD_DECODE_U32_H
#define CODIVERA_API_BCD_DECODE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_DECODE_U32_H */
