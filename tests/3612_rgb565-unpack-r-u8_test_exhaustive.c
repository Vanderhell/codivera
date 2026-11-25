#include <codivera/rgb565_unpack_r_u8.h>
#include <assert.h>
#include <stdint.h>
static uint8_t ref(uint32_t p){uint32_t f=(p/2048u)&31u;return(uint8_t)(f*8u+f/4u);}
int main(void){uint32_t p;uint8_t prev=0u;for(p=0;p<65536u;p++){uint8_t x=codivera_rgb565_unpack_r_u8(p);assert(x==ref(p));if(p/2048u%32u>0u && p%2048u==0u)assert(x>=prev);prev=x;}assert(codivera_rgb565_unpack_r_u8(UINT32_C(0xfffff800))==255u);assert(codivera_rgb565_unpack_r_u8(UINT32_C(0x0000f800))==255u);return 0;}
