#include <codivera/ipv4_range_size_u32.h>

#include <stddef.h>
#include <stdint.h>

static uint32_t state = UINT32_C(0x4093C0DE);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static int oracle(uint32_t first, uint32_t last, uint32_t *count)
{
    const uint64_t size = (uint64_t)last - (uint64_t)first + UINT64_C(1);
    if (first > last || size > UINT32_MAX || count == NULL) return 0;
    *count = (uint32_t)size;
    return 1;
}

int main(void)
{
    uint32_t first;
    uint32_t last;
    uint32_t actual;
    uint32_t expected;
    uint32_t i;
    for (first = 0u; first < 256u; ++first) {
        for (last = 0u; last < 256u; ++last) {
            actual = UINT32_C(0xA5A5A5A5);
            expected = UINT32_C(0xA5A5A5A5);
            if (codivera_ipv4_range_size_u32(first, last, &actual) != oracle(first, last, &expected)) return 1;
            if (actual != expected) return 2;
        }
    }
    actual = 77u;
    if (codivera_ipv4_range_size_u32(0u, UINT32_MAX, &actual) || actual != 77u) return 3;
    if (codivera_ipv4_range_size_u32(9u, 8u, &actual) || actual != 77u) return 4;
    if (codivera_ipv4_range_size_u32(0u, 1u, NULL)) return 5;
    if (!codivera_ipv4_range_size_u32(0u, UINT32_MAX - 1u, &actual) || actual != UINT32_MAX) return 6;
    if (!codivera_ipv4_range_size_u32(UINT32_MAX, UINT32_MAX, &actual) || actual != 1u) return 7;

    for (i = 0u; i < UINT32_C(1000000); ++i) {
        first = next_u32(); last = next_u32();
        actual = UINT32_C(0x5AA55AA5);
        expected = UINT32_C(0x5AA55AA5);
        if (codivera_ipv4_range_size_u32(first, last, &actual) != oracle(first, last, &expected)) return 8;
        if (actual != expected) return 9;
    }
    return 0;
}
