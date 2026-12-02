#include <codivera/a_law_decode_q15.h>
#include <codivera/a_law_encode_q15.h>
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

    CHECK(codivera_a_law_encode_q15(0) == UINT8_C(0xd5));
    CHECK(codivera_a_law_encode_q15(1) == UINT8_C(0xd5));
    CHECK(codivera_a_law_encode_q15(-1) == UINT8_C(0x55));
    CHECK(codivera_a_law_encode_q15(INT16_MIN) ==
          codivera_a_law_encode_q15(-32767));

    for (sample = INT16_MIN; sample <= INT16_MAX; ++sample) {
        uint8_t code = codivera_a_law_encode_q15((int16_t)sample);
        int16_t reconstructed = codivera_a_law_decode_q15(code);
        CHECK(reconstructed >= previous);
        previous = reconstructed;
    }
    return 0;
}
