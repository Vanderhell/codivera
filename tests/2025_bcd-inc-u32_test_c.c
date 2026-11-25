#include <codivera/bcd_inc_u32.h>
#include <codivera/bcd_decode_u32.h>
#include <codivera/bcd_encode_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0xa4093822u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t b,uint32_t *out){uint32_t value=0u,mul=1u;unsigned i;for(i=0;i<8u;++i){uint32_t d=(b>>(4u*i))&15u;if(d>9u)return 0;value+=d*mul;mul*=10u;}if(value==99999999u)return 0;return codivera_bcd_encode_u32(value+1u,out);}
static int check(uint32_t b){uint32_t a=77u,e=77u;int x=codivera_bcd_inc_u32(b,&a),y=oracle(b,&e);return x==y&&(!x||a==e)&&(x||a==77u);}
int main(void){uint32_t x,i;if(!check(0u)||!codivera_bcd_inc_u32(0u,&x)||x!=1u)return 1;for(x=0;x<=65535u;++x)if(!check(x))return 2;for(i=0;i<1000000u;++i)if(!check(rng()))return 3;if(!codivera_bcd_inc_u32(0x99999998u,&x)||x!=0x99999999u||!check(0x99999999u)||!check(0xaaaaaaaa))return 4;if(codivera_bcd_inc_u32(0u,0))return 5;puts("PASS exhaustive low uint16, 1M seeded words vs decode/increment/encode oracle");return 0;}
