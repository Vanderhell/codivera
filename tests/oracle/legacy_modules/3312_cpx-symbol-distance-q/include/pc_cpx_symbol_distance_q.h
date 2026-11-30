#ifndef RM_CPX_SYMBOL_DISTANCE_Q_H
#define RM_CPX_SYMBOL_DISTANCE_Q_H

#include <stdbool.h>
#include <stdint.h>
#include "roundmath/pc_cpx_q.h"

/* Nearest-integer Euclidean distance in raw component-code units. Both inputs
 * must use the same Q scale. Null output fails without changing *distance. */
bool pc_cpx_symbol_distance_q(pc_cpx_q a, pc_cpx_q b, uint64_t *distance);

#endif
