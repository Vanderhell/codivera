#include <codivera/a_law_decode_q15.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(condition) do { if (!(condition)) { \
    (void)fprintf(stderr, "check failed at line %d: %s\n", __LINE__, #condition); \
    return 1; \
} } while (0)

/* Independent segment/mantissa interpretation of the A-law code word. */
static int16_t reference_decode(uint8_t code)
{
    uint8_t word = (uint8_t)(code ^ UINT8_C(0x55));
    unsigned segment = ((unsigned)word >> 4) & 7u;
    int32_t magnitude = (int32_t)(((unsigned)word & 15u) << 4);

    if (segment == 0u) {
        magnitude += 8;
    } else {
        magnitude += 264;
        magnitude <<= segment - 1u;
    }
    return (int16_t)(((word & UINT8_C(0x80)) != 0u) ? magnitude : -magnitude);
}

int main(void)
{
    unsigned code;

    for (code = 0u; code <= UINT8_MAX; ++code) {
        uint8_t encoded = (uint8_t)code;
        int16_t actual = codivera_a_law_decode_q15(encoded);
        CHECK(actual == reference_decode(encoded));
        CHECK(actual >= -32256 && actual <= 32256);
    }
    CHECK(codivera_a_law_decode_q15(UINT8_C(0xd5)) == 8);
    CHECK(codivera_a_law_decode_q15(UINT8_C(0x55)) == -8);
    CHECK(codivera_a_law_decode_q15(UINT8_C(0xaa)) == 32256);
    CHECK(codivera_a_law_decode_q15(UINT8_C(0x2a)) == -32256);
    return 0;
}
