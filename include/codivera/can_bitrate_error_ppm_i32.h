#ifndef CODIVERA_API_CAN_BITRATE_ERROR_PPM_I32_H
#define CODIVERA_API_CAN_BITRATE_ERROR_PPM_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Signed nearest-even ppm error relative to nominal_bps. On failure, *error_ppm is unchanged. */
bool codivera_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps,
                                  int32_t *error_ppm);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CAN_BITRATE_ERROR_PPM_I32_H */
