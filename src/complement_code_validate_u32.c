#include <codivera/complement_code_validate_u32.h>

bool codivera_complement_code_validate_u32(uint32_t codeword)
{
    const uint32_t low = codeword & UINT32_C(0xFFFF);
    const uint32_t high = codeword >> 16u;
    return (low ^ high) == UINT32_C(0xFFFF);
}
