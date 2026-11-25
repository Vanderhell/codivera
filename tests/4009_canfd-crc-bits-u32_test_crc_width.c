#include <codivera/canfd_crc_bits_u32.h>

#include <assert.h>
#include <stdint.h>
#include <stddef.h>

int main(void)
{
    uint32_t n;
    uint8_t bits = 0xA5u;

    assert(!codivera_canfd_crc_bits_u32(0u, NULL));
    assert(!codivera_canfd_crc_bits_u32(65u, &bits));
    assert(bits == 0xA5u);
    for (n = 0u; n <= 64u; ++n) {
        const uint8_t expected = (n <= 16u) ? 17u : 21u;
        assert(codivera_canfd_crc_bits_u32(n, &bits));
        assert(bits == expected);
    }
    bits = 0xA5u;
    assert(!codivera_canfd_crc_bits_u32(UINT32_MAX, &bits));
    assert(bits == 0xA5u);
    return 0;
}
