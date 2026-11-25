#include <codivera/checksum_incremental_delta_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2240A017);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

static uint16_t reference_checksum(const uint16_t *other, uint32_t count,
                                   uint32_t field)
{
    uint32_t sum = 0u;
    uint32_t i;
    for (i = 0u; i < count; ++i) sum += other[i];
    sum += (field >> 16u) & UINT32_C(0xFFFF);
    sum += field & UINT32_C(0xFFFF);
    while ((sum >> 16u) != 0u) {
        sum = (sum & UINT32_C(0xFFFF)) + (sum >> 16u);
    }
    return (uint16_t)~sum;
}

static int check(const uint16_t *other, uint32_t count,
                 uint32_t old_value, uint32_t new_value)
{
    const uint16_t checksum = reference_checksum(other, count, old_value);
    const uint16_t updated = codivera_checksum_incremental_delta_u32(
        checksum, old_value, new_value);
    return updated == reference_checksum(other, count, new_value) &&
           (old_value != new_value || updated == checksum);
}

int main(void)
{
    static const uint16_t rfc_other[1] = {UINT16_C(0xCD7A)};
    static const uint16_t other[5] = {
        UINT16_C(0xFFFF), UINT16_C(0x1234), UINT16_C(1),
        UINT16_C(0xA55A), UINT16_C(0x8001)
    };
    static const uint16_t nonzero_other[1] = {UINT16_C(1)};
    uint32_t i;
    uint32_t value;
    if (reference_checksum(rfc_other, 1u, UINT32_C(0x55550000)) != UINT16_C(0xDD2F) ||
        codivera_checksum_incremental_delta_u32(UINT16_C(0xDD2F), UINT32_C(0x55550000),
                                           UINT32_C(0x32850000)) != 0u) return 1;
    if (codivera_checksum_incremental_delta_u32(0u, UINT32_C(0x55550000),
                                           UINT32_C(0x55550000)) != 0u) return 2;
    if (!check(other, 5u, 0u, 0u) ||
        !check(nonzero_other, 1u, 0u, UINT32_MAX) ||
        !check(nonzero_other, 1u, UINT32_MAX, 0u)) return 3;
    for (value = 0u; value <= UINT32_C(65535); ++value) {
        const uint32_t old_word = UINT32_C(0x55AA0000) | value;
        const uint32_t new_word = UINT32_C(0xAA550000) | (value ^ UINT32_C(0xFFFF));
        if (!check(other, 5u, old_word, new_word)) return 4;
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        uint16_t other_words[8];
        uint32_t count = (next_u32() & UINT32_C(7)) + 1u;
        uint32_t j;
        uint32_t old_value = next_u32();
        uint32_t new_value = next_u32();
        for (j = 0u; j < count; ++j) other_words[j] = (uint16_t)next_u32();
        other_words[0] |= UINT16_C(1);
        if (!check(other_words, count, old_value, new_value)) return 5;
    }
    puts("PASS 1,065,541 RFC 1624 update and full-recompute checks");
    return 0;
}
