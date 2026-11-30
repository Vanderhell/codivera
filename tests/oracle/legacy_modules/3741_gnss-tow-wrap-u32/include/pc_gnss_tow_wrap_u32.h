#ifndef RM_GNSS_TOW_WRAP_U32_H
#define RM_GNSS_TOW_WRAP_U32_H
#include <stdint.h>

/* Normalize integer seconds-of-week to [0, 604800). */
uint32_t pc_gnss_tow_wrap_u32(uint32_t seconds);
#endif
