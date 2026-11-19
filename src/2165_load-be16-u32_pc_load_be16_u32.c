#include <stddef.h>
#include "pc_load_be16_u32.h"

bool pc_load_be16_u32(const uint8_t *data, size_t length, uint32_t *value)
{
    uint32_t result;
    if (data == NULL || length < 2u || value == NULL) return false;
    result = ((uint32_t)data[0] << 8) | (uint32_t)data[1];
    *value = result;
    return true;
}
