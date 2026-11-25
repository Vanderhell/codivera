#include <codivera/usb_frame_number_delta_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* Forward modulo delta on USB 2.0's 11-bit frame-number ring. */
bool codivera_usb_frame_number_delta_u32(uint32_t previous, uint32_t current,
                                   uint32_t *delta)
{
    if (delta == 0 || previous >= UINT32_C(2048) || current >= UINT32_C(2048)) {
        return false;
    }
    *delta = (current + UINT32_C(2048) - previous) % UINT32_C(2048);
    return true;
}
