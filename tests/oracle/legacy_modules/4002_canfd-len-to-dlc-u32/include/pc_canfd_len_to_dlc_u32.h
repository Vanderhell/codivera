#ifndef RM_CANFD_LEN_TO_DLC_U32_EXPERIMENT_H
#define RM_CANFD_LEN_TO_DLC_U32_EXPERIMENT_H
#include <stdbool.h>
#include <stdint.h>
bool pc_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);
#endif
