#ifndef CODIVERA_API_RGB_TO_HSV_Q_H
#define CODIVERA_API_RGB_TO_HSV_Q_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    uint32_t hue_turns_q16; /* one cycle is 65536; hue wraps to zero */
    uint32_t saturation_q16; /* [0,65536] */
    uint32_t value_q16; /* [0,65536] */
} codivera_hsv_q16_t;
/* Convert encoded U8 RGB codes directly to normalized Q16.16 HSV.
 * Null output returns false without writing. */
bool codivera_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue,
                     codivera_hsv_q16_t *hsv);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB_TO_HSV_Q_H */
