#include <codivera/bcd_digit_sum_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t st=1986u;static uint32_t rng(void){st^=st<<13;st^=st>>17;st^=st<<5;return st;}
static uint8_t ref(uint32_t x,int*valid){uint8_t s=0;*valid=1;for(unsigned i=0;i<8;i++){uint8_t d=(uint8_t)(x&15u);if(d>9){*valid=0;return 0;}s=(uint8_t)(s+d);x>>=4;}return s;}
int main(void){unsigned p,d,t;uint8_t out;int ok;for(p=0;p<8;p++)for(d=0;d<10;d++){uint32_t x=(uint32_t)d<<(4*p);out=99;assert(codivera_bcd_digit_sum_u32(x,&out)&&out==d);}for(p=0;p<8;p++)for(d=10;d<16;d++){uint32_t x=(uint32_t)d<<(4*p);out=99;assert(!codivera_bcd_digit_sum_u32(x,&out)&&out==99);}for(t=0;t<100000;t++){uint32_t x=rng();uint8_t expected=ref(x,&ok);out=77;assert(codivera_bcd_digit_sum_u32(x,&out)==(ok!=0));if(ok)assert(out==expected);else assert(out==77);}puts("PASS: 80 valid/invalid nibble-position cases + 100000 seeded words");return 0;}
