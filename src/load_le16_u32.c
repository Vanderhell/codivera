#include <stddef.h>
#include <codivera/load_le16_u32.h>

bool codivera_load_le16_u32(const uint8_t *data, size_t length, uint32_t *value)
{
    uint32_t result;
    if (data == NULL || length < 2u || value == NULL) return false;
    result = (uint32_t)data[0] | ((uint32_t)data[1] << 8);
    *value = result;
    return true;
}
