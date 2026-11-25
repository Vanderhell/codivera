#include <codivera/canfd_len_to_dlc_u32.h>
#include <stddef.h>

bool codivera_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc)
{
    uint32_t result;
    if (dlc == NULL) return false;
    if (payload_length <= 8u) {
        result = payload_length;
    } else {
        switch (payload_length) {
        case 12u: result = 9u; break;
        case 16u: result = 10u; break;
        case 20u: result = 11u; break;
        case 24u: result = 12u; break;
        case 32u: result = 13u; break;
        case 48u: result = 14u; break;
        case 64u: result = 15u; break;
        default: return false;
        }
    }
    *dlc = result;
    return true;
}
