#include <stddef.h>
#include <codivera/store_le32_u32.h>
bool codivera_store_le32_u32(uint32_t value, uint8_t *data, size_t length)
{
    if (data == NULL || length < 4u) return false;
    data[0] = (uint8_t)value;
    data[1] = (uint8_t)(value >> 8);
    data[2] = (uint8_t)(value >> 16);
    data[3] = (uint8_t)(value >> 24);
    return true;
}
