#include <codivera/canfd_crc_bits_u32.h>
#include <codivera/canfd_crc_bits_u32.h>

#include <stddef.h>

bool codivera_canfd_crc_bits_u32(uint32_t payload_bytes, uint8_t *crc_sequence_bits)
{
    if ((crc_sequence_bits == NULL) || (payload_bytes > 64u)) {
        return false;
    }

    *crc_sequence_bits = (payload_bytes <= 16u) ? 17u : 21u;
    return true;
}
