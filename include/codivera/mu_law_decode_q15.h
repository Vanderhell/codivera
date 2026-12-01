#ifndef CODIVERA_API_MU_LAW_DECODE_Q15_H
#define CODIVERA_API_MU_LAW_DECODE_Q15_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Decode one G.711 mu-law octet to signed Q15 / linear PCM. */
/* Decode any mu-law octet into a signed linear int16 sample. Every 8-bit
 * pattern is valid; decoded magnitudes are at most 32124. */
int16_t codivera_mu_law_decode_q15(uint8_t code);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MU_LAW_DECODE_Q15_H */
