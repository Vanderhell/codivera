#ifndef CODIVERA_API_GNSS_TOW_WRAP_U32_H
#define CODIVERA_API_GNSS_TOW_WRAP_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Normalize integer seconds-of-week to [0, 604800). */
uint32_t codivera_gnss_tow_wrap_u32(uint32_t seconds);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_GNSS_TOW_WRAP_U32_H */
