#ifndef RM_STORE_LE32_U32_H
#define RM_STORE_LE32_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_store_le32_u32(uint32_t value, uint8_t *data, size_t length);
#endif
