#ifndef RM_LORA_LOWDATARATE_FLAG_U32_H
#define RM_LORA_LOWDATARATE_FLAG_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Set required to 1 iff LoRa symbol duration 2^SF/BW exceeds 16 ms.
 * SF valid 6..12; bandwidth_hz must be nonzero. */
bool pc_lora_lowdatarate_flag_u32(uint8_t spreading_factor,
                                  uint32_t bandwidth_hz,
                                  uint32_t *low_data_rate_optimize);
#endif
