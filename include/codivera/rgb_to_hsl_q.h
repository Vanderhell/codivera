#ifndef CODIVERA_API_RGB_TO_HSL_Q_H
#define CODIVERA_API_RGB_TO_HSL_Q_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct { uint32_t hue_turns_q16, saturation_q16, lightness_q16; } codivera_hsl_q16_t;
bool codivera_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsl_q16_t *hsl);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_RGB_TO_HSL_Q_H */
