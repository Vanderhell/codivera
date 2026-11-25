#include <codivera/bcd_encode_u32.h>
#include <stdint.h>
#include <stdio.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"failed line %d\n",__LINE__); return 1; } } while (0)
int main(void)
{
 uint32_t out=0xdeadbeefu;
 CHECK(codivera_bcd_encode_u32(0u,&out) && out==0u);
 CHECK(codivera_bcd_encode_u32(1u,&out) && out==1u);
 CHECK(codivera_bcd_encode_u32(12345678u,&out) && out==0x12345678u);
 CHECK(codivera_bcd_encode_u32(99999999u,&out) && out==0x99999999u);
 CHECK(!codivera_bcd_encode_u32(100000000u,&out) && out==0x99999999u);
 CHECK(!codivera_bcd_encode_u32(UINT32_MAX,&out) && out==0x99999999u);
 CHECK(!codivera_bcd_encode_u32(1u,0));
 return 0;
}
