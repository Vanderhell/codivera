#include <stddef.h>
#include <codivera/load_le32_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=UINT32_C(0x2170C3A5);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static uint32_t oracle(const uint8_t b[4]){return (uint32_t)b[0]+(uint32_t)b[1]*UINT32_C(256)+(uint32_t)b[2]*UINT32_C(65536)+(uint32_t)b[3]*UINT32_C(16777216);}
static int check(uint32_t v){uint8_t b[5];uint32_t r=0u;b[0]=(uint8_t)v;b[1]=(uint8_t)(v>>8);b[2]=(uint8_t)(v>>16);b[3]=(uint8_t)(v>>24);b[4]=UINT8_C(0xA5);return codivera_load_le32_u32(b,4u,&r)&&r==oracle(b)&&codivera_load_le32_u32(b,5u,&r)&&r==v;}
int main(void){static const uint32_t edge[]={0u,1u,UINT32_MAX,UINT32_C(0x80000000),UINT32_C(0x7FFFFFFF),UINT32_C(0x12345678)};uint32_t r=UINT32_C(0xDEADBEEF),i;unsigned lane,byte,j;for(j=0u;j<sizeof(edge)/sizeof(edge[0]);++j)if(!check(edge[j]))return 1;for(lane=0u;lane<4u;++lane)for(byte=0u;byte<256u;++byte)if(!check((uint32_t)byte<<(8u*lane)))return 2;for(i=0u;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;if(codivera_load_le32_u32(NULL,4u,&r)||r!=UINT32_C(0xDEADBEEF))return 4;if(codivera_load_le32_u32((const uint8_t[]){1u,2u,3u},3u,&r)||r!=UINT32_C(0xDEADBEEF))return 5;if(codivera_load_le32_u32((const uint8_t[]){1u,2u,3u,4u},4u,NULL))return 6;puts("PASS 1,001,030 LE32 oracle cases; invalid cases passed");return 0;}
