#ifndef RM_MU_LAW_ENCODE_Q_EXPERIMENT_H
#define RM_MU_LAW_ENCODE_Q_EXPERIMENT_H
#include <stdint.h>
/* G.711 mu-law code for signed Q15/PCM16 sample, normalized full scale. */
uint8_t pc_mu_law_encode_q15_experiment(int16_t pcm_q15);
#endif
