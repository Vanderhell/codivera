#ifndef CODIVERA_API_I2C_ADDRESS7_VALIDATE_U32_H
#define CODIVERA_API_I2C_ADDRESS7_VALIDATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return true exactly when address fits the seven-bit field 0..127. Reserved
 * I2C addresses are included; this checks field width only. */
bool codivera_i2c_address7_validate_u32(uint32_t address);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_I2C_ADDRESS7_VALIDATE_U32_H */
