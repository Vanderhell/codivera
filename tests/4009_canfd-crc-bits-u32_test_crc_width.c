#include <codivera/canfd_crc_bits_u32.h>

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(condition) do { \
    if (!(condition)) { \
        fprintf(stderr, "check failed at %s:%d: %s\n", \
                __FILE__, __LINE__, #condition); \
        return 1; \
    } \
} while (0)

static uint32_t next_u32(uint32_t *state)
{
    uint32_t x = *state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    *state = x;
    return x;
}

static int check_valid(uint32_t payload_bytes)
{
    uint8_t actual = 0xA5u;
    const uint8_t expected = (payload_bytes <= 16u) ? 17u : 21u;

    CHECK(codivera_canfd_crc_bits_u32(payload_bytes, &actual));
    CHECK(actual == expected);
    return 0;
}

static int check_invalid(uint32_t payload_bytes)
{
    uint8_t actual = 0xA5u;

    CHECK(!codivera_canfd_crc_bits_u32(payload_bytes, &actual));
    CHECK(actual == 0xA5u);
    return 0;
}

int main(void)
{
    static const uint32_t boundaries[] = {
        0u, 1u, 15u, 16u, 17u, 63u, 64u,
        65u, 255u, 65535u, UINT32_MAX - 1u, UINT32_MAX
    };
    uint32_t state = UINT32_C(0x6D2B79F5);
    size_t i;
    uint32_t n;
    uint32_t case_index;
    uint8_t untouched = 0xA5u;

    CHECK(!codivera_canfd_crc_bits_u32(0u, NULL));
    CHECK(!codivera_canfd_crc_bits_u32(64u, NULL));
    CHECK(untouched == 0xA5u);

    for (n = 0u; n <= 64u; ++n) {
        CHECK(check_valid(n) == 0);
    }
    for (i = 0u; i < sizeof(boundaries) / sizeof(boundaries[0]); ++i) {
        if (boundaries[i] <= 64u) {
            CHECK(check_valid(boundaries[i]) == 0);
        } else {
            CHECK(check_invalid(boundaries[i]) == 0);
        }
    }

    /* Differential cases use the documented piecewise protocol rule as oracle. */
    for (case_index = 0u; case_index < 100000u; ++case_index) {
        const uint32_t value = next_u32(&state);
        if (value <= 64u) {
            CHECK(check_valid(value) == 0);
        } else {
            CHECK(check_invalid(value) == 0);
        }
    }

    return 0;
}
