#include <codivera/unpack_fixed_width_u32.h>
#include <stddef.h>
#include <stdint.h>
bool codivera_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count,
                               uint8_t width,size_t count,uint32_t *values,
                               size_t capacity)
{
    size_t bit_count,required,i,input_index=0u;
    uint64_t reservoir=0u;
    uint8_t buffered=0u;
    uint32_t mask;
    if(values==NULL||count==0u||width>32u||capacity<count)return false;
    if(width!=0u&&count>SIZE_MAX/(size_t)width)return false;
    bit_count=count*(size_t)width;
    required=bit_count/8u+(bit_count%8u!=0u?1u:0u);
    if(byte_count!=required||(required!=0u&&bytes==NULL))return false;
    if(bit_count%8u!=0u){uint8_t padding=(uint8_t)(UINT8_MAX<<(bit_count%8u));if((bytes[required-1u]&padding)!=0u)return false;}
    mask=(width==32u)?UINT32_MAX:(width==0u?0u:((UINT32_C(1)<<width)-1u));
    for(i=0u;i<count;++i){
        if(width==0u){values[i]=0u;continue;}
        while(buffered<width){reservoir|=(uint64_t)bytes[input_index++]<<buffered;buffered=(uint8_t)(buffered+8u);}
        values[i]=(uint32_t)reservoir&mask;
        reservoir>>=width;
        buffered=(uint8_t)(buffered-width);
    }
    return true;
}
