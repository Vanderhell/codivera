#include <codivera/bcd_clamp_u32.h>
static bool valid(uint32_t value){uint32_t i;for(i=0u;i<8u;++i)if(((value>>(i*4u))&15u)>9u)return false;return true;}
bool codivera_bcd_clamp_u32(uint32_t value,uint32_t lower,uint32_t upper,uint32_t *result){uint32_t out;if(result==0||!valid(value)||!valid(lower)||!valid(upper)||lower>upper)return false;out=value<lower?lower:(value>upper?upper:value);*result=out;return true;}
