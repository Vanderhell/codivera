#include <codivera/bcd_get_digit_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x243f6a88u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t w,uint8_t i,uint8_t *d){uint32_t v;if(i>=8u)return 0;v=(w>>(4u*i))&15u;if(v>9u)return 0;*d=(uint8_t)v;return 1;}
static int check(uint32_t w,uint8_t i){uint8_t a=77u,b=77u;int x=codivera_bcd_get_digit_u32(w,i,&a),y=oracle(w,i,&b);return x==y&&(!x||a==b)&& (x||a==77u);}
int main(void){uint32_t w,i,j;for(w=0;w<=65535u;++w)for(i=0;i<8u;++i)if(!check(w,(uint8_t)i))return 1;for(i=0;i<1000000u;++i){w=rng();uint8_t pos=(uint8_t)(rng()%10u);if(!check(w,pos))return 2;}for(i=0;i<8u;++i)for(j=0;j<16u;++j){w=0x99999999u&~(15u<<(4u*i));w|=j<<(4u*i);if(!check(w,(uint8_t)i))return 3;}if(!check(0u,8u)||!check(0u,255u)||codivera_bcd_get_digit_u32(0u,0u,0))return 4;puts("PASS exhaustive low-16 x 8 positions, 1M seeded word/index, nibble and invalid edges");return 0;}
