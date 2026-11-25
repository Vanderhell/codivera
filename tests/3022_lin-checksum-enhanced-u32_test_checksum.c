#include <codivera/lin_checksum_enhanced_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>

static uint32_t rng = UINT32_C(0x3022E11A);
static uint32_t next_u32(void)
{
    uint32_t x = rng;
    x ^= x << 13; x ^= x >> 17; x ^= x << 5;
    rng = x;
    return x;
}

static uint32_t oracle(uint8_t pid, const uint8_t *data, size_t length)
{
    uint32_t sum = pid;
    for (size_t i=0u;i<length;++i) sum += data[i];
    while (sum >= 256u) sum -= 255u;
    return 255u - sum;
}

int main(void)
{
    uint8_t data[8] = {0};
    uint32_t out = 77u;
    assert(codivera_lin_checksum_enhanced_u32(0xBFu,(const uint8_t[]){0x4Au,0x55u,0x93u,0xE5u},4u,&out) && out==0x27u);
    assert(!codivera_lin_checksum_enhanced_u32(0u,NULL,1u,&out) && out==0x27u);
    assert(!codivera_lin_checksum_enhanced_u32(0u,data,0u,&out) && out==0x27u);
    assert(!codivera_lin_checksum_enhanced_u32(0u,data,9u,&out) && out==0x27u);
    assert(!codivera_lin_checksum_enhanced_u32(0u,data,1u,NULL));
    for (unsigned pid=0u;pid<256u;++pid) {
        for (unsigned byte=0u;byte<256u;++byte) {
            data[0]=(uint8_t)byte;
            assert(codivera_lin_checksum_enhanced_u32((uint8_t)pid,data,1u,&out));
            assert(out==oracle((uint8_t)pid,data,1u));
        }
    }
    for (uint32_t i=0u;i<1000000u;++i) {
        size_t n=(size_t)(next_u32()%8u)+1u;
        uint8_t pid=(uint8_t)next_u32();
        for(size_t j=0u;j<n;++j)data[j]=(uint8_t)next_u32();
        assert(codivera_lin_checksum_enhanced_u32(pid,data,n,&out));
        assert(out==oracle(pid,data,n));
    }
    return 0;
}
