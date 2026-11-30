#ifndef CODIVERA_API_ONEWIRE_WRITE0_WINDOW_U32_H
#define CODIVERA_API_ONEWIRE_WRITE0_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return true when the standard-speed DS18B20 write-0 low pulse is within
 * the inclusive 60..120 microsecond window. */
bool codivera_onewire_write0_window_u32(uint32_t low_us);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_WRITE0_WINDOW_U32_H */
