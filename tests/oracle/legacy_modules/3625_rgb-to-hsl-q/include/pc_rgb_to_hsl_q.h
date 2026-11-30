#ifndef RM_RGB_TO_HSL_Q_H
#define RM_RGB_TO_HSL_Q_H
#include <stdbool.h>
#include <stdint.h>
typedef struct { uint32_t hue_turns_q16, saturation_q16, lightness_q16; } pc_hsl_q16_t;
bool pc_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, pc_hsl_q16_t *hsl);
#endif
