#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#include "codivera/i2c_address7_validate_u32.h"
#include "codivera/lin_wakeup_pulse_check_u32.h"
#include "codivera/onewire_crc8_step_u32.h"
#include "codivera/onewire_write0_window_u32.h"
#include "codivera/spi_cs_setup_ticks_u32.h"

#define CHECK(condition) do { if (!(condition)) return __LINE__; } while (0)

static uint32_t next_u32(uint32_t *state)
{
    *state = *state * UINT32_C(1664525) + UINT32_C(1013904223);
    return *state;
}

static uint8_t crc_table[256];

static void make_crc_table(void)
{
    unsigned value;
    for (value = 0u; value < 256u; ++value) {
        uint8_t crc = (uint8_t)value;
        unsigned bit;
        for (bit = 0u; bit < 8u; ++bit) {
            crc = (crc & UINT8_C(1)) != 0u
                ? (uint8_t)((crc >> 1u) ^ UINT8_C(0x8c))
                : (uint8_t)(crc >> 1u);
        }
        crc_table[value] = crc;
    }
}

static uint8_t crc_reference(uint8_t crc, uint8_t byte)
{
    return crc_table[(uint8_t)(crc ^ byte)];
}

static int test_address_and_pulse_windows(void)
{
    static const uint32_t pulse_edges[] = {
        0u, 59u, 60u, 61u, 119u, 120u, 121u, UINT32_MAX
    };
    uint32_t state = UINT32_C(0x7349d21b);
    uint32_t n;
    size_t i;

    for (n = 0u; n <= 127u; ++n)
        CHECK(codivera_i2c_address7_validate_u32(n));
    CHECK(!codivera_i2c_address7_validate_u32(128u));
    CHECK(!codivera_i2c_address7_validate_u32(UINT32_MAX));
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t address = next_u32(&state);
        CHECK(codivera_i2c_address7_validate_u32(address) == (address <= 127u));
    }

    for (i = 0u; i < sizeof(pulse_edges) / sizeof(pulse_edges[0]); ++i) {
        const uint32_t value = pulse_edges[i];
        CHECK(codivera_lin_wakeup_pulse_check_u32(value) ==
              (value >= 250u && value <= 5000u));
        CHECK(codivera_onewire_write0_window_u32(value) ==
              (value >= 60u && value <= 120u));
    }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t pulse = next_u32(&state);
        CHECK(codivera_lin_wakeup_pulse_check_u32(pulse) ==
              (pulse >= 250u && pulse <= 5000u));
        CHECK(codivera_onewire_write0_window_u32(pulse) ==
              (pulse >= 60u && pulse <= 120u));
    }
    return 0;
}

static int test_onewire_crc(void)
{
    uint32_t state = UINT32_C(0xc15a0927);
    uint32_t crc, byte, n;
    uint32_t output;
    uint8_t whole = 0u;
    static const uint8_t check_string[] = "123456789";
    size_t i;

    make_crc_table();
    for (i = 0u; i < sizeof(check_string) - 1u; ++i)
        whole = crc_reference(whole, check_string[i]);
    CHECK(whole == UINT8_C(0xa1));

    for (crc = 0u; crc < 256u; ++crc) {
        for (byte = 0u; byte < 256u; ++byte) {
            output = UINT32_MAX;
            CHECK(codivera_onewire_crc8_step_u32(crc, byte, &output));
            CHECK(output == crc_reference((uint8_t)crc, (uint8_t)byte));
        }
    }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t initial = next_u32(&state) & UINT32_C(0xff);
        const uint32_t data = next_u32(&state) & UINT32_C(0xff);
        output = UINT32_MAX;
        CHECK(codivera_onewire_crc8_step_u32(initial, data, &output));
        CHECK(output == crc_reference((uint8_t)initial, (uint8_t)data));
    }

    output = UINT32_C(0x12345678);
    CHECK(!codivera_onewire_crc8_step_u32(256u, 0u, &output));
    CHECK(output == UINT32_C(0x12345678));
    CHECK(!codivera_onewire_crc8_step_u32(0u, 256u, &output));
    CHECK(output == UINT32_C(0x12345678));
    CHECK(!codivera_onewire_crc8_step_u32(UINT32_MAX, UINT32_MAX, &output));
    CHECK(output == UINT32_C(0x12345678));
    CHECK(!codivera_onewire_crc8_step_u32(0u, 0u, NULL));
    return 0;
}

static int test_spi_setup_ticks(void)
{
    uint32_t state = UINT32_C(0x13ba57e9);
    uint32_t n;
    static const struct { uint32_t setup_ns, timer_hz; } edges[] = {
        {0u, 0u}, {0u, 1u}, {1u, 1u}, {1u, UINT32_MAX},
        {UINT32_MAX, 1u}, {UINT32_MAX, UINT32_MAX},
        {UINT32_C(1000000000), 1u}, {UINT32_C(1000000000), 2u}
    };
    size_t i;

    for (i = 0u; i < sizeof(edges) / sizeof(edges[0]); ++i) {
        uint32_t output = UINT32_C(0x98765432);
        const uint64_t numerator = (uint64_t)edges[i].setup_ns * edges[i].timer_hz;
        uint64_t expected = numerator / UINT64_C(1000000000);
        const int valid = edges[i].timer_hz != 0u;
        if (numerator % UINT64_C(1000000000) != 0u) ++expected;
        CHECK(codivera_spi_cs_setup_ticks_u32(edges[i].setup_ns,
              edges[i].timer_hz, &output) == (valid && expected <= UINT32_MAX));
        if (valid && expected <= UINT32_MAX) CHECK(output == (uint32_t)expected);
        else CHECK(output == UINT32_C(0x98765432));
    }

    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t setup = next_u32(&state);
        const uint32_t hz = next_u32(&state);
        const uint64_t numerator = (uint64_t)setup * hz;
        uint64_t expected = numerator / UINT64_C(1000000000);
        uint32_t output = UINT32_C(0x456789ab);
        const int valid = hz != 0u;
        if (numerator % UINT64_C(1000000000) != 0u) ++expected;
        CHECK(codivera_spi_cs_setup_ticks_u32(setup, hz, &output) ==
              (valid && expected <= UINT32_MAX));
        if (valid && expected <= UINT32_MAX) CHECK(output == (uint32_t)expected);
        else CHECK(output == UINT32_C(0x456789ab));
    }
    CHECK(!codivera_spi_cs_setup_ticks_u32(1u, 0u, NULL));
    {
        uint32_t output = 7u;
        CHECK(!codivera_spi_cs_setup_ticks_u32(1u, 0u, &output));
        CHECK(output == 7u);
        CHECK(!codivera_spi_cs_setup_ticks_u32(1u, 1u, NULL));
    }
    return 0;
}

int main(void)
{
    int result = test_address_and_pulse_windows();
    if (result != 0) return result;
    result = test_onewire_crc();
    if (result != 0) return result;
    return test_spi_setup_ticks();
}
