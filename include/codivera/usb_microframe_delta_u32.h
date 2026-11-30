#ifndef CODIVERA_API_USB_MICROFRAME_DELTA_U32_H
#define CODIVERA_API_USB_MICROFRAME_DELTA_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return forward modulo-16384 delta between 14-bit FRINDEX values. Inputs
 * must be <=0x3FFF; invalid values or NULL output fail unchanged. Full wraps
 * cannot be detected from these values alone. */
bool codivera_usb_microframe_delta_u32(uint32_t previous, uint32_t current,
                                 uint32_t *delta);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_USB_MICROFRAME_DELTA_U32_H */
