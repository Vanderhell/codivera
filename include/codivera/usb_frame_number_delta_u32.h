#ifndef CODIVERA_API_USB_FRAME_NUMBER_DELTA_U32_H
#define CODIVERA_API_USB_FRAME_NUMBER_DELTA_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return forward modulo-2048 frame delta [0,2047]. Inputs must be <2048;
 * invalid inputs or NULL output fail unchanged. Full wraps are ambiguous. */
bool codivera_usb_frame_number_delta_u32(uint32_t previous, uint32_t current,
                                   uint32_t *delta);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_USB_FRAME_NUMBER_DELTA_U32_H */
