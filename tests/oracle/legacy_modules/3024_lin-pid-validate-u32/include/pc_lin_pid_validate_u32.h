#ifndef RM_LIN_PID_VALIDATE_U32_H
#define RM_LIN_PID_VALIDATE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Return whether a uint32 value is a parity-valid one-byte LIN protected ID. */
bool pc_lin_pid_validate_u32(uint32_t protected_id);

#endif
