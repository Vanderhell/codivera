#include <stddef.h>
#include <codivera/escape_count_u32.h>

bool codivera_escape_count_u32(const uint8_t *data, size_t length,
                         const uint8_t escape_bitmap[32], uint32_t *count)
{
    size_t i;
    uint32_t total = 0u;
    if (escape_bitmap == NULL || count == NULL || (length != 0u && data == NULL)) {
        return false;
    }
    for (i = 0u; i < length; ++i) {
        uint8_t value = data[i];
        uint8_t mask = (uint8_t)(UINT8_C(1) << (value & UINT8_C(7)));
        if ((escape_bitmap[value >> 3] & mask) != 0u) {
            if (total == UINT32_MAX) return false;
            ++total;
        }
    }
    *count = total;
    return true;
}
