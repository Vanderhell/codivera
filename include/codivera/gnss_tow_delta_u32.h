#ifndef CODIVERA_API_GNSS_TOW_DELTA_U32_H
#define CODIVERA_API_GNSS_TOW_DELTA_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Forward delta in integer seconds on a 604800-second GNSS week ring. */
uint32_t codivera_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_GNSS_TOW_DELTA_U32_H */
