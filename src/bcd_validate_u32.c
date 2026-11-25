#include <codivera/bcd_validate_u32.h>

bool codivera_bcd_validate_u32(uint32_t packed_bcd)
{
    uint32_t i;
    for (i = 0u; i < 8u; ++i) {
        if (((packed_bcd >> (i * 4u)) & 0x0fu) > 9u) return false;
    }
    return true;
}
