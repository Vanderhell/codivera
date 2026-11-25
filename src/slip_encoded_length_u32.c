#include <codivera/slip_encoded_length_u32.h>
#include <stddef.h>

bool codivera_slip_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length)
{
    if (encoded_length == NULL || payload_length > (UINT32_MAX - UINT32_C(1)) / UINT32_C(2)) {
        return false;
    }
    *encoded_length = payload_length * UINT32_C(2) + UINT32_C(1);
    return true;
}
