#include <codivera/unpack_fixed_width_u32.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
int main(void)
{
 uint8_t bytes[2]={0x39u,0u};uint32_t out[4]={9u,9u,9u,9u};
 assert(codivera_unpack_fixed_width_u32(bytes,1u,2u,3u,out,4u));assert(out[0]==1u&&out[1]==2u&&out[2]==3u);
 out[0]=77u;bytes[0]|=0x80u;assert(!codivera_unpack_fixed_width_u32(bytes,1u,2u,3u,out,4u)&&out[0]==77u);
 bytes[0]=0x39u;assert(!codivera_unpack_fixed_width_u32(bytes,0u,2u,3u,out,4u)&&out[0]==77u);
 assert(!codivera_unpack_fixed_width_u32(bytes,2u,2u,3u,out,4u)&&out[0]==77u);
 assert(!codivera_unpack_fixed_width_u32(bytes,1u,2u,3u,out,2u)&&out[0]==77u);
 assert(!codivera_unpack_fixed_width_u32(bytes,1u,33u,3u,out,4u)&&out[0]==77u);
 {uint32_t z[2]={9u,9u};assert(codivera_unpack_fixed_width_u32(0,0u,0u,2u,z,2u)&&z[0]==0u&&z[1]==0u);}
 return 0;
}
