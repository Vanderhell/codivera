#include <codivera/cpx_symbol_distance_q.h>

#include <stddef.h>

static uint64_t magnitude_i64(int64_t value)
{
    return value < 0 ? (uint64_t)(-(value + 1)) + UINT64_C(1)
                     : (uint64_t)value;
}

/* Digit-by-digit square root over the 65-bit radicand (high bit, low word). */
static uint64_t sqrt_nearest_65(uint64_t low, uint32_t high)
{
    uint64_t root = 0u;
    uint64_t remainder = 0u;
    int pair;
    for (pair = 32; pair >= 0; --pair) {
        const uint64_t bits = pair == 32
            ? (uint64_t)(high & 1u)
            : ((low >> ((unsigned)pair * 2u)) & UINT64_C(3));
        const uint64_t trial = (root << 2) | UINT64_C(1);
        remainder = (remainder << 2) | bits;
        root <<= 1;
        if (remainder >= trial) {
            remainder -= trial;
            root |= UINT64_C(1);
        }
    }
    /* For integer radicand N, round sqrt(N) upward iff N-root^2 > root:
     * the half-integer threshold is root^2 + root + 1/4. */
    return root + (remainder > root ? UINT64_C(1) : UINT64_C(0));
}

bool codivera_cpx_symbol_distance_q(codivera_cpx_q a, codivera_cpx_q b, uint64_t *distance)
{
    int64_t dx, dy;
    uint64_t x, y, x2, y2, low, rounded;
    uint32_t high;
    if (distance == NULL) return false;
    dx = (int64_t)a.real - (int64_t)b.real;
    dy = (int64_t)a.imag - (int64_t)b.imag;
    x = magnitude_i64(dx);
    y = magnitude_i64(dy);
    x2 = x * x;
    y2 = y * y;
    low = x2 + y2;
    high = low < x2 ? 1u : 0u;
    rounded = sqrt_nearest_65(low, high);
    *distance = rounded;
    return true;
}
