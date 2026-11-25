#include <codivera/canfd_dlc_to_len_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)

int main(void)
{
    static const uint32_t expected[16] = {0u,1u,2u,3u,4u,5u,6u,7u,8u,12u,16u,20u,24u,32u,48u,64u};
    uint32_t dlc, out;
    for (dlc = 0u; dlc < 16u; ++dlc) {
        out = UINT32_MAX;
        CHECK(codivera_canfd_dlc_to_len_u32(dlc, &out));
        CHECK(out == expected[dlc]);
    }
    out = UINT32_C(0xA5A5A5A5);
    CHECK(!codivera_canfd_dlc_to_len_u32(16u, &out));
    CHECK(out == UINT32_C(0xA5A5A5A5));
    CHECK(!codivera_canfd_dlc_to_len_u32(UINT32_MAX, &out));
    CHECK(!codivera_canfd_dlc_to_len_u32(0u, NULL));
    return 0;
}
