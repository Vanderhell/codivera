#ifndef RM_LIN_PID_PARITY_U32_H
#define RM_LIN_PID_PARITY_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Encode a six-bit LIN frame ID with its P0/P1 parity bits. Failure preserves output. */
bool pc_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id);

#endif
