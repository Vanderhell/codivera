#ifndef CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H
#define CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool codivera_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type,
                                  uint32_t b_interval, uint32_t *interval_us);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H */
