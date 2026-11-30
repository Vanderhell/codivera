#ifndef RM_TCPSEQ_SACK_SPAN_U32_H
#define RM_TCPSEQ_SACK_SPAN_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Return the non-empty forward half-open SACK span [left,right) modulo 2^32.
 * Reject zero, backward, and half-range-or-longer spans; preserve output. */
bool pc_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span);
#endif
