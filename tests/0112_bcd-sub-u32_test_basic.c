#include <codivera/bcd_sub_u32.h>
#include <stdint.h>
#include <stdio.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"failed line %d\n",__LINE__); return 1; } } while (0)
int main(void)
{
 uint32_t out=0xdeadbeefu;
 CHECK(codivera_bcd_sub_u32(3u,2u,&out)&&out==1u);
 CHECK(codivera_bcd_sub_u32(0x100u,1u,&out)&&out==0x99u);
 CHECK(codivera_bcd_sub_u32(0x10000000u,1u,&out)&&out==0x09999999u);
 CHECK(codivera_bcd_sub_u32(0x99999999u,0u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_sub_u32(0u,1u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_sub_u32(0xau,1u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_sub_u32(1u,0xf0000000u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_sub_u32(3u,2u,0));
 return 0;
}
