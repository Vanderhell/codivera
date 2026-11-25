#ifndef CODIVERA_API_MODBUS_SILENT_INTERVAL_U32_H
#define CODIVERA_API_MODBUS_SILENT_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return the Modbus serial-line guide's recommended RTU t3.5 interval in us.
 * For baud <= 19200 this is ceil(38,500,000 / baud); above that it is 1750 us.
 * A zero baud or null output returns false without modifying the output. */
bool codivera_modbus_silent_interval_u32(uint32_t baud, uint32_t *interval_us);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MODBUS_SILENT_INTERVAL_U32_H */
