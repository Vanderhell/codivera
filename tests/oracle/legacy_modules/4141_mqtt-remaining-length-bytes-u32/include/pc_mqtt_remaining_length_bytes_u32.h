#ifndef RM_MQTT_REMAINING_LENGTH_BYTES_U32_H
#define RM_MQTT_REMAINING_LENGTH_BYTES_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Return the canonical MQTT Variable Byte Integer length (1..4 bytes).
 * Values above 268435455 and null output are rejected; output is unchanged. */
bool pc_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes);

#endif
