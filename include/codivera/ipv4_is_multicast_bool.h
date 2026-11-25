#ifndef CODIVERA_API_IPV4_IS_MULTICAST_BOOL_H
#define CODIVERA_API_IPV4_IS_MULTICAST_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* True for IPv4 multicast address-space values (224.0.0.0/4). */
bool codivera_ipv4_is_multicast_bool(uint32_t address);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_IS_MULTICAST_BOOL_H */
