#ifndef CODIVERA_API_IEEE154_BEACON_INTERVAL_U32_H
#define CODIVERA_API_IEEE154_BEACON_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return beacon interval in PHY symbols for BO 0..14.
 * BO=15 denotes non-beacon mode and returns false without writing out. */
bool codivera_ieee154_beacon_interval_u32(uint8_t beacon_order,
                                    uint32_t *interval_symbols);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_IEEE154_BEACON_INTERVAL_U32_H */
