#include <codivera/lora_lowdatarate_flag_u32.h>

bool codivera_lora_lowdatarate_flag_u32(uint8_t spreading_factor,
                                  uint32_t bandwidth_hz,
                                  uint32_t *low_data_rate_optimize)
{
    uint64_t symbol_numerator;
    if (low_data_rate_optimize == 0 || spreading_factor < 6u ||
        spreading_factor > 12u || bandwidth_hz == 0u) return false;
    symbol_numerator = (UINT64_C(1) << spreading_factor) * 1000u;
    *low_data_rate_optimize =
        (symbol_numerator > (uint64_t)bandwidth_hz * 16u) ? 1u : 0u;
    return true;
}
