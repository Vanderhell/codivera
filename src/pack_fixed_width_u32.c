#include <codivera/pack_fixed_width_u32.h>
#include <stddef.h>
#include <stdint.h>
bool codivera_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width,
                             uint8_t *bytes,size_t capacity,size_t *written)
{
    size_t bit_count,required,i,out_index=0u;
    uint64_t reservoir=0u;
    uint8_t buffered=0u;
    if(values==NULL||written==NULL||count==0u||width>32u)return false;
    if(width!=0u&&count>SIZE_MAX/(size_t)width)return false;
    bit_count=count*(size_t)width;
    required=bit_count/8u+(bit_count%8u!=0u?1u:0u);
    if(capacity<required||(required!=0u&&bytes==NULL))return false;
    if(width<32u){uint32_t max=(width==0u)?0u:((UINT32_C(1)<<width)-1u);for(i=0u;i<count;++i)if(values[i]>max)return false;}
    for(i=0u;i<required;++i)bytes[i]=0u;
    for(i=0u;i<count;++i){
        if(width!=0u)reservoir|=(uint64_t)values[i]<<buffered;
        buffered=(uint8_t)(buffered+width);
        while(buffered>=8u){bytes[out_index++]=(uint8_t)reservoir;reservoir>>=8u;buffered=(uint8_t)(buffered-8u);}
    }
    if(buffered!=0u)bytes[out_index]=(uint8_t)reservoir;
    *written=required;return true;
}
