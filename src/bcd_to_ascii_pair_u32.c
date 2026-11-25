#include <codivera/bcd_to_ascii_pair_u32.h>

bool codivera_bcd_to_ascii_pair_u32(uint32_t packed_bcd, uint8_t pair_index, char ascii[2])
{
    uint32_t shift;
    uint32_t pair;
    char tens;
    char units;
    if (ascii == 0 || pair_index >= 4u) return false;
    shift = (uint32_t)pair_index * 8u;
    pair = (packed_bcd >> shift) & 0xffu;
    tens = (char)('0' + ((pair >> 4u) & 0x0fu));
    units = (char)('0' + (pair & 0x0fu));
    if (tens > '9' || units > '9') return false;
    ascii[0] = tens;
    ascii[1] = units;
    return true;
}
