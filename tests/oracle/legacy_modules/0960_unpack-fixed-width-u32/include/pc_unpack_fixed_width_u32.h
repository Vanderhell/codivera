/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_UNPACK_FIXED_WIDTH_U32_H
#define PC_COLLECTION2_UNPACK_FIXED_WIDTH_U32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
bool pc_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count,
                               uint8_t width,size_t count,uint32_t *values,
                               size_t capacity);
#endif
