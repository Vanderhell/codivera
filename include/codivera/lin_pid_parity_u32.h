#ifndef CODIVERA_API_LIN_PID_PARITY_U32_H
#define CODIVERA_API_LIN_PID_PARITY_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Encode a six-bit LIN frame ID with its P0/P1 parity bits. Failure preserves output. */
bool codivera_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LIN_PID_PARITY_U32_H */
