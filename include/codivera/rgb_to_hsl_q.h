#ifndef CODIVERA_API_RGB_TO_HSL_Q_H
#define CODIVERA_API_RGB_TO_HSL_Q_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* hue_turns_q16 uses 65536 codes per turn and wraps into [0,65535];
 * saturation_q16 and lightness_q16 are unit fractions rounded to nearest,
 * ties to even, and range from 0 through 65536. */
typedef struct { uint32_t hue_turns_q16, saturation_q16, lightness_q16; } codivera_hsl_q16_t;
/* Convert encoded U8 RGB components to HSL. NULL output fails unchanged. */
bool codivera_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsl_q16_t *hsl);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB_TO_HSL_Q_H */
