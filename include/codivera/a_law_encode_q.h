#ifndef CODIVERA_API_A_LAW_ENCODE_Q15_EXPERIMENT_H
#define CODIVERA_API_A_LAW_ENCODE_Q15_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Encode signed Q15 / PCM16 sample into one G.711 A-law octet. */
uint8_t codivera_a_law_encode_q15_experiment(int16_t pcm_q15);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_A_LAW_ENCODE_Q15_EXPERIMENT_H */
