#include <codivera/bcd_clamp_u32.h>
#include <codivera/bcd_decode_u32.h>
#include <codivera/bcd_encode_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0xbe5466cfu;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint32_t valid_word(void){uint32_t x=0u;unsigned i;for(i=0;i<8u;++i)x|=(rng()%10u)<<(4u*i);return x;}
static int oracle(uint32_t v,uint32_t lo,uint32_t hi,uint32_t *out){uint32_t a,b,c;if(out==0||!codivera_bcd_decode_u32(v,&a)||!codivera_bcd_decode_u32(lo,&b)||!codivera_bcd_decode_u32(hi,&c)||b>c)return 0;return codivera_bcd_encode_u32(a<b?b:(a>c?c:a),out);}
static int check(uint32_t v,uint32_t lo,uint32_t hi){uint32_t a=77u,b=77u;int x=codivera_bcd_clamp_u32(v,lo,hi,&a),y=oracle(v,lo,hi,&b);return x==y&&(!x||a==b)&&(x||a==77u);}
int main(void){uint32_t i,v,lo,hi;for(v=0;v<=65535u;++v)if(!check(v,0x00000010u,0x00000099u))return 1;for(i=0;i<500000u;++i){v=valid_word();lo=valid_word();hi=valid_word();if(lo>hi){uint32_t t=lo;lo=hi;hi=t;}if(!check(v,lo,hi))return 2;}for(i=0;i<500000u;++i)if(!check(rng(),rng(),rng()))return 3;if(!check(0u,0u,0x99999999u)||!check(0x99999999u,0u,0x99999999u)||!check(0x12345678u,0x20000000u,0x90000000u)||!check(0u,0x20000000u,0x10000000u)||codivera_bcd_clamp_u32(0u,0u,0u,0))return 4;puts("PASS exhaustive low uint16, 500k valid +500k arbitrary triples vs decoded numeric oracle");return 0;}
