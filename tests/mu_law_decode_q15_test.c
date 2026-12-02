#include <codivera/mu_law_decode_q15.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(condition) do { if (!(condition)) { \
    (void)fprintf(stderr, "check failed at line %d: %s\n", __LINE__, #condition); \
    return 1; \
} } while (0)

/* Independent mantissa/segment formula for the complemented mu-law word. */
static int16_t reference_decode(uint8_t code)
{
    uint8_t word = (uint8_t)~code;
    unsigned mantissa = (unsigned)word & 15u;
    unsigned segment = ((unsigned)word >> 4) & 7u;
    int32_t magnitude = (int32_t)(((2u * mantissa + 33u) << (segment + 2u)) - 132u);
    return (int16_t)(((word & UINT8_C(0x80)) != 0u) ? -magnitude : magnitude);
}

int main(void)
{
    unsigned code;

    for (code = 0u; code <= UINT8_MAX; ++code) {
        uint8_t encoded = (uint8_t)code;
        int16_t actual = codivera_mu_law_decode_q15(encoded);
        CHECK(actual == reference_decode(encoded));
        CHECK(actual >= -32124 && actual <= 32124);
    }
    CHECK(codivera_mu_law_decode_q15(UINT8_C(0xff)) == 0);
    CHECK(codivera_mu_law_decode_q15(UINT8_C(0x7f)) == 0);
    CHECK(codivera_mu_law_decode_q15(UINT8_C(0x80)) == 32124);
    CHECK(codivera_mu_law_decode_q15(UINT8_C(0x00)) == -32124);
    return 0;
}
