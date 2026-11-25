#include <codivera/onewire_crc8_step_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* CRC-8/MAXIM-DOW byte update: reflected polynomial 0x8C. */
bool codivera_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte,
                              uint32_t *updated_crc)
{
    uint8_t value;
    unsigned bit;
    if (updated_crc == 0 || crc > UINT32_C(0xFF) || data_byte > UINT32_C(0xFF)) {
        return false;
    }
    value = (uint8_t)((uint8_t)crc ^ (uint8_t)data_byte);
    for (bit = 0u; bit < 8u; ++bit) {
        if ((value & UINT8_C(1)) != 0u) {
            value = (uint8_t)((value >> 1u) ^ UINT8_C(0x8C));
        } else {
            value = (uint8_t)(value >> 1u);
        }
    }
    *updated_crc = (uint32_t)value;
    return true;
}
