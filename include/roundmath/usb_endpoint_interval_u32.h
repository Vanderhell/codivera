/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_USB_ENDPOINT_INTERVAL_U32_H
#define PC_COLLECTION2_USB_ENDPOINT_INTERVAL_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type,
                                  uint32_t b_interval, uint32_t *interval_us);
#endif
