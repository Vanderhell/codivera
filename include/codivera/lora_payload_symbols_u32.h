#ifndef CODIVERA_API_LORA_PAYLOAD_SYMBOLS_U32_H
#define CODIVERA_API_LORA_PAYLOAD_SYMBOLS_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* SX1276 LoRa payload symbols, payload length 0..255 bytes, SF 6..12,
 * CR 1..4 (4/(4+CR)); SF6 requires implicit header. DE, CRC and IH are
 * register-style booleans. False leaves output unchanged. */
bool codivera_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint8_t coding_rate, bool crc_enabled,
                                 bool implicit_header, bool low_data_rate_optimize,
                                 uint32_t *payload_symbols);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_LORA_PAYLOAD_SYMBOLS_U32_H */
