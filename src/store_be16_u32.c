#include <stddef.h>
#include <codivera/store_be16_u32.h>

bool codivera_store_be16_u32(uint32_t value, uint8_t *data, size_t length)
{
    if (data == NULL || length < 2u || value > UINT32_C(0xFFFF)) return false;
    data[0] = (uint8_t)(value >> 8);
    data[1] = (uint8_t)value;
    return true;
}
