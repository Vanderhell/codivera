#include <codivera/rgb565_unpack_b_u8.h>

uint8_t codivera_rgb565_unpack_b_u8(uint32_t pixel)
{
    uint32_t blue5 = pixel & 31u;
    return (uint8_t)((blue5 << 3) | (blue5 >> 2));
}
