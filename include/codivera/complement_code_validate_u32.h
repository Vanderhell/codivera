#ifndef CODIVERA_API_COMPLEMENT_CODE_VALIDATE_U32_H
#define CODIVERA_API_COMPLEMENT_CODE_VALIDATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* A uint32 codeword is valid when its two uint16 halves are complements.
 * The predicate is independent of which half stores the data. */
bool codivera_complement_code_validate_u32(uint32_t codeword);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_COMPLEMENT_CODE_VALIDATE_U32_H */
