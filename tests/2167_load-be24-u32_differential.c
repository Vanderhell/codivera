#include <stddef.h>
#include <codivera/load_be24_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t oracle(uint8_t a, uint8_t b, uint8_t c)
{
    return (uint32_t)a * UINT32_C(65536) +
           (uint32_t)b * UINT32_C(256) + (uint32_t)c;
}

int main(void)
{
    uint8_t bytes[4];
    uint32_t result = UINT32_C(0xDEADBEEF), value;
    for (value = 0u; value <= UINT32_C(0xFFFFFF); ++value) {
        bytes[0] = (uint8_t)(value >> 16);
        bytes[1] = (uint8_t)(value >> 8);
        bytes[2] = (uint8_t)value;
        bytes[3] = UINT8_C(0xA5);
        if (!codivera_load_be24_u32(bytes, 3u, &result) || result != oracle(bytes[0], bytes[1], bytes[2])) return 1;
        if (!codivera_load_be24_u32(bytes, 4u, &result) || result != value) return 2;
    }
    result = UINT32_C(0xDEADBEEF);
    if (codivera_load_be24_u32(bytes, 2u, &result) || result != UINT32_C(0xDEADBEEF)) return 3;
    if (codivera_load_be24_u32(NULL, 3u, &result) || result != UINT32_C(0xDEADBEEF)) return 4;
    if (codivera_load_be24_u32(bytes, 3u, NULL)) return 5;
    puts("PASS exhaustive 16,777,216 BE24 values at lengths 3 and 4");
    return 0;
}
