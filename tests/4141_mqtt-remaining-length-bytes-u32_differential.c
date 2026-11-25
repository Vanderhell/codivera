#include <codivera/mqtt_remaining_length_bytes_u32.h>

#include <stdint.h>

static uint32_t state = UINT32_C(0x4141A55A);

static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static uint8_t oracle(uint32_t value)
{
    uint8_t count = UINT8_C(0);
    do {
        ++count;
        value /= UINT32_C(128);
    } while (value != 0u);
    return count;
}

int main(void)
{
    static const uint32_t edges[] = {
        0u, 1u, 126u, 127u, 128u, 129u, 16382u, 16383u, 16384u,
        16385u, 2097150u, 2097151u, 2097152u, 2097153u,
        UINT32_C(268435454), UINT32_C(268435455), UINT32_C(268435456), UINT32_MAX
    };
    uint32_t i;
    uint8_t actual;
    uint32_t value;
    uint32_t exhaustive_limit = UINT32_C(268435455);
#ifdef CODIVERA_EMBEDDED_TEST
    /* Keep the MCU sweep representative; the full domain remains on host. */
    exhaustive_limit = UINT32_C(100000);
#endif

    for (i = 0u; i < (uint32_t)(sizeof edges / sizeof edges[0]); ++i) {
        const int valid = edges[i] <= UINT32_C(268435455);
        actual = UINT8_C(0xA5);
        if (codivera_mqtt_remaining_length_bytes_u32(edges[i], &actual) != (valid != 0)) return 1;
        if (valid && actual != oracle(edges[i])) return 2;
        if (!valid && actual != UINT8_C(0xA5)) return 3;
    }
    if (codivera_mqtt_remaining_length_bytes_u32(0u, 0) != false) return 4;
    for (value = 0u; value <= exhaustive_limit; ++value) {
        actual = UINT8_C(0xA5);
        if (!codivera_mqtt_remaining_length_bytes_u32(value, &actual) || actual != oracle(value)) return 5;
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        value = next_u32() & UINT32_C(0x0FFFFFFF);
        actual = UINT8_C(0xA5);
        if (!codivera_mqtt_remaining_length_bytes_u32(value, &actual) || actual != oracle(value)) return 6;
    }
    return 0;
}
