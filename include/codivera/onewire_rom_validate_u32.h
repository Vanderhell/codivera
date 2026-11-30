#ifndef CODIVERA_API_ONEWIRE_ROM_VALIDATE_U32_H
#define CODIVERA_API_ONEWIRE_ROM_VALIDATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Validate the Dallas/Maxim CRC-8 of a 64-bit ROM code. rom_low contains
 * ROM bytes 0..3, least-significant byte first; rom_high contains bytes 4..7,
 * least-significant byte first, with byte 7 holding the CRC. */
bool codivera_onewire_rom_validate_u32(uint32_t rom_low, uint32_t rom_high);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_ONEWIRE_ROM_VALIDATE_U32_H */
