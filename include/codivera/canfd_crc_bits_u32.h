#ifndef CODIVERA_API_CANFD_CRC_BITS_U32_H
#define CODIVERA_API_CANFD_CRC_BITS_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Select the CAN FD CRC sequence width from payload bytes (0..64).
 * This returns 17 or 21 polynomial bits only, not the whole CRC field. */
bool codivera_canfd_crc_bits_u32(uint32_t payload_bytes, uint8_t *crc_sequence_bits);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CANFD_CRC_BITS_U32_H */
