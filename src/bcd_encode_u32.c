#include <codivera/bcd_encode_u32.h>
#include <stddef.h>

bool codivera_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd)
{
    if (packed_bcd == NULL || value > UINT32_C(99999999)) {
        return false;
    }
    uint32_t result = 0u;
    for (uint32_t digit = 0u; digit < 8u; ++digit) {
        result |= (value % 10u) << (digit * 4u);
        value /= 10u;
    }
    *packed_bcd = result;
    return true;
}
