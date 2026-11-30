#ifndef RM_IPV4_MASK_FROM_PREFIX_U32_H
#define RM_IPV4_MASK_FROM_PREFIX_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Build a network-order IPv4 mask from a CIDR prefix length in [0, 32]. */
bool pc_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask);

#endif
