#ifndef CODIVERA_API_IPV4_IS_PRIVATE_BOOL_H
#define CODIVERA_API_IPV4_IS_PRIVATE_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* True only for the three RFC 1918 private-use IPv4 address blocks. */
bool codivera_ipv4_is_private_bool(uint32_t address);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_IS_PRIVATE_BOOL_H */
