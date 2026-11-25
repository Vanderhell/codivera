#ifndef CODIVERA_API_IPV4_MASK_FROM_PREFIX_U32_H
#define CODIVERA_API_IPV4_MASK_FROM_PREFIX_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Build a network-order IPv4 mask from a CIDR prefix length in [0, 32]. */
bool codivera_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_MASK_FROM_PREFIX_U32_H */
