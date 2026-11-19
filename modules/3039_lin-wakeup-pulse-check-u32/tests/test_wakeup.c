#include <assert.h>
#include <stdint.h>
#include "../include/pc_lin_wakeup_pulse_check_u32.c"
int main(void) {
    for (uint32_t t=0; t<=6000; ++t)
        assert(pc_lin_wakeup_pulse_check_u32(t) == (t>=250u && t<=5000u));
    assert(!pc_lin_wakeup_pulse_check_u32(UINT32_MAX));
    return 0;
}
