#include <codivera/lora_lowdatarate_flag_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)
static uint32_t next_u32(uint32_t *s) { *s ^= *s << 13; *s ^= *s >> 17; *s ^= *s << 5; return *s; }

static uint32_t reference(uint8_t sf, uint32_t bw)
{
    /* Exact threshold comparison represented in integer microseconds. */
    const uint64_t period_scaled = (UINT64_C(1) << sf) * UINT64_C(1000);
    const uint64_t threshold_scaled = (uint64_t)bw * UINT64_C(16);
    return period_scaled > threshold_scaled ? 1u : 0u;
}

int main(void)
{
    uint8_t sf; uint32_t bw, out, seed = UINT32_C(0xD15EA5E5), i;
    for (sf = 6u; sf <= 12u; ++sf) {
        uint32_t edge = ((UINT32_C(1) << sf) * 1000u) / 16u;
        for (bw = edge > 2u ? edge - 2u : 1u; bw <= edge + 2u; ++bw) {
            out = UINT32_MAX;
            CHECK(codivera_lora_lowdatarate_flag_u32(sf, bw, &out));
            CHECK(out == reference(sf, bw));
        }
    }
    for (i = 0u; i < 100000u; ++i) {
        sf = (uint8_t)(6u + next_u32(&seed) % 7u);
        bw = next_u32(&seed); if (bw == 0u) bw = 1u;
        out = 99u;
        CHECK(codivera_lora_lowdatarate_flag_u32(sf, bw, &out));
        CHECK(out == reference(sf, bw));
    }
    out = 55u;
    CHECK(!codivera_lora_lowdatarate_flag_u32(5u, 125000u, &out)); CHECK(out == 55u);
    CHECK(!codivera_lora_lowdatarate_flag_u32(13u, 125000u, &out)); CHECK(out == 55u);
    CHECK(!codivera_lora_lowdatarate_flag_u32(7u, 0u, &out)); CHECK(out == 55u);
    CHECK(!codivera_lora_lowdatarate_flag_u32(7u, 125000u, NULL));
    return 0;
}
