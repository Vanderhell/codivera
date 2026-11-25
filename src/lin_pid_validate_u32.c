#include <codivera/lin_pid_validate_u32.h>

bool codivera_lin_pid_validate_u32(uint32_t protected_id)
{
    uint32_t frame_id;
    uint32_t p0;
    uint32_t p1;

    if (protected_id > UINT8_MAX) {
        return false;
    }

    frame_id = protected_id & UINT32_C(0x3F);
    p0 = ((frame_id >> 0u) ^ (frame_id >> 1u) ^
          (frame_id >> 2u) ^ (frame_id >> 4u)) & 1u;
    p1 = 1u ^ (((frame_id >> 1u) ^ (frame_id >> 3u) ^
                (frame_id >> 4u) ^ (frame_id >> 5u)) & 1u);
    return protected_id == (frame_id | (p0 << 6u) | (p1 << 7u));
}
