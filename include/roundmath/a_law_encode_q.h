#ifndef RM_A_LAW_ENCODE_Q_EXPERIMENT_H
#define RM_A_LAW_ENCODE_Q_EXPERIMENT_H
#include <stdint.h>
/* Encode signed Q15 / PCM16 sample into one G.711 A-law octet. */
uint8_t pc_a_law_encode_q15_experiment(int16_t pcm_q15);
#endif
