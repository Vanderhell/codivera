#include <codivera/can_stuffing_worstcase_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>

int main(void)
{
    uint32_t n,out=77u;
    assert(codivera_can_stuffing_worstcase_u32(0u,&out)&&out==0u);
    assert(codivera_can_stuffing_worstcase_u32(5u,&out)&&out==1u);
    assert(codivera_can_stuffing_worstcase_u32(UINT32_MAX,&out)&&out==UINT32_C(0x3FFFFFFF));
    assert(!codivera_can_stuffing_worstcase_u32(0u,NULL));
    for(n=0u;n<1000000u;++n) {
        assert(codivera_can_stuffing_worstcase_u32(n,&out));
        assert(out==(n==0u?0u:(n-1u)/4u));
    }
    return 0;
}
