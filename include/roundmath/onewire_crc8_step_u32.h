/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_ONEWIRE_CRC8_STEP_U32_H
#define PC_COLLECTION2_ONEWIRE_CRC8_STEP_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte,
                              uint32_t *updated_crc);
#endif
