#ifndef PRIMITIVECORE_RM_PACKET_SUCCESS_STREAK_U32_H
#define PRIMITIVECORE_RM_PACKET_SUCCESS_STREAK_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Return updated consecutive-success count: failure resets, success saturates. */
uint32_t pc_packet_success_streak_u32(bool packet_succeeded,
                                     uint32_t previous_streak);

#endif
