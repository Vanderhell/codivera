#include <stddef.h>
#include <codivera/complement_code_decode_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t state = UINT32_C(0x2260D3C0);

static uint32_t next_u32(void)
{
    state ^= state << 13u;
    state ^= state >> 17u;
    state ^= state << 5u;
    return state;
}

static int oracle(uint32_t word, uint16_t *payload)
{
    const uint32_t low = word % UINT32_C(65536);
    const uint32_t high = word / UINT32_C(65536);
    if (low + high != UINT32_C(65535)) return 0;
    *payload = (uint16_t)low;
    return 1;
}

int main(void)
{
    uint32_t value, bit, i;
    uint64_t checks = 0u;
    uint16_t actual, expected;
    for (value = 0u; value <= UINT32_C(65535); ++value) {
        const uint32_t word = value | ((UINT32_C(65535) - value) << 16u);
        actual = UINT16_C(0xA55A);
        if (!codivera_complement_code_decode_u32(word, &actual) || actual != value) return 1;
        ++checks;
        for (bit = 0u; bit < 32u; ++bit) {
            actual = UINT16_C(0xA55A);
            if (codivera_complement_code_decode_u32(word ^ (UINT32_C(1) << bit), &actual)) return 2;
            if (actual != UINT16_C(0xA55A)) return 3;
            ++checks;
        }
    }
    if (codivera_complement_code_decode_u32(UINT32_C(0x1234EDCB), NULL)) return 4;
    ++checks;
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        const uint32_t word = next_u32();
        const int expected_ok = oracle(word, &expected);
        actual = UINT16_C(0xA55A);
        if (codivera_complement_code_decode_u32(word, &actual) != (expected_ok != 0)) return 5;
        if (expected_ok != 0) {
            if (actual != expected) return 6;
        } else if (actual != UINT16_C(0xA55A)) {
            return 7;
        }
        ++checks;
    }
    printf("PASS %llu complement-code decode checks\n", (unsigned long long)checks);
    return 0;
}
