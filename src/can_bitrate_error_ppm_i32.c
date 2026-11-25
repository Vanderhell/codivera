#include <codivera/can_bitrate_error_ppm_i32.h>

#include <limits.h>
#include <stddef.h>

bool codivera_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps,
                                  int32_t *error_ppm)
{
    int64_t delta;
    uint64_t magnitude;
    uint64_t scaled;
    uint64_t quotient;
    uint64_t remainder;
    int64_t signed_result;

    if ((error_ppm == NULL) || (nominal_bps == 0u)) {
        return false;
    }

    delta = (int64_t)actual_bps - (int64_t)nominal_bps;
    magnitude = (delta < 0) ? (uint64_t)(-delta) : (uint64_t)delta;
    scaled = magnitude * UINT64_C(1000000);
    quotient = scaled / (uint64_t)nominal_bps;
    remainder = scaled % (uint64_t)nominal_bps;

    if ((remainder > (uint64_t)nominal_bps - remainder) ||
        ((remainder == (uint64_t)nominal_bps - remainder) && ((quotient & 1u) != 0u))) {
        ++quotient;
    }

    if (quotient > (uint64_t)INT32_MAX + ((delta < 0) ? UINT64_C(1) : UINT64_C(0))) {
        return false;
    }
    signed_result = (delta < 0) ? -(int64_t)quotient : (int64_t)quotient;
    *error_ppm = (int32_t)signed_result;
    return true;
}
