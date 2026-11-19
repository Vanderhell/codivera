#ifndef PRIMITIVECORE_RM_UDP_PAYLOAD_MAX_U32_H
#define PRIMITIVECORE_RM_UDP_PAYLOAD_MAX_U32_H

#include <stdbool.h>
#include <stdint.h>

#define RM_UDP_IP_VERSION_4 4u
#define RM_UDP_IP_VERSION_6 6u

/* Compute the largest UDP data payload fitting one non-fragmented,
 * non-jumbogram IP packet. mtu_bytes is an L3 packet budget. ip_header_bytes
 * is the complete IP header chain up to (but not including) UDP: IPv4 options
 * and IPv6 extension headers are included. IPv4 headers must be 20..60 bytes
 * and a multiple of four; IPv6 headers must be at least 40 bytes. A zero-byte
 * UDP payload is valid when exactly the headers fit. False for invalid inputs
 * or a null output; on failure, *max_payload_bytes is unchanged. */
bool pc_udp_payload_max_u32(uint32_t mtu_bytes, uint32_t ip_version,
                            uint32_t ip_header_bytes,
                            uint32_t *max_payload_bytes);

#endif
