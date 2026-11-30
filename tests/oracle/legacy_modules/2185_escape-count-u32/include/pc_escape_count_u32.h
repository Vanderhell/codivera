#ifndef RM_ESCAPE_COUNT_U32_H
#define RM_ESCAPE_COUNT_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_escape_count_u32(const uint8_t *data, size_t length,
                         const uint8_t escape_bitmap[32], uint32_t *count);
#endif
