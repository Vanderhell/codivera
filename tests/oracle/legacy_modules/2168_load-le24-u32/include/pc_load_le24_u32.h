#ifndef RM_LOAD_LE24_U32_H
#define RM_LOAD_LE24_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_load_le24_u32(const uint8_t *data, size_t length, uint32_t *value);
#endif
