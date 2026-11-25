#include <codivera/lora_payload_symbols_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)
static uint32_t next_u32(uint32_t *s) { *s ^= *s << 13; *s ^= *s >> 17; *s ^= *s << 5; return *s; }

static uint32_t reference(uint32_t n, uint8_t sf, uint8_t cr, bool crc, bool ih, bool de)
{
    int64_t numerator = INT64_C(8) * n - INT64_C(4) * sf + 28 + (crc ? 16 : 0) - (ih ? 20 : 0);
    int64_t denominator = INT64_C(4) * (sf - (de ? 2 : 0));
    int64_t blocks = numerator <= 0 ? numerator / denominator : (numerator + denominator - 1) / denominator;
    return blocks <= 0 ? 8u : 8u + (uint32_t)blocks * ((uint32_t)cr + 4u);
}

int main(void)
{
    uint32_t n, out, seed = UINT32_C(0x5A17C0DE), i; uint8_t sf, cr; unsigned flags;
    for (n = 0u; n <= 255u; ++n) for (sf = 6u; sf <= 12u; ++sf)
      for (cr = 1u; cr <= 4u; ++cr) for (flags = 0u; flags < 8u; ++flags) {
        bool crc = (flags & 1u) != 0u, ih = (flags & 2u) != 0u, de = (flags & 4u) != 0u;
        if (sf == 6u && !ih) continue;
        out = UINT32_MAX;
        CHECK(codivera_lora_payload_symbols_u32(n, sf, cr, crc, ih, de, &out));
        CHECK(out == reference(n, sf, cr, crc, ih, de));
      }
    for (i = 0u; i < 100000u; ++i) {
        n = next_u32(&seed) % 256u; sf = (uint8_t)(6u + next_u32(&seed) % 7u);
        cr = (uint8_t)(1u + next_u32(&seed) % 4u);
        bool crc = (next_u32(&seed) & 1u) != 0u;
        bool ih = sf == 6u || (next_u32(&seed) & 1u) != 0u;
        bool de = (next_u32(&seed) & 1u) != 0u;
        out = UINT32_MAX;
        CHECK(codivera_lora_payload_symbols_u32(n, sf, cr, crc, ih, de, &out));
        CHECK(out == reference(n, sf, cr, crc, ih, de));
    }
    out = 77u;
    CHECK(!codivera_lora_payload_symbols_u32(256u, 7u, 1u, false, false, false, &out)); CHECK(out == 77u);
    CHECK(!codivera_lora_payload_symbols_u32(1u, 6u, 1u, false, false, false, &out)); CHECK(out == 77u);
    CHECK(!codivera_lora_payload_symbols_u32(1u, 13u, 1u, false, true, false, &out)); CHECK(out == 77u);
    CHECK(!codivera_lora_payload_symbols_u32(1u, 7u, 0u, false, true, false, &out)); CHECK(out == 77u);
    CHECK(!codivera_lora_payload_symbols_u32(1u, 7u, 5u, false, true, false, &out)); CHECK(out == 77u);
    CHECK(!codivera_lora_payload_symbols_u32(1u, 7u, 1u, false, true, false, NULL));
    return 0;
}
