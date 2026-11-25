#ifndef CODIVERA_API_COBS_OVERHEAD_U32_H
#define CODIVERA_API_COBS_OVERHEAD_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_cobs_overhead_u32(uint32_t payload_length, uint32_t *overhead);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_COBS_OVERHEAD_U32_H */
