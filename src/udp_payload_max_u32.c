#include <codivera/udp_payload_max_u32.h>

#define CODIVERA_UDP_HEADER_BYTES UINT32_C(8)
#define CODIVERA_IPV4_HEADER_MIN_BYTES UINT32_C(20)
#define CODIVERA_IPV4_HEADER_MAX_BYTES UINT32_C(60)
#define CODIVERA_IPV4_PACKET_MAX_BYTES UINT32_C(65535)
#define CODIVERA_IPV6_BASE_HEADER_BYTES UINT32_C(40)
#define CODIVERA_IPV6_PACKET_MAX_BYTES UINT32_C(65575)
#define CODIVERA_UDP_LENGTH_MAX_BYTES UINT32_C(65535)

bool codivera_udp_payload_max_u32(uint32_t mtu_bytes, uint32_t ip_version,
                            uint32_t ip_header_bytes,
                            uint32_t *max_payload_bytes)
{
    uint32_t packet_limit;
    uint32_t packet_budget;
    uint32_t payload;

    if (max_payload_bytes == 0) {
        return false;
    }

    if (ip_version == CODIVERA_UDP_IP_VERSION_4) {
        if (ip_header_bytes < CODIVERA_IPV4_HEADER_MIN_BYTES ||
            ip_header_bytes > CODIVERA_IPV4_HEADER_MAX_BYTES ||
            (ip_header_bytes & UINT32_C(3)) != 0) {
            return false;
        }
        packet_limit = CODIVERA_IPV4_PACKET_MAX_BYTES;
    } else if (ip_version == CODIVERA_UDP_IP_VERSION_6) {
        if (ip_header_bytes < CODIVERA_IPV6_BASE_HEADER_BYTES) {
            return false;
        }
        packet_limit = CODIVERA_IPV6_PACKET_MAX_BYTES;
    } else {
        return false;
    }

    packet_budget = mtu_bytes < packet_limit ? mtu_bytes : packet_limit;
    if (packet_budget < ip_header_bytes ||
        packet_budget - ip_header_bytes < CODIVERA_UDP_HEADER_BYTES) {
        return false;
    }

    payload = packet_budget - ip_header_bytes - CODIVERA_UDP_HEADER_BYTES;
    if (payload > CODIVERA_UDP_LENGTH_MAX_BYTES - CODIVERA_UDP_HEADER_BYTES) {
        payload = CODIVERA_UDP_LENGTH_MAX_BYTES - CODIVERA_UDP_HEADER_BYTES;
    }
    *max_payload_bytes = payload;
    return true;
}
