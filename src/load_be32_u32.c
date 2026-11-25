#include <stddef.h>
#include <codivera/load_be32_u32.h>

bool codivera_load_be32_u32(const uint8_t *data, size_t length, uint32_t *value)
{
    uint32_t result;
    if (data == NULL || length < 4u || value == NULL) return false;
    result = ((uint32_t)data[0] << 24) |
             ((uint32_t)data[1] << 16) |
             ((uint32_t)data[2] << 8) |
             (uint32_t)data[3];
    *value = result;
    return true;
}
