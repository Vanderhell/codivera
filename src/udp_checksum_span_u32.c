#include <codivera/udp_checksum_span_u32.h>

#include <stddef.h>

static void add_bytes(uint32_t *sum, const uint8_t *bytes, size_t length)
{
    size_t i = 0u;
    while (length - i >= 2u) {
        *sum += ((uint32_t)bytes[i] << 8) | bytes[i + 1u];
        i += 2u;
    }
    if (i < length) {
        *sum += (uint32_t)bytes[i] << 8;
    }
}

bool codivera_udp_checksum_span_u32(uint8_t ip_version,
                              const uint8_t *source_address,
                              const uint8_t *destination_address,
                              const uint8_t *udp_segment,
                              size_t udp_segment_length,
                              uint32_t *out_checksum)
{
    uint32_t sum = 0u;
    uint32_t checksum;
    size_t address_length;
    size_t pseudo_length;
    uint8_t pseudo[8u] = {0u};

    if (out_checksum == NULL || source_address == NULL ||
        destination_address == NULL || udp_segment == NULL) {
        return false;
    }
    if (ip_version == 4u) {
        address_length = 4u;
        pseudo_length = 4u;
        if (udp_segment_length < 8u || udp_segment_length > 65515u) {
            return false;
        }
        pseudo[1u] = 17u;
        pseudo[2u] = (uint8_t)(udp_segment_length >> 8);
        pseudo[3u] = (uint8_t)udp_segment_length;
    } else if (ip_version == 6u) {
        address_length = 16u;
        pseudo_length = 8u;
        if (udp_segment_length < 8u || udp_segment_length > 65535u) {
            return false;
        }
        pseudo[0u] = (uint8_t)(udp_segment_length >> 24);
        pseudo[1u] = (uint8_t)(udp_segment_length >> 16);
        pseudo[2u] = (uint8_t)(udp_segment_length >> 8);
        pseudo[3u] = (uint8_t)udp_segment_length;
        pseudo[7u] = 17u;
    } else {
        return false;
    }
    if ((size_t)(((uint16_t)udp_segment[4u] << 8) |
                 udp_segment[5u]) != udp_segment_length) {
        return false;
    }

    add_bytes(&sum, source_address, address_length);
    add_bytes(&sum, destination_address, address_length);
    add_bytes(&sum, pseudo, pseudo_length);
    add_bytes(&sum, udp_segment, 6u);
    /* The transmitted checksum field is treated as zero for generation. */
    add_bytes(&sum, udp_segment + 8u, udp_segment_length - 8u);
    while ((sum >> 16) != 0u) {
        sum = (sum & UINT32_C(0xffff)) + (sum >> 16);
    }
    checksum = (~sum) & UINT32_C(0xffff);
    if (checksum == 0u) {
        checksum = UINT32_C(0xffff);
    }
    *out_checksum = checksum;
    return true;
}
