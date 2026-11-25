#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <codivera/rgb_to_hsl_q.h>
static uint32_t re(uint32_t n,uint32_t d){uint32_t q=n/d,r=n%d;return q+(r>d-r||(r==d-r&&(q&1u)));}
int main(void){uint32_t r,g,b;
 for(r=0;r<256;r++)for(g=0;g<256;g++)for(b=0;b<256;b++){
  uint32_t hi=r,lo=r,sum,d,den=0,hn=0,hh=0,ss=0;codivera_hsl_q16_t o;
  if(g>hi)hi=g;
  if(b>hi)hi=b;
  if(g<lo)lo=g;
  if(b<lo)lo=b;
  sum=hi+lo;d=hi-lo;
  if(d){den=sum<=255?sum:510-sum;ss=re(d*65536u,den);
   if(hi==r){int32_t z=(int32_t)g-(int32_t)b;hn=(uint32_t)(z<0?z+6*(int32_t)d:z);}
   else if(hi==g)hn=2*d+b-r;
   else hn=4*d+r-g;
   hh=re(hn*65536u,6*d)%65536u;}
  assert(codivera_rgb_to_hsl_q((uint8_t)r,(uint8_t)g,(uint8_t)b,&o));
  assert(o.hue_turns_q16==hh&&o.saturation_q16==ss&&o.lightness_q16==re(sum*65536u,510u));
 }
 puts("exhaustive RGB cube PASS (16777216 triples)");return 0;
}
