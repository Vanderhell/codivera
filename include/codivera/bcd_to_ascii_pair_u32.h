#ifndef CODIVERA_API_BCD_TO_ASCII_PAIR_U32_H
#define CODIVERA_API_BCD_TO_ASCII_PAIR_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Convert one BCD pair to two ASCII digits; pair 0 is least significant. */
bool codivera_bcd_to_ascii_pair_u32(uint32_t packed_bcd, uint8_t pair_index, char ascii[2]);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_BCD_TO_ASCII_PAIR_U32_H */
