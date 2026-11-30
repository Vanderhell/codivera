/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_USB_FRAME_NUMBER_DELTA_U32_H
#define PC_COLLECTION2_USB_FRAME_NUMBER_DELTA_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_usb_frame_number_delta_u32(uint32_t previous, uint32_t current,
                                   uint32_t *delta);
#endif
