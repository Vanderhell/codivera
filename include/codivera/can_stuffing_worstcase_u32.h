#ifndef CODIVERA_API_CAN_STUFFING_WORSTCASE_U32_H
#define CODIVERA_API_CAN_STUFFING_WORSTCASE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Maximum dynamic stuff bits for raw_bits contiguous stuffable bits, starting with no prior run. */
bool codivera_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CAN_STUFFING_WORSTCASE_U32_H */
