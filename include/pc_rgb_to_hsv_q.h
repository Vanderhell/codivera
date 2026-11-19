#ifndef RM_RGB_TO_HSV_Q_H
#define RM_RGB_TO_HSV_Q_H
#include <stdbool.h>
#include <stdint.h>
typedef struct {
    uint32_t hue_turns_q16; /* one cycle is 65536; hue wraps to zero */
    uint32_t saturation_q16; /* [0,65536] */
    uint32_t value_q16; /* [0,65536] */
} pc_hsv_q16_t;
/* Convert encoded U8 RGB codes directly to normalized Q16.16 HSV.
 * Null output returns false without writing. */
bool pc_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue,
                     pc_hsv_q16_t *hsv);
#endif
