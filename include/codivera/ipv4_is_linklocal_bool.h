#ifndef CODIVERA_API_IPV4_IS_LINKLOCAL_BOOL_H
#define CODIVERA_API_IPV4_IS_LINKLOCAL_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* True for the IPv4 link-local address-space block 169.254.0.0/16. */
bool codivera_ipv4_is_linklocal_bool(uint32_t address);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_IS_LINKLOCAL_BOOL_H */
