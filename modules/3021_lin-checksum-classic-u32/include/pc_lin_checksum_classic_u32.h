#ifndef RM_LIN_CHECKSUM_CLASSIC_U32_H
#define RM_LIN_CHECKSUM_CLASSIC_U32_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* LIN classic checksum: inverted end-around-carry sum of 1..8 data bytes.
 * PID is not included. Failure leaves *checksum unchanged. */
bool pc_lin_checksum_classic_u32(const uint8_t *data, size_t length,
                                 uint32_t *checksum);

#endif
