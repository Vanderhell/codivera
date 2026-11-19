#ifndef RM_LOAD_LE32_U32_H
#define RM_LOAD_LE32_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_load_le32_u32(const uint8_t *data, size_t length, uint32_t *value);
#endif
