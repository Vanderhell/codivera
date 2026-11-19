#include <stdint.h>
#include <stdio.h>
#include "../include/a_law_decode_q.h"
#include "../../../../include/roundmath/a_law_encode_q15.h"

int main(void)
{
    unsigned count=0u;
    for(unsigned code=0u;code<=UINT8_MAX;++code){
        int16_t sample=pc_a_law_decode_q15_experiment((uint8_t)code);
        if(sample < -32256 || sample > 32256)return 1;
        if(pc_a_law_encode_q15(sample)!=(uint8_t)code)return 2;
        ++count;
    }
    if(pc_a_law_decode_q15_experiment(UINT8_C(0xd5))!=8)return 3;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0x55))!=-8)return 4;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0xaa))!=32256)return 5;
    if(pc_a_law_decode_q15_experiment(UINT8_C(0x2a))!=-32256)return 6;
    printf("PASS %u exhaustive codewords, extrema, and encode roundtrip\n",count);
    return 0;
}
