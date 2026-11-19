#ifndef RM_MU_LAW_DECODE_Q_EXPERIMENT_H
#define RM_MU_LAW_DECODE_Q_EXPERIMENT_H
#include <stdint.h>
/* Decode one G.711 mu-law octet to signed Q15 / linear PCM. */
int16_t pc_mu_law_decode_q15_experiment(uint8_t code);
#endif
