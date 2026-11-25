#ifndef CODIVERA_API_CANFD_LEN_TO_DLC_U32_H
#define CODIVERA_API_CANFD_LEN_TO_DLC_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CANFD_LEN_TO_DLC_U32_H */
