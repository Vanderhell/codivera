#include "pc_ipv4_is_loopback_bool.h"

bool pc_ipv4_is_loopback_bool(uint32_t address)
{
    return (address & UINT32_C(0xFF000000)) == UINT32_C(0x7F000000);
}
