#include <codivera/gnss_tow_delta_u32.h>
#define CODIVERA_GNSS_SECONDS_PER_WEEK UINT32_C(604800)
uint32_t codivera_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds)
{
    const uint32_t from = from_seconds % CODIVERA_GNSS_SECONDS_PER_WEEK;
    const uint32_t to = to_seconds % CODIVERA_GNSS_SECONDS_PER_WEEK;
    return to >= from ? to - from : CODIVERA_GNSS_SECONDS_PER_WEEK - (from - to);
}
