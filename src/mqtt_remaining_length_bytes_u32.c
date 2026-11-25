#include <codivera/mqtt_remaining_length_bytes_u32.h>

bool codivera_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes)
{
    uint8_t result;

    if ((bytes == 0) || (value > UINT32_C(268435455))) {
        return false;
    }
    if (value < UINT32_C(128)) {
        result = UINT8_C(1);
    } else if (value < UINT32_C(16384)) {
        result = UINT8_C(2);
    } else if (value < UINT32_C(2097152)) {
        result = UINT8_C(3);
    } else {
        result = UINT8_C(4);
    }
    *bytes = result;
    return true;
}
