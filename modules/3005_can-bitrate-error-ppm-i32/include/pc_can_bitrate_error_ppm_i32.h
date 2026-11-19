#ifndef ROUND_MATH_RM_CAN_BITRATE_ERROR_PPM_I32_H
#define ROUND_MATH_RM_CAN_BITRATE_ERROR_PPM_I32_H

#include <stdbool.h>
#include <stdint.h>

/* Signed nearest-even ppm error relative to nominal_bps. On failure, *error_ppm is unchanged. */
bool pc_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps,
                                  int32_t *error_ppm);

#endif
