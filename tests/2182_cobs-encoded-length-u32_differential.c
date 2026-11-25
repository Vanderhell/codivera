#include <stddef.h>
#include <codivera/cobs_encoded_length_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=UINT32_C(0x2182C0B5);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint64_t oracle(uint32_t n){uint64_t over=n==0u?1u:(uint64_t)(n/254u)+(n%254u!=0u?1u:0u);return (uint64_t)n+over;}
static int check(uint32_t n){uint32_t out=UINT32_C(0xDEADBEEF);uint64_t ref=oracle(n);int ok=codivera_cobs_encoded_length_u32(n,&out);if(ref>UINT32_MAX)return !ok&&out==UINT32_C(0xDEADBEEF);return ok&&out==(uint32_t)ref;}
int main(void){static const uint32_t b[]={0u,1u,253u,254u,255u,507u,508u,509u,762u,763u,UINT32_MAX,UINT32_MAX-20000000u,UINT32_MAX-17000000u,UINT32_C(4278124286),UINT32_C(4278124287)};uint32_t n,i;for(i=0u;i<sizeof(b)/sizeof(b[0]);++i)if(!check(b[i]))return 1;for(n=0u;n<=UINT32_C(1000000);++n)if(!check(n))return 2;for(i=0u;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;if(codivera_cobs_encoded_length_u32(1u,NULL))return 4;puts("PASS 2,000,016 COBS encoded-bound/oracle/overflow cases");return 0;}
