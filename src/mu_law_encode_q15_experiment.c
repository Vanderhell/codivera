#include <codivera/mu_law_encode_q.h>

uint8_t codivera_mu_law_encode_q15_experiment(int16_t pcm_q15)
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

    if (sample < 0) {
        magnitude = (uint32_t)(-sample);
        mask = UINT8_C(0x7f);
    } else {
        magnitude = (uint32_t)sample;
        mask = UINT8_C(0xff);
    }
    if (magnitude > UINT32_C(32635)) magnitude = UINT32_C(32635);
    magnitude += UINT32_C(0x84);
    for (segment = 0; segment < 8u && magnitude > segment_end[segment]; ++segment) { }
    if (segment >= 8u) {
        code = UINT8_C(0x7f);
    } else {
        code = (uint8_t)((segment << 4) | ((magnitude >> (segment + 3u)) & UINT32_C(0x0f)));
    }
    return (uint8_t)(code ^ mask);
}
