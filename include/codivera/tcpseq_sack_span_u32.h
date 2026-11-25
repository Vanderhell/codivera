#ifndef CODIVERA_API_TCPSEQ_SACK_SPAN_U32_H
#define CODIVERA_API_TCPSEQ_SACK_SPAN_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return the non-empty forward half-open SACK span [left,right) modulo 2^32.
 * Reject zero, backward, and half-range-or-longer spans; preserve output. */
bool codivera_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_TCPSEQ_SACK_SPAN_U32_H */
