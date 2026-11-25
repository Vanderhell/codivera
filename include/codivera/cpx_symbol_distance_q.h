#ifndef CODIVERA_API_CPX_SYMBOL_DISTANCE_Q_H
#define CODIVERA_API_CPX_SYMBOL_DISTANCE_Q_H
#include <stdbool.h>
#include <stdint.h>
#include <codivera/cpx_q.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Nearest-integer Euclidean distance in raw component-code units. Both inputs
 * must use the same Q scale. Null output fails without changing *distance. */
bool codivera_cpx_symbol_distance_q(codivera_cpx_q a, codivera_cpx_q b, uint64_t *distance);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CPX_SYMBOL_DISTANCE_Q_H */
