#include <codivera/gnss_tow_delta_u32.h>
#include <codivera/gnss_tow_wrap_u32.h>
#include <stdint.h>
#include <stdio.h>

#define WEEK UINT32_C(604800)
#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)

static uint32_t next_u32(uint32_t *state)
{
    *state ^= *state << 13; *state ^= *state >> 17; *state ^= *state << 5; return *state;
}

int main(void)
{
    uint32_t seed = UINT32_C(0xA17C39E5), i, a, b, na, nb, expected;
    CHECK(codivera_gnss_tow_wrap_u32(0u) == 0u);
    CHECK(codivera_gnss_tow_wrap_u32(WEEK) == 0u);
    CHECK(codivera_gnss_tow_wrap_u32(UINT32_MAX) == UINT32_MAX % WEEK);
    CHECK(codivera_gnss_tow_delta_u32(0u, WEEK - 1u) == WEEK - 1u);
    CHECK(codivera_gnss_tow_delta_u32(WEEK - 1u, 0u) == 1u);
    for (i = 0u; i < 100000u; ++i) {
        a = next_u32(&seed); b = next_u32(&seed);
        na = a % WEEK; nb = b % WEEK;
        expected = nb >= na ? nb - na : (WEEK - na) + nb;
        CHECK(codivera_gnss_tow_wrap_u32(a) == na);
        CHECK(codivera_gnss_tow_delta_u32(a, b) == expected);
        CHECK(codivera_gnss_tow_delta_u32(a, b) < WEEK);
    }
    return 0;
}
