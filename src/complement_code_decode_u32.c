#include <codivera/complement_code_decode_u32.h>
#include <stddef.h>

bool codivera_complement_code_decode_u32(uint32_t codeword, uint16_t *payload)
{
    const uint16_t low = (uint16_t)(codeword & UINT32_C(0xFFFF));
    const uint16_t high = (uint16_t)(codeword >> 16u);
    if ((payload == NULL) || ((uint16_t)(low ^ high) != UINT16_MAX)) {
        return false;
    }
    *payload = low;
    return true;
}
