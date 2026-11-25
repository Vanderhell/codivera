#ifndef CODIVERA_API_LORA_SYMBOL_COUNT_LIMIT_U32_H
#define CODIVERA_API_LORA_SYMBOL_COUNT_LIMIT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Validate SX1276/77/78/79 LoRa single-RX preamble-search timeout symbols.
 * The valid operational range is inclusive [4,1023]. On false, output is
 * untouched. This does not validate payload symbol counts or other radios. */
bool codivera_lora_symbol_count_limit_u32(uint32_t requested_symbols,
                                   uint32_t *validated_symbols);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LORA_SYMBOL_COUNT_LIMIT_U32_H */
