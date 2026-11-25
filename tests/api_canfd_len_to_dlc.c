#include <codivera/canfd_dlc_to_len_u32.h>
#include <codivera/canfd_len_to_dlc_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)

int main(void)
{
    static const uint32_t lengths[16] = {0u,1u,2u,3u,4u,5u,6u,7u,8u,12u,16u,20u,24u,32u,48u,64u};
    uint32_t i, out;
    for (i = 0u; i < 16u; ++i) {
        out = UINT32_MAX;
        CHECK(codivera_canfd_len_to_dlc_u32(lengths[i], &out));
        CHECK(out == i);
        CHECK(codivera_canfd_dlc_to_len_u32(out, &out));
        CHECK(out == lengths[i]);
    }
    for (i = 9u; i < 65u; ++i) {
        if (i == 12u || i == 16u || i == 20u || i == 24u || i == 32u || i == 48u || i == 64u) continue;
        out = UINT32_C(0x12345678);
        CHECK(!codivera_canfd_len_to_dlc_u32(i, &out));
        CHECK(out == UINT32_C(0x12345678));
    }
    out = 77u;
    CHECK(!codivera_canfd_len_to_dlc_u32(UINT32_MAX, &out));
    CHECK(out == 77u);
    CHECK(!codivera_canfd_len_to_dlc_u32(0u, NULL));
    return 0;
}
