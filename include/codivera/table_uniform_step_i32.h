#ifndef CODIVERA_API_TABLE_UNIFORM_STEP_I32_H
#define CODIVERA_API_TABLE_UNIFORM_STEP_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Check for a constant adjacent difference in a nondecreasing int32 table
 * (zero step allowed). Requires >=2 entries; failure leaves *step unchanged. */
bool codivera_table_uniform_step_i32(const int32_t *values, size_t count,
                               uint32_t *step);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_TABLE_UNIFORM_STEP_I32_H */
