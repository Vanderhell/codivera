#include <codivera/spi_cs_setup_ticks_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* Convert minimum SPI CS setup time from ns to timer ticks, rounding up. */
bool codivera_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz,
                               uint32_t *ticks)
{
    uint64_t numerator;
    uint64_t result;
    if (ticks == 0 || timer_hz == 0u) return false;
    numerator = (uint64_t)setup_ns * (uint64_t)timer_hz;
    result = numerator / UINT64_C(1000000000);
    if ((numerator % UINT64_C(1000000000)) != 0u) ++result;
    if (result > UINT32_MAX) return false;
    *ticks = (uint32_t)result;
    return true;
}
