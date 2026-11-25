#include <codivera/checksum_incremental_delta_u32.h>

uint16_t codivera_checksum_incremental_delta_u32(uint16_t checksum,
                                           uint32_t old_value,
                                           uint32_t new_value)
{
    if (old_value == new_value) {
        return checksum;
    }

    uint32_t sum = (uint16_t)~checksum;
    const uint16_t old_high = (uint16_t)(old_value >> 16u);
    const uint16_t old_low = (uint16_t)old_value;
    const uint16_t new_high = (uint16_t)(new_value >> 16u);
    const uint16_t new_low = (uint16_t)new_value;

    sum += (uint16_t)~old_high;
    sum += new_high;
    sum += (uint16_t)~old_low;
    sum += new_low;

    while ((sum >> 16u) != 0u) {
        sum = (sum & UINT32_C(0xFFFF)) + (sum >> 16u);
    }
    return (uint16_t)~sum;
}
