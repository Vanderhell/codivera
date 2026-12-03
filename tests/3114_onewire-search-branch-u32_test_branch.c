#include <codivera/onewire_search_branch_u32.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)

static bool oracle(uint32_t id, uint32_t complement, uint32_t preferred,
                   uint32_t *direction)
{
    if (id > 1u || complement > 1u || preferred > 1u || (id == 1u && complement == 1u)) return false;
    if (id == 0u && complement == 0u) *direction = preferred;
    else if (id == 1u && complement == 0u) *direction = 1u;
    else *direction = 0u;
    return true;
}

int main(void)
{
    uint32_t id, complement, preferred;
    for (id = 0u; id <= 1u; ++id) {
        for (complement = 0u; complement <= 1u; ++complement) {
            for (preferred = 0u; preferred <= 1u; ++preferred) {
                uint32_t expected = 0xA5u, actual = expected;
                bool expect_ok = oracle(id, complement, preferred, &expected);
                bool actual_ok = codivera_onewire_search_branch_u32(id, complement, preferred, &actual);
                CHECK(actual_ok == expect_ok);
                CHECK(actual == expected);
            }
        }
    }
    for (id = 2u; id < 4u; ++id) {
        uint32_t actual = 0x5Au;
        CHECK(!codivera_onewire_search_branch_u32(id, 0u, 0u, &actual));
        CHECK(actual == 0x5Au);
        CHECK(!codivera_onewire_search_branch_u32(0u, id, 0u, &actual));
        CHECK(actual == 0x5Au);
        CHECK(!codivera_onewire_search_branch_u32(0u, 1u, id, &actual));
        CHECK(actual == 0x5Au);
    }
    {
        uint32_t actual = 0x5Au;
        CHECK(!codivera_onewire_search_branch_u32(1u, 1u, 0u, &actual));
        CHECK(actual == 0x5Au);
    }
    CHECK(!codivera_onewire_search_branch_u32(1u, 1u, 0u, &(uint32_t){0u}));
    CHECK(!codivera_onewire_search_branch_u32(0u, 0u, 0u, NULL));
    {
        uint32_t sentinel = UINT32_C(0x5A);
        CHECK(!codivera_onewire_search_branch_u32(UINT32_MAX, 0u, 0u, &sentinel));
        CHECK(sentinel == UINT32_C(0x5A));
        CHECK(!codivera_onewire_search_branch_u32(0u, UINT32_MAX, 0u, &sentinel));
        CHECK(sentinel == UINT32_C(0x5A));
        CHECK(!codivera_onewire_search_branch_u32(0u, 0u, UINT32_MAX, &sentinel));
        CHECK(sentinel == UINT32_C(0x5A));
    }
    return 0;
}
