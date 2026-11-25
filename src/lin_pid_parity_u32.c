#include <codivera/lin_pid_parity_u32.h>

bool codivera_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id)
{
    uint32_t p0, p1;
    if (protected_id == 0 || frame_id > 0x3Fu) {
        return false;
    }
    p0 = ((frame_id >> 0u) ^ (frame_id >> 1u) ^ (frame_id >> 2u) ^ (frame_id >> 4u)) & 1u;
    p1 = 1u ^ (((frame_id >> 1u) ^ (frame_id >> 3u) ^
                (frame_id >> 4u) ^ (frame_id >> 5u)) & 1u);
    *protected_id = frame_id | (p0 << 6u) | (p1 << 7u);
    return true;
}
