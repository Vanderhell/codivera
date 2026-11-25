#ifndef CODIVERA_API_CANFD_DLC_TO_LEN_U32_H
#define CODIVERA_API_CANFD_DLC_TO_LEN_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CANFD_DLC_TO_LEN_U32_H */
