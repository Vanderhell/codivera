#include <codivera/mu_law_decode_q15.h>
#include <codivera/mu_law_encode_q15.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(condition) do { if (!(condition)) { \
    (void)fprintf(stderr, "check failed at line %d: %s\n", __LINE__, #condition); \
    return 1; \
} } while (0)

int main(void)
{
    int32_t sample;
    int16_t previous = INT16_MIN;

    CHECK(codivera_mu_law_encode_q15(0) == UINT8_C(0xff));
    CHECK(codivera_mu_law_encode_q15(INT16_MIN) ==
          codivera_mu_law_encode_q15(-32635));
    CHECK(codivera_mu_law_encode_q15(INT16_MAX) ==
          codivera_mu_law_encode_q15(32635));

    for (sample = INT16_MIN; sample <= INT16_MAX; ++sample) {
        uint8_t code = codivera_mu_law_encode_q15((int16_t)sample);
        int16_t reconstructed = codivera_mu_law_decode_q15(code);
        CHECK(reconstructed >= previous);
        previous = reconstructed;
    }
    for (sample = 1; sample <= INT16_MAX; ++sample) {
        uint8_t positive = codivera_mu_law_encode_q15((int16_t)sample);
        uint8_t negative = codivera_mu_law_encode_q15((int16_t)-sample);
        CHECK((uint8_t)(positive ^ negative) == UINT8_C(0x80));
    }
    return 0;
}
