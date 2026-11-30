#ifndef RM_IEEE154_FRAME_AIRTIME_U32_H
#define RM_IEEE154_FRAME_AIRTIME_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Legacy 2.4 GHz O-QPSK PHY only. PSDU length is 0..127 octets.
 * Returns total PPDU airtime in integer microseconds. */
bool pc_ieee154_frame_airtime_u32(uint32_t psdu_octets,
                                  uint32_t *airtime_us);
#endif
