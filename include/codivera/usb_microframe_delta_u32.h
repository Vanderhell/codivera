#ifndef CODIVERA_API_USB_MICROFRAME_DELTA_U32_H
#define CODIVERA_API_USB_MICROFRAME_DELTA_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_usb_microframe_delta_u32(uint32_t previous, uint32_t current,
                                 uint32_t *delta);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_USB_MICROFRAME_DELTA_U32_H */
