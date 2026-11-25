#include <codivera/packet_success_streak_u32.h>

#include <stdint.h>

uint32_t codivera_packet_success_streak_u32(bool packet_succeeded,
                                     uint32_t previous_streak)
{
    if (!packet_succeeded) return 0u;
    if (previous_streak == UINT32_MAX) return UINT32_MAX;
    return previous_streak + 1u;
}
