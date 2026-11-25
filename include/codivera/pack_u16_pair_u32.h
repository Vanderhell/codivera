#ifndef CODIVERA_API_PACK_U16_PAIR_U32_H
#define CODIVERA_API_PACK_U16_PAIR_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Place high in bits 31..16 and low in bits 15..0. */
uint32_t codivera_pack_u16_pair_u32(uint16_t high, uint16_t low);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_PACK_U16_PAIR_U32_H */
