#ifndef CODIVERA_API_TABLE_SPACING_MIN_I32_H
#define CODIVERA_API_TABLE_SPACING_MIN_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Find the smallest adjacent gap in a nondecreasing int32 table (duplicates
 * allowed). Requires >=2 entries and non-NULL pointers; failure unchanged. */
bool codivera_table_spacing_min_i32(const int32_t *values, size_t count,
                              uint32_t *minimum_gap);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_TABLE_SPACING_MIN_I32_H */
