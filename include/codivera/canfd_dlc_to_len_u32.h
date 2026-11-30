#ifndef CODIVERA_API_CANFD_DLC_TO_LEN_U32_H
#define CODIVERA_API_CANFD_DLC_TO_LEN_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert CAN FD DLC 0..15 to payload bytes using the standard mapping
 * 0..8 -> 0..8, then 9..15 -> 12,16,20,24,32,48,64. Invalid DLC or
 * NULL output returns false without changing *payload_length. */
bool codivera_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_CANFD_DLC_TO_LEN_U32_H */
