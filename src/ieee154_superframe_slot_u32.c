#include <codivera/ieee154_superframe_slot_u32.h>

bool codivera_ieee154_superframe_slot_u32(uint8_t superframe_order,
                                   uint32_t *slot_symbols)
{
    if (slot_symbols == 0 || superframe_order > 14u) return false;
    *slot_symbols = 60u << superframe_order;
    return true;
}
