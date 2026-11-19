#include "../include/pc_bcd_decode_u32.h"
#include "../../0109_rm_bcd_encode_u32/implementation/pc_bcd_encode_u32.h"
#include <stdint.h>
#include <stdio.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"failed line %d\n",__LINE__); return 1; } } while (0)
int main(void)
{
 uint32_t out=123u;
 CHECK(pc_bcd_decode_u32(0u,&out)&&out==0u);
 CHECK(pc_bcd_decode_u32(1u,&out)&&out==1u);
 CHECK(pc_bcd_decode_u32(0x12345678u,&out)&&out==12345678u);
 CHECK(pc_bcd_decode_u32(0x99999999u,&out)&&out==99999999u);
 for(unsigned i=0;i<8;++i){uint32_t bad=0x11111111u;bad&=~(0xfu<<(4u*i));bad|=0xau<<(4u*i);CHECK(!pc_bcd_decode_u32(bad,&out)&&out==99999999u);}
 CHECK(!pc_bcd_decode_u32(0xffffffffu,&out)&&out==99999999u);
 CHECK(!pc_bcd_decode_u32(0u,0));
 for(uint32_t x=0;x<=100000u;++x){uint32_t bcd=0;CHECK(pc_bcd_encode_u32(x,&bcd));CHECK(pc_bcd_decode_u32(bcd,&out)&&out==x);}
 return 0;
}
