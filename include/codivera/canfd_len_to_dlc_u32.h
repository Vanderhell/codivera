#ifndef CODIVERA_API_CANFD_LEN_TO_DLC_U32_H
#define CODIVERA_API_CANFD_LEN_TO_DLC_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert an exactly representable CAN FD payload length (0..8, 12, 16,
 * 20, 24, 32, 48, or 64) to its DLC. Other lengths or NULL output fail
 * without changing *dlc. */
bool codivera_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CANFD_LEN_TO_DLC_U32_H */
