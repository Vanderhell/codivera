#ifndef CODIVERA_API_SPI_CS_SETUP_TICKS_U32_H
#define CODIVERA_API_SPI_CS_SETUP_TICKS_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert setup_ns at timer_hz to minimum whole ticks, rounding upward.
 * timer_hz must be nonzero and ticks non-NULL; failure leaves *ticks intact. */
bool codivera_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz,
                               uint32_t *ticks);

#ifdef __cplusplus
}
#endif

#endif /* CODIVERA_API_SPI_CS_SETUP_TICKS_U32_H */
