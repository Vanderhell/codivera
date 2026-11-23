#include "pc_bcd_digit_count_u32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state=0xc4ceb9feu;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int oracle(uint32_t x,uint8_t *n){uint8_t count=1u;unsigned i;for(i=0;i<8u;++i){uint32_t d=(x>>(4u*i))&15u;if(d>9u)return 0;if(d)count=(uint8_t)(i+1u);}*n=count;return 1;}
static uint64_t decode_reference(uint32_t x){uint64_t value=0u,place=1u;unsigned i;for(i=0;i<8u;++i){value+=((x>>(4u*i))&15u)*place;place*=10u;}return value;}
static uint8_t decimal_count_reference(uint64_t x){uint8_t n=1u;while(x>=10u){x/=10u;++n;}return n;}
int main(void){uint32_t x,i,j,k;uint8_t want=0u,got;for(i=0;i<8u;++i)for(j=0;j<16u;++j){x=0x00000000u|(j<<(4u*i));int ok=oracle(x,&want);got=77u;if(pc_bcd_digit_count_u32(x,&got)!=ok||(ok&&got!=want)||(!ok&&got!=77u))return 1;}for(i=0;i<8u;++i)for(j=i+1u;j<8u;++j)for(k=0;k<256u;++k){x=(k&15u)<<(4u*i)|(k>>4)<<(4u*j);int ok=oracle(x,&want);got=77u;if(pc_bcd_digit_count_u32(x,&got)!=ok||(ok&&got!=want)||(!ok&&got!=77u))return 2;}for(i=0;i<1000000u;++i){x=rng();int ok=oracle(x,&want);got=77u;if(pc_bcd_digit_count_u32(x,&got)!=ok||(ok&&got!=want)||(!ok&&got!=77u))return 3;if(ok&&got!=decimal_count_reference(decode_reference(x)))return 4;}if(!pc_bcd_digit_count_u32(0u,&got)||got!=1u||!pc_bcd_digit_count_u32(0x99999999u,&got)||got!=8u||pc_bcd_digit_count_u32(0xffffffffu,&got))return 5;if(pc_bcd_digit_count_u32(0u,0))return 6;puts("PASS BCD nibble pairs, 1M seeded words vs independent count and decode+digit-count");return 0;}
