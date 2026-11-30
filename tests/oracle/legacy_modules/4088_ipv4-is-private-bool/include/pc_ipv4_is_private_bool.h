#ifndef RM_IPV4_IS_PRIVATE_BOOL_H
#define RM_IPV4_IS_PRIVATE_BOOL_H

#include <stdbool.h>
#include <stdint.h>

/* True only for the three RFC 1918 private-use IPv4 address blocks. */
bool pc_ipv4_is_private_bool(uint32_t address);

#endif
