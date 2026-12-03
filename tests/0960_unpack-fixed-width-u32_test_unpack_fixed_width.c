#include <codivera/unpack_fixed_width_u32.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)
static uint32_t state = UINT32_C(0x96054a73);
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
    uint32_t values[64], output[66]; uint8_t bytes[260];
    uint32_t iteration; unsigned width; size_t i;
    for (iteration = 0u; iteration < 100000u; ++iteration) {
        const uint8_t bit_width = (uint8_t)(next_u32() % 33u);
        const size_t count = 1u + (size_t)(next_u32() & 63u);
        const uint32_t mask = bit_width == 32u ? UINT32_MAX : (bit_width == 0u ? 0u : (UINT32_C(1) << bit_width) - 1u);
        size_t byte_count;
        for (i = 0u; i < count; ++i) values[i] = bit_width == 0u ? 0u : next_u32() & mask;
        byte_count = reference_pack(values, count, bit_width, bytes);
        for (i = 0u; i < 66u; ++i) output[i] = UINT32_C(0xdeadbeef);
        CHECK(codivera_unpack_fixed_width_u32(bytes, byte_count, bit_width, count, output, 66u));
        for (i = 0u; i < count; ++i) CHECK(output[i] == values[i]);
        CHECK(output[count] == UINT32_C(0xdeadbeef));
    }
    for (width = 0u; width <= 32u; ++width) {
        const size_t count = 17u;
        const uint32_t mask = width == 32u ? UINT32_MAX : (width == 0u ? 0u : (UINT32_C(1) << width) - 1u);
        size_t byte_count;
        for (i = 0u; i < count; ++i) values[i] = width == 0u ? 0u : next_u32() & mask;
        byte_count = reference_pack(values, count, (uint8_t)width, bytes);
        CHECK(codivera_unpack_fixed_width_u32(bytes, byte_count, (uint8_t)width, count, output, 66u));
        for (i = 0u; i < count; ++i) CHECK(output[i] == values[i]);
    }
    {
        uint8_t malformed[2] = { 0xb9u, 0x00u };
        uint32_t before[4] = { 77u, 78u, 79u, 80u };
        memcpy(output, before, sizeof before);
        CHECK(!codivera_unpack_fixed_width_u32(malformed, 2u, 2u, 3u, output, 4u));
        CHECK(memcmp(output, before, sizeof before) == 0);
        CHECK(!codivera_unpack_fixed_width_u32(malformed, 1u, 2u, 3u, output, 4u));
        CHECK(memcmp(output, before, sizeof before) == 0);
        CHECK(!codivera_unpack_fixed_width_u32(NULL, 1u, 1u, 1u, output, 4u));
        CHECK(!codivera_unpack_fixed_width_u32(malformed, 1u, 33u, 1u, output, 4u));
        CHECK(!codivera_unpack_fixed_width_u32(malformed, 1u, 2u, 3u, output, 2u));
        {
            uint32_t zeros[2] = { 9u, 9u };
            CHECK(codivera_unpack_fixed_width_u32(NULL, 0u, 0u, 2u, zeros, 2u));
            CHECK(zeros[0] == 0u && zeros[1] == 0u);
        }
    }
    return 0;
}
