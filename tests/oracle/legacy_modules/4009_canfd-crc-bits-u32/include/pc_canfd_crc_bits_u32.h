#ifndef RM_CANFD_CRC_BITS_U32_EXPERIMENT_H
#define RM_CANFD_CRC_BITS_U32_EXPERIMENT_H

#include <stdbool.h>
#include <stdint.h>

/* Select the CAN FD CRC sequence width from payload bytes (0..64).
 * This returns 17 or 21 polynomial bits only, not the whole CRC field. */
bool canfd_crc_bits_u32(uint32_t payload_bytes, uint8_t *crc_sequence_bits);

#endif
