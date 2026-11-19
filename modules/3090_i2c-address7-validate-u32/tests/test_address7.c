#include <assert.h>
#include <stdint.h>
#include "../include/pc_i2c_address7_validate_u32.c"
int main(void) {
    uint32_t state=0x3090A11u;
    for (uint32_t a=0; a<=255u; ++a) assert(pc_i2c_address7_validate_u32(a)==(a<=0x7Fu));
    assert(pc_i2c_address7_validate_u32(0u));
    assert(pc_i2c_address7_validate_u32(0x7Fu));
    assert(!pc_i2c_address7_validate_u32(0x80u));
    assert(!pc_i2c_address7_validate_u32(UINT32_MAX));
    for (uint32_t i=0; i<1000000u; ++i) {
        state=state*1664525u+1013904223u;
        assert(pc_i2c_address7_validate_u32(state)==(state<=0x7Fu));
    }
    return 0;
}
