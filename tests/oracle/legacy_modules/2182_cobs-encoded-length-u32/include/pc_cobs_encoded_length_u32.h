#ifndef RM_COBS_ENCODED_LENGTH_U32_H
#define RM_COBS_ENCODED_LENGTH_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);
#endif
