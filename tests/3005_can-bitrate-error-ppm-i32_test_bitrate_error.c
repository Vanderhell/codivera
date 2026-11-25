#include <codivera/can_bitrate_error_ppm_i32.h>

#include <assert.h>
#include <limits.h>
#include <stdint.h>
#include <stddef.h>

static int64_t oracle(uint32_t actual, uint32_t nominal)
{
    int64_t delta=(int64_t)actual-(int64_t)nominal;
    uint64_t mag=(delta<0)?(uint64_t)(-delta):(uint64_t)delta;
    uint64_t n=mag*UINT64_C(1000000), d=nominal, q=n/d, r=n%d;
    if ((r>d-r)||((r==d-r)&&((q&1u)!=0u))) ++q;
    return (delta<0)?-(int64_t)q:(int64_t)q;
}

int main(void)
{
    int32_t out=123;
    uint32_t a,n;
    uint32_t seed=UINT32_C(0xC01DF00D);
    unsigned long i;
    assert(codivera_can_bitrate_error_ppm_i32(500000u,500000u,&out)&&out==0);
    assert(codivera_can_bitrate_error_ppm_i32(501000u,500000u,&out)&&out==2000);
    assert(codivera_can_bitrate_error_ppm_i32(499000u,500000u,&out)&&out==-2000);
    assert(codivera_can_bitrate_error_ppm_i32(0u,1u,&out)&&out==-1000000);
    out=77; assert(!codivera_can_bitrate_error_ppm_i32(1u,0u,&out)&&out==77);
    assert(!codivera_can_bitrate_error_ppm_i32(1u,1u,NULL));
    assert(!codivera_can_bitrate_error_ppm_i32(UINT32_MAX,1u,&out)&&out==77);
    assert(codivera_can_bitrate_error_ppm_i32(0u,UINT32_MAX,&out)&&out==-1000000);
    /* Exact half ties: +/- 0.5 ppm rounds to even zero. */
    assert(codivera_can_bitrate_error_ppm_i32(4000002u,4000000u,&out)&&out==0);
    assert(codivera_can_bitrate_error_ppm_i32(3999998u,4000000u,&out)&&out==0);
    out=77;
    assert(!codivera_can_bitrate_error_ppm_i32(UINT32_MAX,1u,&out)&&out==77);
    for(n=1u;n<=255u;++n) for(a=0u;a<=255u;++a) {
        int64_t expected=oracle(a,n); int32_t sentinel=456;
        bool ok=codivera_can_bitrate_error_ppm_i32(a,n,&sentinel);
        if(expected<INT32_MIN||expected>INT32_MAX) assert(!ok&&sentinel==456);
        else assert(ok&&sentinel==(int32_t)expected);
    }
    for(i=0u;i<1000000ul;++i) {
        int64_t expected; bool ok;
        seed=seed*UINT32_C(1664525)+UINT32_C(1013904223); a=seed;
        seed=seed*UINT32_C(1664525)+UINT32_C(1013904223); n=(seed==0u)?1u:seed;
        expected=oracle(a,n); out=456;
        ok=codivera_can_bitrate_error_ppm_i32(a,n,&out);
        if(expected<INT32_MIN||expected>INT32_MAX) assert(!ok&&out==456);
        else assert(ok&&out==(int32_t)expected);
    }
    return 0;
}
