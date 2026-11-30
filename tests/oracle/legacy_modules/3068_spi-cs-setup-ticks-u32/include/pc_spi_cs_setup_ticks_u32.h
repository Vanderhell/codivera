/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_SPI_CS_SETUP_TICKS_U32_H
#define PC_COLLECTION2_SPI_CS_SETUP_TICKS_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz,
                               uint32_t *ticks);
#endif
