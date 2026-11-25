#include <codivera/lin_checksum_classic_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>

static uint32_t rng = UINT32_C(0x3021C0DE);
static uint32_t next_u32(void)
{
    uint32_t x = rng;
    x ^= x << 13; x ^= x >> 17; x ^= x << 5;
    rng = x;
    return x;
}

/* Independent reference: accumulate all bytes, then repeatedly subtract 255. */
static uint32_t oracle(const uint8_t *data, size_t length)
{
    uint32_t sum = 0u;
    size_t i;
    for (i = 0u; i < length; ++i) sum += data[i];
    while (sum >= 256u) sum -= 255u;
    return 255u - sum;
}

int main(void)
{
    uint8_t data[8];
    uint32_t out = 0x12345678u;
    size_t n, i;

    { const uint8_t v[] = {0x4Au,0x55u,0x93u,0xE5u};
      assert(codivera_lin_checksum_classic_u32(v,4u,&out) && out == 0xE6u); }
    out = 0x12345678u;
    assert(!codivera_lin_checksum_classic_u32(NULL,1u,&out) && out == 0x12345678u);
    assert(!codivera_lin_checksum_classic_u32(data,0u,&out) && out == 0x12345678u);
    assert(!codivera_lin_checksum_classic_u32(data,9u,&out) && out == 0x12345678u);
    assert(!codivera_lin_checksum_classic_u32(data,1u,NULL));

    for (i = 0u; i < 256u; ++i) {
        data[0] = (uint8_t)i;
        assert(codivera_lin_checksum_classic_u32(data,1u,&out));
        assert(out == oracle(data,1u));
    }
    for (i = 0u; i < 65536u; ++i) {
        data[0] = (uint8_t)i; data[1] = (uint8_t)(i >> 8u);
        assert(codivera_lin_checksum_classic_u32(data,2u,&out));
        assert(out == oracle(data,2u));
    }
    for (i = 0u; i < 1000000u; ++i) {
        uint32_t r = next_u32();
        n = (size_t)(r % 8u) + 1u;
        for (size_t j = 0u; j < n; ++j) data[j] = (uint8_t)next_u32();
        assert(codivera_lin_checksum_classic_u32(data,n,&out));
        assert(out == oracle(data,n));
    }
    return 0;
}

