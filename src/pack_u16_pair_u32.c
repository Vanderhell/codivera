#include <codivera/pack_u16_pair_u32.h>

uint32_t codivera_pack_u16_pair_u32(uint16_t high, uint16_t low)
{
    return ((uint32_t)high << 16) | (uint32_t)low;
}
