#ifndef RM_IEEE154_BEACON_INTERVAL_U32_H
#define RM_IEEE154_BEACON_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Return beacon interval in PHY symbols for BO 0..14.
 * BO=15 denotes non-beacon mode and returns false without writing out. */
bool pc_ieee154_beacon_interval_u32(uint8_t beacon_order,
                                    uint32_t *interval_symbols);
#endif
