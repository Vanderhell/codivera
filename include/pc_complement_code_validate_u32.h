#ifndef RM_COMPLEMENT_CODE_VALIDATE_U32_H
#define RM_COMPLEMENT_CODE_VALIDATE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* A uint32 codeword is valid when its two uint16 halves are complements.
 * The predicate is independent of which half stores the data. */
bool pc_complement_code_validate_u32(uint32_t codeword);

#endif
