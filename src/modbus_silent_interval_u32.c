#include <codivera/modbus_silent_interval_u32.h>

#include <stddef.h>

bool codivera_modbus_silent_interval_u32(uint32_t baud, uint32_t *interval_us)
{
    uint32_t value;

    if ((interval_us == NULL) || (baud == 0u)) {
        return false;
    }

    if (baud > 19200u) {
        value = 1750u;
    } else {
        value = (38500000u + baud - 1u) / baud;
    }

    *interval_us = value;
    return true;
}
