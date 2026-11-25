#include <stddef.h>
#include <codivera/store_le16_u32.h>
#include <stdint.h>
#include <stdio.h>
int main(void){uint8_t b[4];uint32_t v;for(v=0u;v<=UINT32_C(0xFFFF);++v){b[0]=UINT8_C(0xA5);b[1]=UINT8_C(0x5A);b[2]=UINT8_C(0xCC);b[3]=UINT8_C(0xDD);if(!codivera_store_le16_u32(v,b,2u))return 1;if(b[0]!=(uint8_t)(v%UINT32_C(256))||b[1]!=(uint8_t)(v/UINT32_C(256)))return 2;if(b[2]!=UINT8_C(0xCC)||b[3]!=UINT8_C(0xDD))return 3;if(!codivera_store_le16_u32(v,b,4u))return 4;}b[0]=UINT8_C(0xA5);b[1]=UINT8_C(0x5A);if(codivera_store_le16_u32(UINT32_C(0x10000),b,2u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A))return 5;if(codivera_store_le16_u32(UINT32_MAX,b,2u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A))return 6;if(codivera_store_le16_u32(1u,NULL,2u))return 7;if(codivera_store_le16_u32(1u,b,1u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A))return 8;puts("PASS exhaustive 65,536 LE16 stores; invalid cases preserve output");return 0;}
