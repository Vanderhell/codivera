#include <codivera/bcd_compare_u32.h>
#include <codivera/bcd_decode_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x452821e6u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint64_t decode(uint32_t w){uint64_t v=0u,mul=1u;unsigned i;for(i=0;i<8u;++i){v+=((w>>(4u*i))&15u)*mul;mul*=10u;}return v;}
static int valid(uint32_t w){unsigned i;for(i=0;i<8u;++i)if(((w>>(4u*i))&15u)>9u)return 0;return 1;}
static int check(uint32_t a,uint32_t b){int out=77,expected=77,ok=codivera_bcd_compare_u32(a,b,&out),v=valid(a)&&valid(b);if(v){uint64_t x=decode(a),y=decode(b);expected=x<y?-1:(x>y?1:0);}return ok==v&&(ok?out==expected:out==77);}
int main(void){uint32_t a,b,i,j,k;for(i=0;i<8u;++i)for(j=0;j<8u;++j)for(k=0;k<256u;++k){a=0x99999999u&~(15u<<(4u*i));a|=(k&15u)<<(4u*i);b=0x88888888u&~(15u<<(4u*j));b|=(k>>4)<<(4u*j);if(!check(a,b))return 1;}for(i=0;i<1000000u;++i)if(!check(rng(),rng()))return 2;if(!check(0u,0u)||!check(0x99999999u,0u)||!check(0u,0x99999999u)||codivera_bcd_compare_u32(0u,0u,0))return 3;puts("PASS nibble-position pairs and 1M seeded BCD pairs vs uint64 decimal oracle");return 0;}
