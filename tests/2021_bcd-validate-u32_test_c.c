#include <codivera/bcd_validate_u32.h>
#include <codivera/bcd_decode_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0x7f4a7c15u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t x){unsigned i;for(i=0;i<8u;++i)if(((x>>(4u*i))&15u)>9u)return 0;return 1;}
int main(void){uint32_t x,i,j,k,out;for(i=0;i<8u;++i){for(j=0;j<16u;++j){x=0x99999999u&~(15u<<(4u*i));x|=j<<(4u*i);if(codivera_bcd_validate_u32(x)!=oracle(x))return 1;}}for(i=0;i<8u;++i)for(j=i+1u;j<8u;++j)for(k=0;k<256u;++k){x=0x99999999u&~(15u<<(4u*i))&~(15u<<(4u*j));x|=(k&15u)<<(4u*i);x|=(k>>4)<<(4u*j);if(codivera_bcd_validate_u32(x)!=oracle(x))return 2;}for(i=0;i<1000000u;++i){x=rng();if(codivera_bcd_validate_u32(x)!=oracle(x))return 3;out=123u;if(codivera_bcd_decode_u32(x,&out)!=oracle(x))return 4;}if(!codivera_bcd_validate_u32(0u)||!codivera_bcd_validate_u32(UINT32_C(0x99999999))||codivera_bcd_validate_u32(UINT32_MAX))return 5;puts("PASS nibble exhaustive, 1M seeded uint32 vs independent nibble oracle and decoder");return 0;}
