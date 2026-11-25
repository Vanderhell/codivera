#include <codivera/rgb_to_hsv_q.h>
#include <stddef.h>

static uint32_t round_even_u32(uint32_t n, uint32_t d)
{
    uint32_t q = n / d, r = n % d;
    if (r > d - r || (r == d - r && (q & 1u) != 0u)) ++q;
    return q;
}

bool codivera_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue,
                     codivera_hsv_q16_t *hsv)
{
    uint32_t hi = red, lo = red, delta, sector_num;
    codivera_hsv_q16_t tmp;
    if (hsv == NULL) return false;
    if (green > hi) hi = green;
    if (blue > hi) hi = blue;
    if (green < lo) lo = green;
    if (blue < lo) lo = blue;
    delta = hi - lo;
    tmp.hue_turns_q16 = 0u;
    tmp.saturation_q16 = hi == 0u ? 0u : round_even_u32(delta * 65536u, hi);
    tmp.value_q16 = round_even_u32(hi * 65536u, 255u);
    if (delta != 0u) {
        if (hi == red) {
            int32_t diff = (int32_t)green - blue;
            sector_num = (uint32_t)(diff < 0 ? diff + (int32_t)(6u * delta) : diff);
        } else if (hi == green) {
            sector_num = 2u * delta + blue - red;
        } else {
            sector_num = 4u * delta + red - green;
        }
        tmp.hue_turns_q16 = round_even_u32(sector_num * 65536u, 6u * delta) % 65536u;
    }
    *hsv = tmp;
    return true;
}
