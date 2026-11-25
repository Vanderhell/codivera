#include <codivera/rgb565_unpack_g_u8.h>

uint8_t codivera_rgb565_unpack_g_u8(uint32_t pixel)
{
    uint32_t green6 = (pixel >> 5) & 63u;
    return (uint8_t)((green6 << 2) | (green6 >> 4));
}
