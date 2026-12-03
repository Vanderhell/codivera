#include <codivera/pack_fixed_width_u32.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)
static uint32_t state = UINT32_C(0x9593e14b);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static size_t reference_pack(const uint32_t *values, size_t count, uint8_t width, uint8_t *bytes)
{
    size_t i, required = (count * width + 7u) / 8u;
    memset(bytes, 0, required);
    for (i = 0u; i < count; ++i) {
        uint8_t bit;
        for (bit = 0u; bit < width; ++bit) {
            const size_t position = i * width + bit;
            if (((values[i] >> bit) & 1u) != 0u) bytes[position / 8u] |= (uint8_t)(1u << (position % 8u));
        }
    }
    return required;
}
int main(void)
{
    uint32_t values[64]; uint8_t bytes[260], expected[260];
    uint32_t iteration; unsigned width; size_t i, written;
    for (width = 0u; width <= 32u; ++width) {
        const size_t count = 64u;
        const uint32_t mask = width == 32u ? UINT32_MAX : (width == 0u ? 0u : (UINT32_C(1) << width) - 1u);
        size_t required; written = 999u;
        for (i = 0u; i < count; ++i) values[i] = width == 0u ? 0u : next_u32() & mask;
        memset(bytes, 0xa5, sizeof bytes);
        required = reference_pack(values, count, (uint8_t)width, expected);
        CHECK(codivera_pack_fixed_width_u32(values, count, (uint8_t)width, bytes, sizeof bytes, &written));
        CHECK(written == required && memcmp(bytes, expected, required) == 0);
        for (i = required; i < sizeof bytes; ++i) CHECK(bytes[i] == 0xa5u);
    }
    for (iteration = 0u; iteration < 100000u; ++iteration) {
        const uint8_t bit_width = (uint8_t)(next_u32() % 33u);
        const size_t count = 1u + (size_t)(next_u32() & 63u);
        const uint32_t mask = bit_width == 32u ? UINT32_MAX : (bit_width == 0u ? 0u : (UINT32_C(1) << bit_width) - 1u);
        size_t required; written = 987u;
        for (i = 0u; i < count; ++i) values[i] = bit_width == 0u ? 0u : next_u32() & mask;
        memset(bytes, 0x5a, sizeof bytes);
        required = reference_pack(values, count, bit_width, expected);
        CHECK(codivera_pack_fixed_width_u32(values, count, bit_width, bytes, sizeof bytes, &written));
        CHECK(written == required && memcmp(bytes, expected, required) == 0);
        for (i = required; i < sizeof bytes; ++i) CHECK(bytes[i] == 0x5au);
    }
    {
        const uint32_t bad[] = { 4u }; uint8_t before[4] = { 0xa5u, 1u, 2u, 3u };
        memcpy(bytes, before, sizeof before); written = 77u;
        CHECK(!codivera_pack_fixed_width_u32(bad, 1u, 2u, bytes, sizeof before, &written));
        CHECK(written == 77u && memcmp(bytes, before, sizeof before) == 0);
        CHECK(!codivera_pack_fixed_width_u32(values, 0u, 1u, bytes, sizeof bytes, &written));
        CHECK(!codivera_pack_fixed_width_u32(values, 1u, 33u, bytes, sizeof bytes, &written));
        CHECK(!codivera_pack_fixed_width_u32(values, 1u, 32u, bytes, 0u, &written));
        CHECK(!codivera_pack_fixed_width_u32(NULL, 1u, 1u, bytes, sizeof bytes, &written));
        CHECK(!codivera_pack_fixed_width_u32(values, 1u, 1u, bytes, sizeof bytes, NULL));
    }
    return 0;
}
