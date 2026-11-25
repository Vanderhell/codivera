#include <codivera/i2c_address7_validate_u32.h>
#include <stdbool.h>
#include <stdint.h>

/* Validate only that value is a seven-bit address field (reserved values included). */
bool codivera_i2c_address7_validate_u32(uint32_t address)
{
    return address <= UINT32_C(0x7F);
}
