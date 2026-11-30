#ifndef CODIVERA_API_A_LAW_DECODE_Q15_EXPERIMENT_H
#define CODIVERA_API_A_LAW_DECODE_Q15_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Decode any A-law octet into a signed linear int16 sample. Every 8-bit
 * pattern is a valid code; decoded values are in [-32256, 32256]. */
int16_t codivera_a_law_decode_q15_experiment(uint8_t code);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_A_LAW_DECODE_Q15_EXPERIMENT_H */
