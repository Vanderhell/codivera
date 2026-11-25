#ifndef CODIVERA_API_PACKET_SUCCESS_STREAK_U32_H
#define CODIVERA_API_PACKET_SUCCESS_STREAK_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Return updated consecutive-success count: failure resets, success saturates. */
uint32_t codivera_packet_success_streak_u32(bool packet_succeeded,
                                     uint32_t previous_streak);


#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_PACKET_SUCCESS_STREAK_U32_H */
