#include "pc_can_stuffing_worstcase_u32.h"
#include <assert.h>
#include <stddef.h>
#include <stdint.h>

int main(void)
{
    uint32_t n,out=77u;
    assert(pc_can_stuffing_worstcase_u32(0u,&out)&&out==0u);
    assert(pc_can_stuffing_worstcase_u32(5u,&out)&&out==1u);
    assert(pc_can_stuffing_worstcase_u32(UINT32_MAX,&out)&&out==UINT32_C(0x3FFFFFFF));
    assert(!pc_can_stuffing_worstcase_u32(0u,NULL));
    for(n=0u;n<1000000u;++n) {
        assert(pc_can_stuffing_worstcase_u32(n,&out));
        assert(out==(n==0u?0u:(n-1u)/4u));
    }
    return 0;
}
