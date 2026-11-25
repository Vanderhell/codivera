#include <codivera/bcd_add_u32.h>
#include <stdint.h>
#include <stdio.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"failed line %d\n",__LINE__); return 1; } } while (0)
int main(void)
{
 uint32_t out=0xdeadbeefu;
 CHECK(codivera_bcd_add_u32(1u,2u,&out)&&out==3u);
 CHECK(codivera_bcd_add_u32(0x99u,1u,&out)&&out==0x100u);
 CHECK(codivera_bcd_add_u32(0x99999998u,1u,&out)&&out==0x99999999u);
 CHECK(codivera_bcd_add_u32(0x99999999u,0u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_add_u32(0x99999999u,1u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_add_u32(0xau,1u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_add_u32(1u,0xf0000000u,&out)&&out==0x99999999u);
 CHECK(!codivera_bcd_add_u32(1u,2u,0));
 return 0;
}
