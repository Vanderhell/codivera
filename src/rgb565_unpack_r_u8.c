#include <codivera/rgb565_unpack_r_u8.h>

uint8_t codivera_rgb565_unpack_r_u8(uint32_t pixel)
{
    uint32_t red5 = (pixel >> 11) & 31u;
    return (uint8_t)((red5 << 3) | (red5 >> 2));
}
