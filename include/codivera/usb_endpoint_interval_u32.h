#ifndef CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H
#define CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert supported USB periodic-endpoint bInterval to microseconds.
 * speed codes: 1 low, 2 full, 3 high; type codes: 1 interrupt, 2 isochronous.
 * Unsupported combinations or invalid descriptor values fail unchanged. */
bool codivera_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type,
                                  uint32_t b_interval, uint32_t *interval_us);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_USB_ENDPOINT_INTERVAL_U32_H */
