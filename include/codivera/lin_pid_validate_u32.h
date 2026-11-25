#ifndef CODIVERA_API_LIN_PID_VALIDATE_U32_H
#define CODIVERA_API_LIN_PID_VALIDATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return whether a uint32 value is a parity-valid one-byte LIN protected ID. */
bool codivera_lin_pid_validate_u32(uint32_t protected_id);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LIN_PID_VALIDATE_U32_H */
