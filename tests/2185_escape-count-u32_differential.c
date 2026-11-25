#include <stddef.h>
#include <codivera/escape_count_u32.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#define MAX_N 256u
static uint32_t state=UINT32_C(0x2185E5CA);
static uint32_t next_u32(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int check(const uint8_t *data,size_t n,const uint8_t map[32]){uint32_t out=UINT32_C(0xDEADBEEF),ref=0u;size_t i;for(i=0;i<n;++i)ref+=(uint32_t)((map[data[i]>>3]>>(data[i]&7u))&1u);return codivera_escape_count_u32(data,n,map,&out)&&out==ref;}
int main(void){uint8_t data[MAX_N],map[32];uint32_t i,j;for(i=0u;i<256u;++i)data[i]=(uint8_t)i;memset(map,0,sizeof map);if(!check(data,256u,map))return 1;memset(map,0xFF,sizeof map);if(!check(data,256u,map))return 2;for(i=0u;i<UINT32_C(1000000);++i){size_t n=(size_t)(next_u32()%(MAX_N+1u));for(j=0u;j<32u;++j)map[j]=(uint8_t)next_u32();for(j=0u;j<(uint32_t)n;++j)data[j]=(uint8_t)next_u32();if(!check(data,n,map))return 3;} {uint32_t out=77u;if(codivera_escape_count_u32(NULL,1u,map,&out)||out!=77u)return 4;if(codivera_escape_count_u32(data,1u,NULL,&out)||out!=77u)return 5;if(codivera_escape_count_u32(data,1u,map,NULL))return 6;if(!codivera_escape_count_u32(NULL,0u,map,&out)||out!=0u)return 7;}puts("PASS 1,000,002 bitmap counter cases plus invalid-input checks");return 0;}
