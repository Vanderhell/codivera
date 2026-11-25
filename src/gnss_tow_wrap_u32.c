#include <codivera/gnss_tow_wrap_u32.h>
uint32_t codivera_gnss_tow_wrap_u32(uint32_t seconds)
{
    return seconds % UINT32_C(604800);
}
