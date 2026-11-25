#include <stddef.h>
#include <codivera/table_spacing_min_i32.h>
#include <assert.h>
#ifdef CODIVERA_EMBEDDED_TEST
#define TABLE_RANDOM_CASES 1000u
#else
#define TABLE_RANDOM_CASES 100000u
#endif
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static uint32_t rng = 0x855C1A4u;
static uint32_t next_u32(void)
{
    rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng;
}

static int32_t from_bits(uint32_t bits)
{
    return bits <= (uint32_t)INT32_MAX ? (int32_t)bits
                                      : (int32_t)((int64_t)bits - 4294967296LL);
}

static bool oracle(const int32_t *a, size_t n, uint32_t *out)
{
    size_t i;
    uint64_t min = UINT64_MAX;
    if (n < 2u) return false;
    for (i = 1u; i < n; ++i) {
        int64_t gap = (int64_t)a[i] - (int64_t)a[i - 1u];
        if (gap < 0) return false;
        if ((uint64_t)gap < min) min = (uint64_t)gap;
    }
    *out = (uint32_t)min;
    return true;
}

static int compare_i32(const void *left, const void *right)
{
    int32_t a = *(const int32_t *)left;
    int32_t b = *(const int32_t *)right;
    return (a > b) - (a < b);
}

int main(void)
{
    int32_t a[128];
    uint32_t got, expected;
    size_t i, j, n;
    uint32_t tested = 0u;
    for (n = 2u; n <= 6u; ++n) {
        uint64_t cases = 1u;
        uint64_t code;
        for (i = 0u; i < n; ++i) cases *= 7u;
        for (code = 0u; code < cases; ++code) {
            uint64_t x = code;
            bool valid = true;
            for (i = 0u; i < n; ++i) { a[i] = (int32_t)(x % 7u) - 3; x /= 7u; }
            if (!oracle(a, n, &expected)) valid = false;
            got = 999u;
            assert(codivera_table_spacing_min_i32(a, n, &got) == valid);
            if (valid) assert(got == expected);
            else assert(got == 999u);
            ++tested;
        }
    }
    for (i = 0u; i < TABLE_RANDOM_CASES; ++i) {
        uint32_t len = next_u32() % 127u + 2u;
        for (j = 0u; j < len; ++j) {
            a[j] = from_bits(next_u32());
        }
        qsort(a, len, sizeof(a[0]), compare_i32);
        assert(oracle(a, len, &expected));
        assert(codivera_table_spacing_min_i32(a, len, &got) && got == expected);
    }
    for (i = 0u; i < TABLE_RANDOM_CASES; ++i) {
        uint32_t len = next_u32() % 127u + 2u;
        bool valid;
        for (j = 0u; j < len; ++j) a[j] = from_bits(next_u32());
        valid = oracle(a, len, &expected);
        got = 777u;
        assert(codivera_table_spacing_min_i32(a, len, &got) == valid);
        if (valid) assert(got == expected);
        else assert(got == 777u);
    }
    {
        static const int32_t full[] = {INT32_MIN, INT32_MAX};
        static const int32_t dup[] = {-1, -1, 0};
        static const int32_t bad[] = {INT32_MIN, 0, -1};
        got = 777u;
        assert(codivera_table_spacing_min_i32(full, 2u, &got) && got == UINT32_MAX);
        assert(codivera_table_spacing_min_i32(dup, 3u, &got) && got == 0u);
        got = 777u;
        assert(!codivera_table_spacing_min_i32(bad, 3u, &got) && got == 777u);
        assert(!codivera_table_spacing_min_i32(full, 1u, &got) && got == 777u);
        assert(!codivera_table_spacing_min_i32(NULL, 2u, &got) && got == 777u);
        assert(!codivera_table_spacing_min_i32(full, 2u, NULL));
    }
    {
        size_t k;
        for (k = 0u; k < 128u; ++k) a[k] = (int32_t)k;
        assert(codivera_table_spacing_min_i32(a, 128u, &got) && got == 1u);
    }
    printf("minimum spacing tests passed: exhaustive=%lu, embedded seeded=%u\n", (unsigned long)tested, (unsigned)(2u * TABLE_RANDOM_CASES));
    return 0;
}
