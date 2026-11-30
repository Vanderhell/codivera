#ifndef RM_IPV4_RANGE_SIZE_U32_H
#define RM_IPV4_RANGE_SIZE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Count addresses in the ordered inclusive range [first, last]. */
bool pc_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count);

#endif
