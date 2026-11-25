#ifndef CODIVERA_API_IPV4_COMMON_PREFIX_U32_H
#define CODIVERA_API_IPV4_COMMON_PREFIX_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Count equal most-significant bits of two network-order numeric IPv4 values.
 * Returns a value from 0 to 32; equal addresses return 32. */
uint8_t codivera_ipv4_common_prefix_u32(uint32_t a, uint32_t b);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_COMMON_PREFIX_U32_H */
