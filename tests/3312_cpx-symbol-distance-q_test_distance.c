#include <codivera/cpx_symbol_distance_q.h>
#include <limits.h>
#include <stddef.h>

#define CHECK(x) do { if (!(x)) return __LINE__; } while (0)

int main(void)
{
    uint64_t distance = 99u;
    CHECK(codivera_cpx_symbol_distance_q((codivera_cpx_q){0, 0},
                                   (codivera_cpx_q){3, 4}, &distance));
    CHECK(distance == 5u);
    CHECK(codivera_cpx_symbol_distance_q((codivera_cpx_q){INT32_MIN, INT32_MIN},
                                   (codivera_cpx_q){INT32_MAX, INT32_MIN}, &distance));
    CHECK(distance == UINT64_C(4294967295));
    CHECK(codivera_cpx_symbol_distance_q((codivera_cpx_q){INT32_MIN, INT32_MIN},
                                   (codivera_cpx_q){INT32_MAX, INT32_MAX}, &distance));
    CHECK(distance == UINT64_C(6074000999));
    distance = 99u;
    CHECK(!codivera_cpx_symbol_distance_q((codivera_cpx_q){0, 0}, (codivera_cpx_q){0, 0}, NULL));
    CHECK(distance == 99u);
    return 0;
}
