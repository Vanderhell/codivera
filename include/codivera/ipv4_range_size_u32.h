#ifndef CODIVERA_API_IPV4_RANGE_SIZE_U32_H
#define CODIVERA_API_IPV4_RANGE_SIZE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Count addresses in the ordered inclusive range [first, last]. */
bool codivera_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IPV4_RANGE_SIZE_U32_H */
