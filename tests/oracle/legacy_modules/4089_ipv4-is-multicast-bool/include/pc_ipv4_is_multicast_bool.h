#ifndef RM_IPV4_IS_MULTICAST_BOOL_H
#define RM_IPV4_IS_MULTICAST_BOOL_H

#include <stdbool.h>
#include <stdint.h>

/* True for IPv4 multicast address-space values (224.0.0.0/4). */
bool pc_ipv4_is_multicast_bool(uint32_t address);

#endif
