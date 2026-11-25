#include <codivera/ipv4_is_multicast_bool.h>

bool codivera_ipv4_is_multicast_bool(uint32_t address)
{
    return (address & UINT32_C(0xF0000000)) == UINT32_C(0xE0000000);
}
