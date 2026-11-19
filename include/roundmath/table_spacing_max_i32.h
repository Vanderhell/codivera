#ifndef RM_TABLE_SPACING_MAX_I32_H
#define RM_TABLE_SPACING_MAX_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_table_spacing_max_i32(const int32_t *values, size_t count,
                              uint32_t *maximum_gap);
#endif
