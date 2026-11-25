#include <stddef.h>
#include <codivera/slip_encoded_length_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=UINT32_C(0x2183C0DB);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint64_t oracle(uint32_t n){return (uint64_t)n*2u+1u;}
static int check(uint32_t n){uint32_t out=UINT32_C(0xDEADBEEF);uint64_t ref=oracle(n);int ok=codivera_slip_encoded_length_u32(n,&out);if(ref>UINT32_MAX)return !ok&&out==UINT32_C(0xDEADBEEF);return ok&&out==(uint32_t)ref;}
int main(void){static const uint32_t b[]={0u,1u,2u,3u,255u,256u,4096u,UINT32_C(2147483646),UINT32_C(2147483647),UINT32_C(2147483648),UINT32_MAX};uint32_t n,i;for(i=0u;i<sizeof(b)/sizeof(b[0]);++i)if(!check(b[i]))return 1;for(n=0u;n<=UINT32_C(1000000);++n)if(!check(n))return 2;for(i=0u;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;if(codivera_slip_encoded_length_u32(1u,NULL))return 4;puts("PASS 2,000,012 SLIP bound/oracle/overflow cases");return 0;}
