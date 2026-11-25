#ifndef CODIVERA_API_MAJORITY_DECODE5_U32_H
#define CODIVERA_API_MAJORITY_DECODE5_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Bitwise majority vote among five redundant uint32_t replicas.
 * This is not a numerical median and does not report disagreement. */
uint32_t codivera_majority_decode5_u32(uint32_t a, uint32_t b, uint32_t c,
                                uint32_t d, uint32_t e);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MAJORITY_DECODE5_U32_H */
