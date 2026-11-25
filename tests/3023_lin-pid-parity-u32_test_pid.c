#include <codivera/lin_pid_parity_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>

static uint32_t oracle(uint32_t id)
{
    uint32_t p0=((id>>0u)^(id>>1u)^(id>>2u)^(id>>4u))&1u;
    uint32_t p1=1u^(((id>>1u)^(id>>3u)^(id>>4u)^(id>>5u))&1u);
    return id|(p0<<6u)|(p1<<7u);
}
int main(void)
{
    uint32_t out=0xDEADBEEFu;
    assert(codivera_lin_pid_parity_u32(1u,&out)&&out==0xC1u);
    assert(codivera_lin_pid_parity_u32(0x3Fu,&out)&&out==0xBFu);
    for(uint32_t id=0u;id<64u;++id){assert(codivera_lin_pid_parity_u32(id,&out));assert(out==oracle(id));}
    out=0xDEADBEEFu;
    assert(!codivera_lin_pid_parity_u32(64u,&out)&&out==0xDEADBEEFu);
    assert(!codivera_lin_pid_parity_u32(UINT32_MAX,&out)&&out==0xDEADBEEFu);
    assert(!codivera_lin_pid_parity_u32(1u,NULL));
    return 0;
}
