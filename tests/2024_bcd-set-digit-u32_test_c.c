#include <codivera/bcd_set_digit_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x13198a2eu;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t w,uint8_t i,uint8_t d,uint32_t *out){unsigned j;if(out==0||i>=8u||d>9u)return 0;for(j=0;j<8u;++j)if(((w>>(4u*j))&15u)>9u)return 0;*out=(w&~(15u<<(4u*i)))|((uint32_t)d<<(4u*i));return 1;}
static int check(uint32_t w,uint8_t i,uint8_t d){uint32_t a=77u,b=77u;int x=codivera_bcd_set_digit_u32(w,i,d,&a),y=oracle(w,i,d,&b);return x==y&&(!x||a==b)&&(x||a==77u);}
int main(void){uint32_t w,i,d;for(w=0;w<=65535u;++w)for(i=0;i<8u;++i)for(d=0;d<10u;++d)if(!check(w,(uint8_t)i,(uint8_t)d))return 1;for(i=0;i<1000000u;++i){w=rng();uint8_t p=(uint8_t)(rng()%10u),v=(uint8_t)(rng()%12u);if(!check(w,p,v))return 2;}for(i=0;i<8u;++i){w=0x99999999u;if(!check(w,(uint8_t)i,0u)||!check(w,(uint8_t)i,9u))return 3;}if(!check(0u,8u,0u)||!check(0u,0u,10u)||codivera_bcd_set_digit_u32(0u,0u,0u,0))return 4;puts("PASS exhaustive uint16 x index x digit, 1M seeded words, invalids and boundaries");return 0;}
