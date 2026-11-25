#include <codivera/lora_symbol_count_limit_u32.h>

bool codivera_lora_symbol_count_limit_u32(uint32_t requested_symbols,
                                   uint32_t *validated_symbols)
{
    if (validated_symbols == 0 || requested_symbols < 4u ||
        requested_symbols > 1023u) return false;
    *validated_symbols = requested_symbols;
    return true;
}
