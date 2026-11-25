#include <codivera/rgb565_unpack_b_u8.h>
#include <assert.h>
#include <stdint.h>
static uint8_t ref(uint32_t p){uint32_t f=p%32u;return(uint8_t)(f*8u+f/4u);}
int main(void){uint32_t p;for(p=0;p<65536u;p++)assert(codivera_rgb565_unpack_b_u8(p)==ref(p));assert(codivera_rgb565_unpack_b_u8(UINT32_C(0xffffffff))==255u);return 0;}
