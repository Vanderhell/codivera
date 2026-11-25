#include <codivera/rgb565_pack_u32.h>
#include <assert.h>
#include <stdint.h>
static uint32_t ref(uint32_t r,uint32_t g,uint32_t b){return(r/8u)*2048u+(g/4u)*32u+b/8u;}
int main(void){uint32_t r,g,b;for(r=0;r<256u;r++)for(g=0;g<256u;g++)for(b=0;b<256u;b++){uint32_t p=codivera_rgb565_pack_u32((uint8_t)r,(uint8_t)g,(uint8_t)b);assert(p==ref(r,g,b));assert((p&UINT32_C(0xffff0000))==0u);assert(((p>>11)&31u)==r/8u);assert(((p>>5)&63u)==g/4u);assert((p&31u)==b/8u);}return 0;}
