#include <codivera/ieee154_beacon_interval_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "failure line %d\n", __LINE__); return 1; } } while (0)

int main(void)
{
    uint32_t order, out;
    for (order = 0u; order <= 14u; ++order) {
        out = 0u;
        CHECK(codivera_ieee154_beacon_interval_u32((uint8_t)order, &out));
        CHECK(out == UINT32_C(960) * (UINT32_C(1) << order));
    }
    out = 12345u;
    CHECK(!codivera_ieee154_beacon_interval_u32(15u, &out));
    CHECK(out == 12345u);
    CHECK(!codivera_ieee154_beacon_interval_u32(UINT8_MAX, &out));
    CHECK(!codivera_ieee154_beacon_interval_u32(0u, NULL));
    return 0;
}
