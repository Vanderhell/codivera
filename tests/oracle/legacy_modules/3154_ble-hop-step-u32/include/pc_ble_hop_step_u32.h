#ifndef RM_BLE_HOP_STEP_U32_H
#define RM_BLE_HOP_STEP_U32_H
#include <stdbool.h>
#include <stdint.h>

/* CSA#1 unmapped channel step: (last_unmapped + hop_increment) mod 37.
 * Requires last_unmapped in [0,36], hop_increment in [5,16].
 * On failure, leaves *next_unmapped unchanged. */
bool pc_ble_hop_step_u32(uint32_t last_unmapped, uint32_t hop_increment,
                         uint32_t *next_unmapped);
#endif
