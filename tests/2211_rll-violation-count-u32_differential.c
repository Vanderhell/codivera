#include <stddef.h>
#include <codivera/rll_violation_count_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2211D00D);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

/* Independent reference: enumerate one positions, then measure adjacent gaps. */
static uint8_t reference_count(uint32_t word, uint32_t d, uint32_t k)
{
    uint32_t previous = 0u;
    uint32_t position;
    uint8_t count = 0u;
    int have_previous = 0;

    for (position = 0u; position < 32u; ++position) {
        if (((word >> position) & UINT32_C(1)) != 0u) {
            if (have_previous != 0) {
                const uint32_t gap = position - previous - 1u;
                if (gap < d || gap > k) {
                    ++count;
                }
            }
            previous = position;
            have_previous = 1;
        }
    }
    return count;
}

static int check(uint32_t word, uint32_t d, uint32_t k)
{
    uint8_t actual = UINT8_C(255);
    if (!codivera_rll_violation_count_u32(word, d, k, &actual)) {
        return 0;
    }
    return actual == reference_count(word, d, k);
}

int main(void)
{
    static const uint32_t bounds[][2] = {
        {0u, 1u}, {1u, 3u}, {2u, 5u}, {0u, 30u}, {30u, 31u}
    };
    uint32_t pair;
    uint32_t word;
    uint32_t i;

    for (pair = 0u; pair < 5u; ++pair) {
        for (word = 0u; word <= UINT32_C(65535); ++word) {
            if (!check(word, bounds[pair][0], bounds[pair][1])) {
                return 1;
            }
        }
    }

    for (i = 0u; i < UINT32_C(1000000); ++i) {
        const uint32_t sample = next_u32();
        const uint32_t d = next_u32() % 31u;
        const uint32_t k = d + 1u + (next_u32() % (32u - d));
        if (!check(sample, d, k)) {
            return 2;
        }
    }

    {
        uint8_t unchanged = UINT8_C(77);
        if (codivera_rll_violation_count_u32(UINT32_MAX, 3u, 3u, &unchanged) ||
            unchanged != UINT8_C(77)) {
            return 3;
        }
        if (codivera_rll_violation_count_u32(0u, 0u, 1u, NULL)) {
            return 4;
        }
        if (!check(UINT32_MAX, 0u, 1u) || !check(0u, 0u, 1u) ||
            !check(UINT32_C(0x80000001), 1u, 30u) ||
            !check(UINT32_MAX, 1u, 3u) ||
            !check(UINT32_MAX, UINT32_MAX - 1u, UINT32_MAX)) {
            return 5;
        }
    }

    puts("PASS 1,327,687 RLL gap checks");
    return 0;
}
