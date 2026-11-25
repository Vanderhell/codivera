#include <codivera/lin_pid_validate_u32.h>
#include <codivera/lin_pid_parity_u32.h>
#include <assert.h>
#include <stdint.h>

static uint32_t next(uint32_t *s)
{
    uint32_t x=*s; x^=x<<13; x^=x>>17; x^=x<<5; *s=x; return x;
}
static bool oracle(uint32_t pid)
{
    if(pid>255u)return false;
    uint32_t id=pid&63u;
    uint32_t p0=((id>>0u)^(id>>1u)^(id>>2u)^(id>>4u))&1u;
    uint32_t p1=1u^(((id>>1u)^(id>>3u)^(id>>4u)^(id>>5u))&1u);
    return pid==(id|(p0<<6u)|(p1<<7u));
}
int main(void)
{
    for(uint32_t pid=0u;pid<256u;++pid)assert(codivera_lin_pid_validate_u32(pid)==oracle(pid));
    uint32_t seed=UINT32_C(0x3024A11D);
    for(uint32_t i=0u;i<1000000u;++i){uint32_t pid=next(&seed);assert(codivera_lin_pid_validate_u32(pid)==oracle(pid));}
    for(uint32_t id=0u;id<64u;++id){uint32_t expected;assert(codivera_lin_pid_parity_u32(id,&expected));assert(codivera_lin_pid_validate_u32(expected));}
    return 0;
}
