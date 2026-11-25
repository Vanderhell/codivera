#include <codivera/majority_decode5_u32.h>

uint32_t codivera_majority_decode5_u32(uint32_t a, uint32_t b, uint32_t c,
                                uint32_t d, uint32_t e)
{
    const uint32_t at_least_two_abc = (a & b) | (a & c) | (b & c);
    const uint32_t at_least_one_abc = a | b | c;
    return (a & b & c) |
           (at_least_two_abc & (d | e)) |
           (at_least_one_abc & d & e);
}
