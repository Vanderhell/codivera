#include <codivera/ipv4_is_private_bool.h>

#include <stdint.h>

static uint32_t state = UINT32_C(0x4088C0DE);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static int range_oracle(uint32_t address)
{
    return (address >= UINT32_C(0x0A000000) && address <= UINT32_C(0x0AFFFFFF)) ||
           (address >= UINT32_C(0xAC100000) && address <= UINT32_C(0xAC1FFFFF)) ||
           (address >= UINT32_C(0xC0A80000) && address <= UINT32_C(0xC0A8FFFF));
}

int main(void)
{
    static const uint32_t boundaries[] = {
        UINT32_C(0x09FFFFFF), UINT32_C(0x0A000000), UINT32_C(0x0AFFFFFF), UINT32_C(0x0B000000),
        UINT32_C(0xAC0FFFFF), UINT32_C(0xAC100000), UINT32_C(0xAC1FFFFF), UINT32_C(0xAC200000),
        UINT32_C(0xC0A7FFFF), UINT32_C(0xC0A80000), UINT32_C(0xC0A8FFFF), UINT32_C(0xC0A90000),
        0u, UINT32_MAX, UINT32_C(0x7F000001), UINT32_C(0xA9FE0101), UINT32_C(0xC0000201)
    };
    uint32_t i;
    uint32_t address;
    for (i = 0u; i < (uint32_t)(sizeof(boundaries) / sizeof(boundaries[0])); ++i) {
        if (codivera_ipv4_is_private_bool(boundaries[i]) != (range_oracle(boundaries[i]) != 0)) return 1;
    }
    for (address = UINT32_C(0x0A000000); address <= UINT32_C(0x0AFFFFFF); ++address)
        if (!codivera_ipv4_is_private_bool(address)) return 3;
    for (address = UINT32_C(0xAC100000); address <= UINT32_C(0xAC1FFFFF); ++address)
        if (!codivera_ipv4_is_private_bool(address)) return 4;
    for (address = UINT32_C(0xC0A80000); address <= UINT32_C(0xC0A8FFFF); ++address)
        if (!codivera_ipv4_is_private_bool(address)) return 5;
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        const uint32_t random_address = next_u32();
        if (codivera_ipv4_is_private_bool(random_address) != (range_oracle(random_address) != 0)) return 6;
    }
    return 0;
}
