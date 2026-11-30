#ifndef RM_IPV4_IS_LINKLOCAL_BOOL_H
#define RM_IPV4_IS_LINKLOCAL_BOOL_H

#include <stdbool.h>
#include <stdint.h>

/* True for the IPv4 link-local address-space block 169.254.0.0/16. */
bool pc_ipv4_is_linklocal_bool(uint32_t address);

#endif
