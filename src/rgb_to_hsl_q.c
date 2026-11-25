#include <codivera/rgb_to_hsl_q.h>
#include <stddef.h>
static uint32_t re(uint32_t n,uint32_t d) { uint32_t q=n/d,r=n%d; if(r>d-r || (r==d-r && (q&1u))) ++q; return q; }
bool codivera_rgb_to_hsl_q(uint8_t red,uint8_t green,uint8_t blue,codivera_hsl_q16_t *hsl)
{
    uint32_t hi=red,lo=red,sum,d,den=0,hnum=0; codivera_hsl_q16_t out;
    if(hsl==NULL) return false;
    if(green>hi) hi=green;
    if(blue>hi) hi=blue;
    if(green<lo) lo=green;
    if(blue<lo) lo=blue;
    sum=hi+lo; d=hi-lo;
    out.lightness_q16=re(sum*65536u,510u); out.saturation_q16=0; out.hue_turns_q16=0;
    if(d!=0u) {
        den=sum<=255u ? sum : 510u-sum;
        out.saturation_q16=re(d*65536u,den);
        if(hi==red) { int32_t z=(int32_t)green-blue; hnum=(uint32_t)(z<0?z+6*(int32_t)d:z); }
        else if(hi==green) hnum=2u*d+blue-red;
        else hnum=4u*d+red-green;
        out.hue_turns_q16=re(hnum*65536u,6u*d)%65536u;
    }
    *hsl=out; return true;
}
