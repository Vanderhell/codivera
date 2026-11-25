#include <codivera/tcpseq_sack_span_u32.h>

#include <stddef.h>

bool codivera_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span)
{
    uint32_t distance;
    if (span == NULL) {
        return false;
    }
    distance = right - left;
    if (distance == 0u || distance >= UINT32_C(0x80000000)) {
        return false;
    }
    *span = distance;
    return true;
}
