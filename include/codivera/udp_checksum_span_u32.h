#ifndef CODIVERA_API_UDP_CHECKSUM_SPAN_U32_H
#define CODIVERA_API_UDP_CHECKSUM_SPAN_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Compute the RFC 768 UDP checksum over a complete UDP segment span.
 *
 * ip_version must be 4 or 6. source_address and destination_address point to
 * 4-byte IPv4 or 16-byte IPv6 addresses accordingly. udp_segment contains
 * the UDP header and data; its UDP Length field must equal udp_segment_length.
 * The checksum field in the input segment is ignored (treated as zero).
 * Non-jumbogram packets only: segment length is 8..65515 for IPv4 and
 * 8..65535 for IPv6. The output is the network checksum value in the low
 * 16 bits; a computed zero is encoded as 0xffff as required by UDP.
 * Inputs are read-only. out_checksum must not overlap an input span.
 * Failure leaves *out_checksum unchanged. */
bool codivera_udp_checksum_span_u32(uint8_t ip_version,
                              const uint8_t *source_address,
                              const uint8_t *destination_address,
                              const uint8_t *udp_segment,
                              size_t udp_segment_length,
                              uint32_t *out_checksum);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_UDP_CHECKSUM_SPAN_U32_H */
