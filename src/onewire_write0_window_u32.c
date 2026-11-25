#include <codivera/onewire_write0_window_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* DS18B20 standard-speed write-0 low duration, in microseconds, inclusive. */
bool codivera_onewire_write0_window_u32(uint32_t low_us)
{
    return low_us >= UINT32_C(60) && low_us <= UINT32_C(120);
}
