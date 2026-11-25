#ifndef CODIVERA_API_MAJORITY_DECODE7_U32_H
#define CODIVERA_API_MAJORITY_DECODE7_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Bitwise majority vote among seven redundant uint32_t replicas.
 * This is not a numerical median and does not report disagreement. */
uint32_t codivera_majority_decode7_u32(uint32_t a, uint32_t b, uint32_t c,
                                uint32_t d, uint32_t e, uint32_t f,
                                uint32_t g);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_MAJORITY_DECODE7_U32_H */
