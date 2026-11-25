#include <stddef.h>
#include <codivera/lin_checksum_classic_u32.h>

bool codivera_lin_checksum_classic_u32(const uint8_t *data, size_t length,
                                 uint32_t *checksum)
{
    uint16_t sum = 0u;
    size_t i;

    if (data == NULL || checksum == NULL || length == 0u || length > 8u) {
        return false;
    }

    for (i = 0u; i < length; ++i) {
        sum = (uint16_t)(sum + data[i]);
        if (sum >= 256u) {
            sum = (uint16_t)(sum - 255u);
        }
    }

    *checksum = (uint32_t)(UINT8_MAX - (uint8_t)sum);
    return true;
}
