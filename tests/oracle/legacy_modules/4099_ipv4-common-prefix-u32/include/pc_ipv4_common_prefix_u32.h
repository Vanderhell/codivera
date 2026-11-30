#ifndef RM_IPV4_COMMON_PREFIX_U32_H
#define RM_IPV4_COMMON_PREFIX_U32_H
#include <stdint.h>

/* Count equal most-significant bits of two network-order numeric IPv4 values.
 * Returns a value from 0 to 32; equal addresses return 32. */
uint8_t pc_ipv4_common_prefix_u32(uint32_t a, uint32_t b);
#endif
