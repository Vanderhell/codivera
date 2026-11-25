#include <stddef.h>
#include <codivera/load_be16_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t oracle(uint8_t a, uint8_t b)
{
    return (uint32_t)a * UINT32_C(256) + (uint32_t)b;
}

int main(void)
{
    uint32_t value = UINT32_C(0xDEADBEEF);
    unsigned a, b;
    uint8_t bytes[3];
    for (a = 0u; a < 256u; ++a) for (b = 0u; b < 256u; ++b) {
        bytes[0] = (uint8_t)a; bytes[1] = (uint8_t)b; bytes[2] = UINT8_C(0xA5);
        if (!codivera_load_be16_u32(bytes, 2u, &value) || value != oracle(bytes[0], bytes[1])) return 1;
        if (!codivera_load_be16_u32(bytes, 3u, &value) || value != oracle(bytes[0], bytes[1])) return 2;
    }
    value = UINT32_C(0xDEADBEEF);
    if (codivera_load_be16_u32(bytes, 1u, &value) || value != UINT32_C(0xDEADBEEF)) return 3;
    if (codivera_load_be16_u32(bytes, 0u, &value) || value != UINT32_C(0xDEADBEEF)) return 4;
    if (codivera_load_be16_u32(NULL, 2u, &value) || value != UINT32_C(0xDEADBEEF)) return 5;
    if (codivera_load_be16_u32(bytes, 2u, NULL)) return 6;
    puts("PASS 131,077 exhaustive value/span/output cases");
    return 0;
}
