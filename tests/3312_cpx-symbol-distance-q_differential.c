#include <codivera/cpx_symbol_distance_q.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>

__extension__ typedef unsigned __int128 uint128_t;

static uint32_t next_u32(uint32_t *state)
{
    uint32_t x = *state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    *state = x;
    return x;
}

static int32_t from_bits(uint32_t value)
{
    if (value <= (uint32_t)INT32_MAX) return (int32_t)value;
    return (int32_t)((int64_t)value - INT64_C(4294967296));
}

static uint64_t oracle(uint128_t squared)
{
    uint64_t low = 0u;
    uint64_t high = UINT64_C(6074001000);
    while (low + 1u < high) {
        const uint64_t mid = low + (high - low) / 2u;
        if ((uint128_t)mid * mid <= squared) low = mid;
        else high = mid;
    }
    return low + (squared - (uint128_t)low * low > low ? 1u : 0u);
}

int main(void)
{
    static const int32_t edge[] = {
        INT32_MIN, INT32_MIN + 1, -1, 0, 1, INT32_MAX - 1, INT32_MAX
    };
    uint32_t seed = UINT32_C(0x3312C0DE);
    uint64_t actual;
    size_t i, j, k, m;
    for (i = 0u; i < sizeof(edge) / sizeof(edge[0]); ++i)
        for (j = 0u; j < sizeof(edge) / sizeof(edge[0]); ++j)
            for (k = 0u; k < sizeof(edge) / sizeof(edge[0]); ++k)
                for (m = 0u; m < sizeof(edge) / sizeof(edge[0]); ++m) {
                    const int64_t dx = (int64_t)edge[i] - edge[k];
                    const int64_t dy = (int64_t)edge[j] - edge[m];
                    const uint128_t x = dx < 0 ? (uint128_t)(-dx) : (uint128_t)dx;
                    const uint128_t y = dy < 0 ? (uint128_t)(-dy) : (uint128_t)dy;
                    const uint128_t sum = x*x + y*y;
                    if (!codivera_cpx_symbol_distance_q((codivera_cpx_q){edge[i],edge[j]},
                                                  (codivera_cpx_q){edge[k],edge[m]}, &actual) ||
                        actual != oracle(sum)) return 1;
                }
    for (i = 0u; i < 1000000u; ++i) {
        const int32_t ar = from_bits(next_u32(&seed));
        const int32_t ai = from_bits(next_u32(&seed));
        const int32_t br = from_bits(next_u32(&seed));
        const int32_t bi = from_bits(next_u32(&seed));
        const int64_t dx = (int64_t)ar - br;
        const int64_t dy = (int64_t)ai - bi;
        const uint128_t x = dx < 0 ? (uint128_t)(-dx) : (uint128_t)dx;
        const uint128_t y = dy < 0 ? (uint128_t)(-dy) : (uint128_t)dy;
        if (!codivera_cpx_symbol_distance_q((codivera_cpx_q){ar,ai}, (codivera_cpx_q){br,bi}, &actual) ||
            actual != oracle(x*x + y*y)) return 2;
    }
    return 0;
}
