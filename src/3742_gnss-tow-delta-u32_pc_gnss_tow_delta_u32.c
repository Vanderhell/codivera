#include "pc_gnss_tow_delta_u32.h"
#define RM_GNSS_SECONDS_PER_WEEK UINT32_C(604800)
uint32_t pc_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds)
{
    const uint32_t from = from_seconds % RM_GNSS_SECONDS_PER_WEEK;
    const uint32_t to = to_seconds % RM_GNSS_SECONDS_PER_WEEK;
    return to >= from ? to - from : RM_GNSS_SECONDS_PER_WEEK - (from - to);
}
