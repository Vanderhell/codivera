#include <codivera/a_law_decode_q.h>

int16_t codivera_a_law_decode_q15_experiment(uint8_t code)
{
    uint8_t value = (uint8_t)(code ^ UINT8_C(0x55));
    int32_t sample = (int32_t)(value & UINT8_C(0x0f)) << 4;
    unsigned segment = (unsigned)((value & UINT8_C(0x70)) >> 4);
    if (segment == 0u) sample += 8;
    else if (segment == 1u) sample += 0x108;
    else sample = (sample + 0x108) << (segment - 1u);
    return (int16_t)((value & UINT8_C(0x80)) != 0u ? sample : -sample);
}
