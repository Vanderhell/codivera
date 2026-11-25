#include <codivera/ipv4_is_linklocal_bool.h>

bool codivera_ipv4_is_linklocal_bool(uint32_t address)
{
    return (address & UINT32_C(0xFFFF0000)) == UINT32_C(0xA9FE0000);
}
