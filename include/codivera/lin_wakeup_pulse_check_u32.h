#ifndef CODIVERA_API_LIN_WAKEUP_PULSE_CHECK_U32_H
#define CODIVERA_API_LIN_WAKEUP_PULSE_CHECK_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return true when the dominant pulse duration is inclusively within
 * 250..5000 microseconds. */
bool codivera_lin_wakeup_pulse_check_u32(uint32_t dominant_us);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LIN_WAKEUP_PULSE_CHECK_U32_H */
