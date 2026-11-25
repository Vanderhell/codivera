#include <codivera/bcd_to_ascii_pair_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x9216d5d9u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t w,uint8_t p,char out[2]){uint32_t pair;if(p>=4u)return 0;pair=(w>>(8u*p))&255u;if(((pair>>4u)&15u)>9u||(pair&15u)>9u)return 0;out[0]=(char)('0'+((pair>>4u)&15u));out[1]=(char)('0'+(pair&15u));return 1;}
static int check(uint32_t w,uint8_t p){char a[2]={'X','Y'},b[2]={'X','Y'};int x=codivera_bcd_to_ascii_pair_u32(w,p,a),y=oracle(w,p,b);return x==y&&(!x||(a[0]==b[0]&&a[1]==b[1]))&&(x||(a[0]=='X'&&a[1]=='Y'));}
int main(void){uint32_t w,i,j;for(w=0;w<=65535u;++w)for(i=0;i<4u;++i)if(!check(w,(uint8_t)i))return 1;for(i=0;i<4u;++i)for(j=0;j<256u;++j){w=j<<(8u*i);if(!check(w,(uint8_t)i))return 2;}for(i=0;i<1000000u;++i){w=rng();uint8_t p=(uint8_t)(rng()%6u);if(!check(w,p))return 3;}if(!check(0u,4u)||!check(0u,255u)||codivera_bcd_to_ascii_pair_u32(0u,0u,0))return 4;puts("PASS exhaustive low16 x pair, 4x256 pair values, 1M seeded full-width cases");return 0;}
