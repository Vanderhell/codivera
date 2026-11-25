#include <codivera/a_law_encode_q.h>

uint8_t codivera_a_law_encode_q15_experiment(int16_t pcm_q15)
{
    static const uint16_t segment_end[8] = {
        UINT16_C(0x00ff), UINT16_C(0x01ff), UINT16_C(0x03ff), UINT16_C(0x07ff),
        UINT16_C(0x0fff), UINT16_C(0x1fff), UINT16_C(0x3fff), UINT16_C(0x7fff)
    };
    int32_t sample = pcm_q15;
    uint32_t magnitude;
    uint8_t mask;
    unsigned segment;
    uint8_t code;

    if (sample >= 0) {
        magnitude = (uint32_t)sample;
        mask = UINT8_C(0xd5);
    } else {
        magnitude = (uint32_t)(-sample - 1);
        mask = UINT8_C(0x55);
    }
    for (segment = 0; segment < 8u && magnitude > segment_end[segment]; ++segment) { }
    if (segment >= 8u) {
        code = UINT8_C(0x7f);
    } else {
        unsigned shift = segment < 2u ? 4u : segment + 3u;
        code = (uint8_t)((segment << 4) | ((magnitude >> shift) & UINT32_C(0x0f)));
    }
    return (uint8_t)(code ^ mask);
}
