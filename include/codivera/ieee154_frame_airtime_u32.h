#ifndef CODIVERA_API_IEEE154_FRAME_AIRTIME_U32_H
#define CODIVERA_API_IEEE154_FRAME_AIRTIME_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Legacy 2.4 GHz O-QPSK PHY only. PSDU length is 0..127 octets.
 * Returns total PPDU airtime in integer microseconds. */
bool codivera_ieee154_frame_airtime_u32(uint32_t psdu_octets,
                                  uint32_t *airtime_us);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IEEE154_FRAME_AIRTIME_U32_H */
