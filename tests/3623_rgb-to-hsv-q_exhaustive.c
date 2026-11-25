#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <codivera/rgb_to_hsv_q.h>

static uint32_t re(uint32_t n, uint32_t d)
{
    uint32_t q=n/d, r=n%d;
    return q + (r > d-r || (r == d-r && (q&1u)));
}

int main(void)
{
    uint32_t r,g,b;
    codivera_hsv_q16_t x, before={11u,22u,33u};
    assert(!codivera_rgb_to_hsv_q(0,0,0,0));
    assert(codivera_rgb_to_hsv_q(0,0,0,&before));
    for (r=0;r<256;r++) for(g=0;g<256;g++) for(b=0;b<256;b++) {
        uint32_t hi=r,lo=r,d,n,h=0;
        if(g>hi) hi=g;
        if(b>hi) hi=b;
        if(g<lo) lo=g;
        if(b<lo) lo=b;
        d=hi-lo;
        if(d) {
            if(hi==r) { int32_t z=(int32_t)g-(int32_t)b; n=(uint32_t)(z<0?z+6*(int32_t)d:z); }
            else if(hi==g) n=2*d+b-r;
            else n=4*d+r-g;
            h=re(n*65536u,6*d)%65536u;
        }
        assert(codivera_rgb_to_hsv_q((uint8_t)r,(uint8_t)g,(uint8_t)b,&x));
        assert(x.hue_turns_q16==h);
        assert(x.saturation_q16==(hi?re(d*65536u,hi):0));
        assert(x.value_q16==re(hi*65536u,255));
    }
    puts("exhaustive RGB cube: PASS (16777216 triples)");
    return 0;
}
