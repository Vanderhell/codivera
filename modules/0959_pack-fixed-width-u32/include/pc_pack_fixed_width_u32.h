/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_PACK_FIXED_WIDTH_U32_H
#define PC_COLLECTION2_PACK_FIXED_WIDTH_U32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
bool pc_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width,
                             uint8_t *bytes,size_t capacity,size_t *written);
#endif
