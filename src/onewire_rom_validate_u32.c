#include <codivera/onewire_rom_validate_u32.h>
#include <stdbool.h>
#include <stdint.h>
#include <codivera/onewire_crc8_step_u32.h>

/* Numeric representation: ROM byte 0 occupies bits 7:0; byte 7 is CRC. */
bool codivera_onewire_rom_validate_u32(uint32_t rom_low, uint32_t rom_high)
{
    uint32_t crc = 0u;
    unsigned i;
    for (i = 0u; i < 4u; ++i) {
        if (!codivera_onewire_crc8_step_u32(
                crc, (rom_low >> (8u * i)) & UINT32_C(0xFF), &crc)) {
            return false;
        }
    }
    for (i = 0u; i < 3u; ++i) {
        if (!codivera_onewire_crc8_step_u32(
                crc, (rom_high >> (8u * i)) & UINT32_C(0xFF), &crc)) {
            return false;
        }
    }
    return crc == (rom_high >> 24u);
}
