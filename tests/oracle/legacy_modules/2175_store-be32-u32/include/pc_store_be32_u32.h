#ifndef RM_STORE_BE32_U32_H
#define RM_STORE_BE32_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_store_be32_u32(uint32_t value, uint8_t *data, size_t length);
#endif
