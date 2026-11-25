#ifndef CODIVERA_API_MQTT_REMAINING_LENGTH_BYTES_U32_H
#define CODIVERA_API_MQTT_REMAINING_LENGTH_BYTES_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return the canonical MQTT Variable Byte Integer length (1..4 bytes).
 * Values above 268435455 and null output are rejected; output is unchanged. */
bool codivera_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MQTT_REMAINING_LENGTH_BYTES_U32_H */
