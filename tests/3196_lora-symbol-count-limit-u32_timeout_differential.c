#include <assert.h>
#include <stdint.h>
#include <codivera/lora_symbol_count_limit_u32.h>

int main(void)
{
    uint32_t n;
    uint32_t state = UINT32_C(0x3196cafe);
    uint32_t output;
    for (n = 0; n <= UINT16_MAX; ++n) {
        output = UINT32_C(0xdeadbeef);
        if (n >= 4u && n <= 1023u) {
            assert(codivera_lora_symbol_count_limit_u32(n, &output));
            assert(output == n);
        } else {
            assert(!codivera_lora_symbol_count_limit_u32(n, &output));
            assert(output == UINT32_C(0xdeadbeef));
        }
    }
    assert(!codivera_lora_symbol_count_limit_u32(4u, 0));
    for (n = 0; n < 100000u; ++n) {
        uint32_t candidate;
        state = state * UINT32_C(1664525) + UINT32_C(1013904223);
        candidate = state;
        output = UINT32_C(0xdeadbeef);
        if (candidate >= 4u && candidate <= 1023u) {
            assert(codivera_lora_symbol_count_limit_u32(candidate, &output));
            assert(output == candidate);
        } else {
            assert(!codivera_lora_symbol_count_limit_u32(candidate, &output));
            assert(output == UINT32_C(0xdeadbeef));
        }
    }
    return 0;
}
