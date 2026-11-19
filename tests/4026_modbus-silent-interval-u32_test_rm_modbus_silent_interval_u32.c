#include "pc_modbus_silent_interval_u32.h"

#include <assert.h>
#include <stdint.h>
#include <stddef.h>

int main(void)
{
    uint32_t us = UINT32_C(0xDEADBEEF);
    uint32_t baud;

    assert(!pc_modbus_silent_interval_u32(0u, &us));
    assert(us == UINT32_C(0xDEADBEEF));
    assert(!pc_modbus_silent_interval_u32(9600u, NULL));
    assert(pc_modbus_silent_interval_u32(1u, &us) && us == 38500000u);
    assert(pc_modbus_silent_interval_u32(9600u, &us) && us == 4011u);
    assert(pc_modbus_silent_interval_u32(19200u, &us) && us == 2006u);
    assert(pc_modbus_silent_interval_u32(19201u, &us) && us == 1750u);
    assert(pc_modbus_silent_interval_u32(UINT32_MAX, &us) && us == 1750u);

    for (baud = 1u; baud <= 19200u; ++baud) {
        uint32_t expected = (38500000u + baud - 1u) / baud;
        assert(pc_modbus_silent_interval_u32(baud, &us));
        assert(us == expected);
    }
    for (baud = 19201u; baud <= 19210u; ++baud) {
        assert(pc_modbus_silent_interval_u32(baud, &us));
        assert(us == 1750u);
    }
    return 0;
}
