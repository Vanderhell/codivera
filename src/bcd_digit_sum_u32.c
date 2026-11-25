#include <codivera/bcd_digit_sum_u32.h>
bool codivera_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum){uint8_t result=0u;unsigned i;if(sum==0)return false;for(i=0u;i<8u;++i){uint8_t digit=(uint8_t)(packed_bcd&UINT32_C(0x0f));if(digit>9u)return false;result=(uint8_t)(result+digit);packed_bcd>>=4;}*sum=result;return true;}
