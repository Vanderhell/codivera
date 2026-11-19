#include <stddef.h>
#include "pc_store_le24_u32.h"
#include <stdint.h>
#include <stdio.h>
int main(void){uint8_t b[4];uint32_t v;for(v=0u;v<=UINT32_C(0xFFFFFF);++v){b[0]=UINT8_C(0xA5);b[1]=UINT8_C(0x5A);b[2]=UINT8_C(0xCC);b[3]=UINT8_C(0xDD);if(!pc_store_le24_u32(v,b,3u))return 1;if(b[0]!=(uint8_t)(v%UINT32_C(256))||b[1]!=(uint8_t)((v/UINT32_C(256))%UINT32_C(256))||b[2]!=(uint8_t)(v/UINT32_C(65536)))return 2;if(b[3]!=UINT8_C(0xDD))return 3;if(!pc_store_le24_u32(v,b,4u))return 4;}b[0]=UINT8_C(0xA5);b[1]=UINT8_C(0x5A);b[2]=UINT8_C(0xCC);if(pc_store_le24_u32(UINT32_C(0x1000000),b,3u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A)||b[2]!=UINT8_C(0xCC))return 5;if(pc_store_le24_u32(UINT32_MAX,b,3u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A)||b[2]!=UINT8_C(0xCC))return 6;if(pc_store_le24_u32(1u,NULL,3u))return 7;if(pc_store_le24_u32(1u,b,2u)||b[0]!=UINT8_C(0xA5)||b[1]!=UINT8_C(0x5A)||b[2]!=UINT8_C(0xCC))return 8;puts("PASS exhaustive 16,777,216 LE24 stores and failure preservation");return 0;}
