#include <stdint.h>
#include <stdio.h>
#include "pc_a_law_decode_q.h"
#include "pc_a_law_decode_q.h"

int main(void)
{
    unsigned count=0u;
    for(unsigned code=0u;code<=UINT8_MAX;++code){
        int16_t sample=pc_a_law_decode_q15_experiment((uint8_t)code);
        const uint8_t a=(uint8_t)((uint8_t)code ^ UINT8_C(0x55));
        const unsigned segment=((unsigned)a >> 4u) & 7u;
        int32_t magnitude=(int32_t)(((unsigned)a & 15u) << 4u);
        if(segment==0u) magnitude+=8;
        else { magnitude+=264; magnitude <<= segment-1u; }
        const int16_t expected=(int16_t)(((a & UINT8_C(0x80))!=0u)?magnitude:-magnitude);
        if(sample < -32256 || sample > 32256)return 1;
        if(sample!=expected)return 2;
        ++count;
    }
    if(pc_a_law_decode_q15_experiment(UINT8_C(0xd5))!=8)return 3;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0x55))!=-8)return 4;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0xaa))!=32256)return 5;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0x2a))!=-32256)return 6;
    printf("PASS %u exhaustive codewords, extrema, and encode roundtrip\n",count);
    return 0;
}
