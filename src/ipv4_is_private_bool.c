#include <codivera/ipv4_is_private_bool.h>

bool codivera_ipv4_is_private_bool(uint32_t address)
{
    return (address & UINT32_C(0xFF000000)) == UINT32_C(0x0A000000) ||
           (address & UINT32_C(0xFFF00000)) == UINT32_C(0xAC100000) ||
           (address & UINT32_C(0xFFFF0000)) == UINT32_C(0xC0A80000);
}
