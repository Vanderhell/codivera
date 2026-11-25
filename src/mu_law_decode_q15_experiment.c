#include <codivera/mu_law_decode_q.h>

int16_t codivera_mu_law_decode_q15_experiment(uint8_t code)
{
    uint8_t value = (uint8_t)~code;
    int32_t magnitude = ((int32_t)(value & UINT8_C(0x0f)) * 8 + 0x84);
    unsigned segment = (unsigned)((value & UINT8_C(0x70)) >> 4);
    magnitude = (magnitude * (int32_t)(UINT32_C(1) << segment)) - 0x84;
    return (int16_t)((value & UINT8_C(0x80)) != 0u ? -magnitude : magnitude);
}
