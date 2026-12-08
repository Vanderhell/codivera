#include <codivera/cpx_symbol_distance_q.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t high;
    uint64_t low;
} wide_u65;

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

static wide_u65 square_u33(uint64_t value)
{
    const uint64_t low = (uint32_t)value;
    const uint64_t upper = value >> 32u;
    wide_u65 result = { 0u, low * low };
    if (upper != 0u) {
        const uint64_t old = result.low;
        const uint64_t cross_low = low << 33u;
        result.low += cross_low;
        result.high = UINT64_C(1) + (low >> 31u) +
                      (result.low < old ? UINT64_C(1) : UINT64_C(0));
    }
    return result;
}

static int wide_compare(wide_u65 a, wide_u65 b)
{
    if (a.high != b.high) return a.high < b.high ? -1 : 1;
    if (a.low != b.low) return a.low < b.low ? -1 : 1;
    return 0;
}

static wide_u65 sum_of_squares(uint64_t x, uint64_t y)
{
    const uint64_t xx = x * x;
    const uint64_t yy = y * y;
    wide_u65 result;
    result.low = xx + yy;
    result.high = result.low < xx ? UINT64_C(1) : UINT64_C(0);
    return result;
}

static uint64_t oracle(wide_u65 squared)
{
    uint64_t low = 0u;
    uint64_t high = UINT64_C(6074001001);
    while (low + 1u < high) {
        const uint64_t mid = low + (high - low) / 2u;
        if (wide_compare(square_u33(mid), squared) <= 0) low = mid;
        else high = mid;
    }
    {
        wide_u65 threshold = square_u33(low);
        const uint64_t old = threshold.low;
        threshold.low += low;
        threshold.high += threshold.low < old ? UINT64_C(1) : UINT64_C(0);
        if (threshold.low == UINT64_MAX) {
            threshold.low = 0u;
            ++threshold.high;
        } else {
            ++threshold.low;
        }
        return wide_compare(squared, threshold) >= 0 ? low + 1u : low;
    }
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
                    const uint64_t x = (uint64_t)(dx < 0 ? -dx : dx);
                    const uint64_t y = (uint64_t)(dy < 0 ? -dy : dy);
                    const wide_u65 sum = sum_of_squares(x, y);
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
        const uint64_t x = (uint64_t)(dx < 0 ? -dx : dx);
        const uint64_t y = (uint64_t)(dy < 0 ? -dy : dy);
        if (!codivera_cpx_symbol_distance_q((codivera_cpx_q){ar,ai}, (codivera_cpx_q){br,bi}, &actual) ||
            actual != oracle(sum_of_squares(x, y))) return 2;
    }
    return 0;
}
