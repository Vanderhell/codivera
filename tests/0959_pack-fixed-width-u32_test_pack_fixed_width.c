#include <codivera/pack_fixed_width_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
int main(void){uint32_t v[]={1u,2u,3u,0u},bad[]={4u};uint8_t out[8],before[8];size_t n=77u;unsigned i;for(i=0;i<8;++i)out[i]=before[i]=0xa5u;assert(codivera_pack_fixed_width_u32(v,4,2,out,sizeof out,&n)&&n==1u&&out[0]==0x39u);for(i=1;i<8;++i)assert(out[i]==before[i]);n=77u;out[0]=0xa5u;assert(!codivera_pack_fixed_width_u32(bad,1,2,out,sizeof out,&n)&&n==77u&&out[0]==0xa5u);assert(!codivera_pack_fixed_width_u32(v,4,2,out,0,&n)&&n==77u);assert(!codivera_pack_fixed_width_u32(v,0,1,out,sizeof out,&n));assert(!codivera_pack_fixed_width_u32(v,4,33,out,sizeof out,&n));assert(!codivera_pack_fixed_width_u32(v,4,2,out,sizeof out,0));{uint32_t z[]={0,0};assert(codivera_pack_fixed_width_u32(z,2,0,0,0,&n)&&n==0u);}assert(!codivera_pack_fixed_width_u32(v,SIZE_MAX,2,out,sizeof out,&n));return 0;}
