#include <codivera/rgb565_pack_u32.h>

uint32_t codivera_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue)
{
    return ((uint32_t)(red >> 3) << 11) |
           ((uint32_t)(green >> 2) << 5) |
           (uint32_t)(blue >> 3);
}
