#include <stddef.h>
#include <codivera/store_be16_u32.h>
#include <stdint.h>
#include <stdio.h>

int main(void)
{
    uint8_t bytes[5];
    uint32_t value;
    for (value = 0u; value <= UINT32_C(0xFFFF); ++value) {
        bytes[0]=UINT8_C(0xA5); bytes[1]=UINT8_C(0x5A); bytes[2]=UINT8_C(0xCC);
        bytes[3]=UINT8_C(0xDD); bytes[4]=UINT8_C(0xEE);
        if (!codivera_store_be16_u32(value,bytes,2u)) return 1;
        if (bytes[0]!=(uint8_t)(value/UINT32_C(256)) || bytes[1]!=(uint8_t)(value%UINT32_C(256))) return 2;
        if (bytes[2]!=UINT8_C(0xCC)||bytes[3]!=UINT8_C(0xDD)||bytes[4]!=UINT8_C(0xEE)) return 3;
        if (!codivera_store_be16_u32(value,bytes,5u)) return 4;
    }
    bytes[0]=UINT8_C(0xA5);bytes[1]=UINT8_C(0x5A);
    if (codivera_store_be16_u32(UINT32_C(0x10000),bytes,2u)||bytes[0]!=UINT8_C(0xA5)||bytes[1]!=UINT8_C(0x5A)) return 5;
    if (codivera_store_be16_u32(UINT32_MAX,bytes,2u)||bytes[0]!=UINT8_C(0xA5)||bytes[1]!=UINT8_C(0x5A)) return 6;
    if (codivera_store_be16_u32(1u,NULL,2u)) return 7;
    if (codivera_store_be16_u32(1u,bytes,1u)||bytes[0]!=UINT8_C(0xA5)||bytes[1]!=UINT8_C(0x5A)) return 8;
    puts("PASS exhaustive 65,536 BE16 stores; range/bounds failure preserves buffer");
    return 0;
}
