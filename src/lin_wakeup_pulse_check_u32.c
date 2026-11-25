#include <codivera/lin_wakeup_pulse_check_u32.h>
#include <stdbool.h>
#include <stdint.h>

bool codivera_lin_wakeup_pulse_check_u32(uint32_t dominant_us)
{
    return dominant_us >= UINT32_C(250) && dominant_us <= UINT32_C(5000);
}
