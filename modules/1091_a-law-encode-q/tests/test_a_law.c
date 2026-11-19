#include <stdint.h>
#include <stdio.h>
#include "../include/a_law_encode_q.h"

static int16_t decode(uint8_t code)
{
    uint8_t value = (uint8_t)(code ^ UINT8_C(0x55));
    int32_t sample = (int32_t)(value & UINT8_C(0x0f)) << 4;
    unsigned segment = (unsigned)((value & UINT8_C(0x70)) >> 4);
    if (segment == 0u) sample += 8;
    else if (segment == 1u) sample += 0x108;
    else sample = (sample + 0x108) << (segment - 1u);
    return (int16_t)((value & UINT8_C(0x80)) != 0u ? sample : -sample);
}

int main(void)
{
    unsigned long long n=0;
    int16_t previous=INT16_MIN;
    for(int32_t x=INT16_MIN;x<=INT16_MAX;++x){
        int16_t y=decode(pc_a_law_encode_q15_experiment((int16_t)x));
        if(y<previous)return 1;
        previous=y;++n;
    }
    if(pc_a_law_encode_q15_experiment(0)!=UINT8_C(0xd5))return 2;
    if(pc_a_law_encode_q15_experiment(1)!=UINT8_C(0xd5))return 3;
    if(pc_a_law_encode_q15_experiment(-1)!=UINT8_C(0x55))return 4;
    if(pc_a_law_encode_q15_experiment(INT16_MIN)!=pc_a_law_encode_q15_experiment(-32767))return 5;
    printf("PASS %llu exhaustive inputs; decoded monotonicity, zero/sign vectors, endpoint\n",n);
    return 0;
}
