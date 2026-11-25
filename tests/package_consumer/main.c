#include <codivera/bcd_add_u32.h>
#include <stdint.h>
int main(void) { uint32_t value = 0; return codivera_bcd_add_u32(0x12u, 0x34u, &value) && value == 0x46u ? 0 : 1; }
