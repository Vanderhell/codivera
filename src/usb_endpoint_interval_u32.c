#include <codivera/usb_endpoint_interval_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* USB 2.0 periodic endpoint service interval from descriptor bInterval.
 * Speed: 1 low, 2 full, 3 high. Type: 1 interrupt, 2 isochronous.
 * Output is microseconds. */
bool codivera_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type,
                                  uint32_t b_interval, uint32_t *interval_us)
{
    uint32_t result;
    if (interval_us == 0 || b_interval > UINT32_C(255)) return false;
    if (speed == 1u && endpoint_type == 1u) {
        if (b_interval < 10u) return false;
        result = b_interval * UINT32_C(1000);
    } else if (speed == 2u && endpoint_type == 1u) {
        if (b_interval == 0u) return false;
        result = b_interval * UINT32_C(1000);
    } else if (speed == 2u && endpoint_type == 2u) {
        if (b_interval == 0u || b_interval > 16u) return false;
        result = (UINT32_C(1) << (b_interval - 1u)) * UINT32_C(1000);
    } else if (speed == 3u && (endpoint_type == 1u || endpoint_type == 2u)) {
        if (b_interval == 0u || b_interval > 16u) return false;
        result = (UINT32_C(1) << (b_interval - 1u)) * UINT32_C(125);
    } else {
        return false;
    }
    *interval_us = result;
    return true;
}
