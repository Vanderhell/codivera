#ifndef CODIVERA_API_ONEWIRE_CRC8_STEP_U32_H
#define CODIVERA_API_ONEWIRE_CRC8_STEP_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte,
                              uint32_t *updated_crc);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_CRC8_STEP_U32_H */
