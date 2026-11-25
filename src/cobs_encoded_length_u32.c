#include <codivera/cobs_encoded_length_u32.h>
#include <stddef.h>

bool codivera_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length)
{
    uint32_t overhead;
    if (encoded_length == NULL) return false;
    overhead = payload_length == 0u
        ? UINT32_C(1)
        : UINT32_C(1) + ((payload_length - UINT32_C(1)) / UINT32_C(254));
    if (payload_length > UINT32_MAX - overhead) return false;
    *encoded_length = payload_length + overhead;
    return true;
}
