#include <stddef.h>
#include <codivera/store_be24_u32.h>
bool codivera_store_be24_u32(uint32_t value, uint8_t *data, size_t length)
{
    if (data == NULL || length < 3u || value > UINT32_C(0xFFFFFF)) return false;
    data[0] = (uint8_t)(value >> 16);
    data[1] = (uint8_t)(value >> 8);
    data[2] = (uint8_t)value;
    return true;
}
