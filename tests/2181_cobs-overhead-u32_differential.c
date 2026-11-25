#include <stddef.h>
#include <codivera/cobs_overhead_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t state = UINT32_C(0x2181C0B5);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint32_t oracle(uint32_t n){if(n==0u)return 1u;return n/UINT32_C(254)+(n%UINT32_C(254)!=0u?1u:0u);}
static int check(uint32_t n){uint32_t got=UINT32_C(0xDEADBEEF);return codivera_cobs_overhead_u32(n,&got)&&got==oracle(n);}
int main(void){static const uint32_t b[]={0u,1u,253u,254u,255u,507u,508u,509u,762u,763u,UINT32_MAX};uint32_t n,i;for(i=0u;i<sizeof(b)/sizeof(b[0]);++i)if(!check(b[i]))return 1;for(n=0u;n<=UINT32_C(1000000);++n)if(!check(n))return 2;for(i=0u;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;if(codivera_cobs_overhead_u32(0u,NULL))return 4;if(oracle(UINT32_MAX)!=(uint32_t)(UINT32_MAX/254u+1u))return 5;puts("PASS 2,000,012 boundary/sequential/seeded COBS bounds");return 0;}
