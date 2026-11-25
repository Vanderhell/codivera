#include <stddef.h>
#include <codivera/store_be32_u32.h>
#include <stdint.h>
#include <stdio.h>
static uint32_t state=UINT32_C(0x2175B32D);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int check(uint32_t v){uint8_t b[5];b[0]=b[1]=b[2]=b[3]=UINT8_C(0xA5);b[4]=UINT8_C(0xCC);if(!codivera_store_be32_u32(v,b,4u))return 0;if(b[0]!=(uint8_t)(v>>24)||b[1]!=(uint8_t)(v>>16)||b[2]!=(uint8_t)(v>>8)||b[3]!=(uint8_t)v||b[4]!=UINT8_C(0xCC))return 0;return codivera_store_be32_u32(v,b,5u);}
int main(void){static const uint32_t edge[]={0u,1u,UINT32_MAX,UINT32_C(0x80000000),UINT32_C(0x7FFFFFFF),UINT32_C(0x12345678)};uint8_t b[5];uint32_t i;unsigned lane,byte,j;for(j=0u;j<sizeof(edge)/sizeof(edge[0]);++j)if(!check(edge[j]))return 1;for(lane=0u;lane<4u;++lane)for(byte=0u;byte<256u;++byte)if(!check((uint32_t)byte<<(8u*(3u-lane))))return 2;for(i=0u;i<UINT32_C(1000000);++i)if(!check(next_u32()))return 3;b[0]=1u;b[1]=2u;b[2]=3u;b[3]=4u;b[4]=5u;if(codivera_store_be32_u32(7u,b,3u)||b[0]!=1u||b[1]!=2u||b[2]!=3u||b[3]!=4u||b[4]!=5u)return 4;if(codivera_store_be32_u32(7u,NULL,4u))return 5;puts("PASS 1,001,030 BE32 value cases; invalid cases preserve buffer");return 0;}
