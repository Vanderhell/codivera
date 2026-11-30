#ifndef RM_CANFD_DLC_TO_LEN_U32_EXPERIMENT_H
#define RM_CANFD_DLC_TO_LEN_U32_EXPERIMENT_H
#include <stdbool.h>
#include <stdint.h>
bool pc_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);
#endif
