#ifndef CODIVERA_API_TABLE_VALIDATE_MONOTONIC_I32_H
#define CODIVERA_API_TABLE_VALIDATE_MONOTONIC_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return true only for a strictly increasing sequence. Zero count is valid,
 * including values == NULL; NULL with nonzero count is invalid. */
bool codivera_table_validate_monotonic_i32(const int32_t *values, size_t count);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_TABLE_VALIDATE_MONOTONIC_I32_H */
