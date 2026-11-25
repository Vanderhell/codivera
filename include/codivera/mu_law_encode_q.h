#ifndef CODIVERA_API_MU_LAW_ENCODE_Q15_EXPERIMENT_H
#define CODIVERA_API_MU_LAW_ENCODE_Q15_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* G.711 mu-law code for signed Q15/PCM16 sample, normalized full scale. */
uint8_t codivera_mu_law_encode_q15_experiment(int16_t pcm_q15);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MU_LAW_ENCODE_Q15_EXPERIMENT_H */
