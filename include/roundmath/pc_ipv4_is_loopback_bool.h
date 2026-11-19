#ifndef RM_IPV4_IS_LOOPBACK_BOOL_H
#define RM_IPV4_IS_LOOPBACK_BOOL_H

#include <stdbool.h>
#include <stdint.h>

/* True for IPv4 loopback address-space values (127.0.0.0/8). */
bool pc_ipv4_is_loopback_bool(uint32_t address);

#endif
