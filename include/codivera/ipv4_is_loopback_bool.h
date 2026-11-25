#ifndef CODIVERA_API_IPV4_IS_LOOPBACK_BOOL_H
#define CODIVERA_API_IPV4_IS_LOOPBACK_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* True for IPv4 loopback address-space values (127.0.0.0/8). */
bool codivera_ipv4_is_loopback_bool(uint32_t address);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_IS_LOOPBACK_BOOL_H */
