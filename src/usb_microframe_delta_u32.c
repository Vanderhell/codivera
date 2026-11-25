#include <codivera/usb_microframe_delta_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* Forward delta of two 14-bit EHCI FRINDEX values. */
bool codivera_usb_microframe_delta_u32(uint32_t previous, uint32_t current,
                                 uint32_t *delta)
{
    if (delta == 0 || previous > UINT32_C(0x3FFF) || current > UINT32_C(0x3FFF)) {
        return false;
    }
    *delta = (current - previous) & UINT32_C(0x3FFF);
    return true;
}
