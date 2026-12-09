# Performance

## ESP32-S3 validation run (2026-12-08)

All 92 enabled Codivera test programs passed on ESP32-S3 rev v0.2 at 240 MHz. The image was built using ESP-IDF 5.5.1, Xtensa GCC 14.2.0, and `-O3`.

API cycle observations and linked production-source flash/static RAM contributions are reported in the profile section below. Stack usage was not measured. The complete validation firmware image was 393,008 bytes; it includes ESP-IDF runtime and test harness.

## ESP32-S3 API profiling - 2026-12-09

Measured on the ESP32-S3 revision v0.2 at 240 MHz using ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 (`-O3`). The recorded profile runs applied `-finstrument-functions` to library translation units. The hardware project now exposes this as an opt-in mode (`-D HW_PROFILE_MODE=ON`); normal hardware test builds do not compile profiler hooks or skip profile-only cases. Values are observed cycles per call (mean, minimum and maximum) for calls reached by the profile test set. The instrumentation excludes each function's own entry/exit hook work from its local interval, but nested library calls are included and their profiler hook work can affect the caller interval. Maximum values are observations, not worst-case execution-time bounds. A call count of zero means the profile test set did not reach that API.
In profiling mode, the long exhaustive RGB conversion, wide endian load/store and IPv4 multicast/loopback sweeps are skipped to keep trace runs bounded; the regular hardware suite still runs them. Four bounded representative calls cover the skipped RGB HSV/HSL and IPv4 multicast/loopback APIs. The full correctness result is tracked separately from this profile run.


The uninstrumented validation link map attributes **9785 bytes of linked flash sections** and **0 bytes of linked static RAM sections** to `96` production source objects. These are source-object contributions from the test-linked build, not a universal full-library package size. Runtime, test harness and profiler sections are excluded. Stack usage was not measured.

| Public API | Calls | Mean cycles | Minimum | Maximum |
|---|---:|---:|---:|---:|
| `codivera_a_law_decode_q15` | 65796 | 50 | 49 | 1034 |
| `codivera_a_law_encode_q15` | 65541 | 58 | 44 | 895 |
| `codivera_bcd_add_u32` | 9 | 811 | 40 | 3238 |
| `codivera_bcd_clamp_u32` | 1065541 | 463 | 37 | 9715 |
| `codivera_bcd_compare_u32` | 1016388 | 246 | 37 | 6686 |
| `codivera_bcd_dec_u32` | 1065542 | 54 | 39 | 2976 |
| `codivera_bcd_decode_u32` | 3097397 | 58 | 39 | 1526 |
| `codivera_bcd_digit_count_u32` | 1007300 | 45 | 37 | 1495 |
| `codivera_bcd_digit_sum_u32` | 100128 | 43 | 39 | 1446 |
| `codivera_bcd_encode_u32` | 576720 | 97 | 37 | 2510 |
| `codivera_bcd_get_digit_u32` | 1524419 | 50 | 44 | 1521 |
| `codivera_bcd_inc_u32` | 1065542 | 52 | 36 | 2977 |
| `codivera_bcd_set_digit_u32` | 6242899 | 54 | 48 | 1518 |
| `codivera_bcd_sub_u32` | 8 | 512 | 41 | 3272 |
| `codivera_bcd_to_ascii_pair_u32` | 1263171 | 51 | 44 | 1539 |
| `codivera_bcd_validate_u32` | 1007299 | 40 | 37 | 1480 |
| `codivera_ble_hop_step_u32` | 449 | 60 | 43 | 623 |
| `codivera_can_bitrate_error_ppm_i32` | 1065291 | 253 | 43 | 2226 |
| `codivera_can_stuffing_worstcase_u32` | 1000004 | 41 | 36 | 1458 |
| `codivera_canfd_crc_bits_u32` | 100079 | 37 | 35 | 1507 |
| `codivera_canfd_dlc_to_len_u32` | 35 | 66 | 36 | 839 |
| `codivera_canfd_len_to_dlc_u32` | 67 | 58 | 37 | 602 |
| `codivera_checksum_incremental_delta_u32` | 1065541 | 61 | 37 | 1530 |
| `codivera_cobs_encoded_length_u32` | 2000017 | 53 | 38 | 1488 |
| `codivera_cobs_overhead_u32` | 2000013 | 47 | 35 | 1516 |
| `codivera_complement_code_decode_u32` | 3162689 | 41 | 38 | 1475 |
| `codivera_complement_code_validate_u32` | 3162688 | 32 | 32 | 1450 |
| `codivera_cpx_symbol_distance_q` | 1002405 | 1892 | 36 | 5880 |
| `codivera_escape_count_u32` | 1000006 | 1337 | 47 | 3998 |
| `codivera_gnss_tow_delta_u32` | 200002 | 48 | 48 | 1485 |
| `codivera_gnss_tow_wrap_u32` | 100003 | 32 | 32 | 1448 |
| `codivera_i2c_address7_validate_u32` | 100130 | 32 | 32 | 1411 |
| `codivera_ieee154_beacon_interval_u32` | 18 | 58 | 37 | 325 |
| `codivera_ieee154_frame_airtime_u32` | 130 | 46 | 36 | 446 |
| `codivera_ieee154_superframe_slot_u32` | 18 | 58 | 36 | 325 |
| `codivera_ipv4_common_prefix_u32` | 1065539 | 53 | 38 | 1616 |
| `codivera_ipv4_is_linklocal_bool` | 1065540 | 32 | 32 | 160 |
| `codivera_ipv4_is_loopback_bool` | 0 | NOT EXERCISED | — | — |
| `codivera_ipv4_is_multicast_bool` | 1 | 202 | 202 | 202 |
| `codivera_ipv4_is_private_bool` | 18891345 | 40 | 40 | 1518 |
| `codivera_ipv4_mask_from_prefix_u32` | 257 | 42 | 36 | 617 |
| `codivera_ipv4_range_size_u32` | 1065541 | 46 | 42 | 1484 |
| `codivera_lin_checksum_classic_u32` | 1065797 | 86 | 43 | 1650 |
| `codivera_lin_checksum_enhanced_u32` | 1065541 | 93 | 43 | 1730 |
| `codivera_lin_pid_parity_u32` | 133 | 64 | 36 | 797 |
| `codivera_lin_pid_validate_u32` | 1000320 | 37 | 37 | 1416 |
| `codivera_lin_wakeup_pulse_check_u32` | 100008 | 32 | 32 | 1448 |
| `codivera_load_be16_u32` | 131076 | 54 | 42 | 1433 |
| `codivera_load_be24_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_load_be32_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_load_le16_u32` | 131076 | 50 | 42 | 1483 |
| `codivera_load_le24_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_load_le32_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_lora_lowdatarate_flag_u32` | 100039 | 67 | 45 | 1502 |
| `codivera_lora_payload_symbols_u32` | 153254 | 295 | 49 | 2385 |
| `codivera_lora_symbol_count_limit_u32` | 165537 | 39 | 39 | 1472 |
| `codivera_majority_decode5_u32` | 1001024 | 32 | 32 | 1469 |
| `codivera_majority_decode7_u32` | 1004096 | 802 | 801 | 2477 |
| `codivera_modbus_silent_interval_u32` | 19217 | 58 | 37 | 1491 |
| `codivera_mqtt_remaining_length_bytes_u32` | 269435475 | 53 | 35 | 1489 |
| `codivera_mu_law_decode_q15` | 65796 | 47 | 47 | 1463 |
| `codivera_mu_law_encode_q15` | 131075 | 63 | 50 | 1498 |
| `codivera_onewire_crc8_step_u32` | 7627876 | 90 | 40 | 1821 |
| `codivera_onewire_rom_validate_u32` | 1066048 | 1890 | 1889 | 4804 |
| `codivera_onewire_search_branch_u32` | 20 | 85 | 45 | 821 |
| `codivera_onewire_search_discrepancy_u32` | 8328 | 54 | 45 | 599 |
| `codivera_onewire_write0_window_u32` | 100008 | 32 | 32 | 1411 |
| `codivera_pack_fixed_width_u32` | 100039 | 1900 | 44 | 5550 |
| `codivera_pack_u16_pair_u32` | 1131072 | 34 | 34 | 1413 |
| `codivera_packet_success_streak_u32` | 2131078 | 38 | 38 | 1474 |
| `codivera_rgb565_pack_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_rgb565_unpack_b_u8` | 0 | NOT EXERCISED | — | — |
| `codivera_rgb565_unpack_g_u8` | 0 | NOT EXERCISED | — | — |
| `codivera_rgb565_unpack_r_u8` | 0 | NOT EXERCISED | — | — |
| `codivera_rgb_to_hsl_q` | 64 | 758 | 705 | 2854 |
| `codivera_rgb_to_hsv_q` | 64 | 731 | 689 | 2097 |
| `codivera_rll_violation_count_u32` | 1327687 | 333 | 43 | 1822 |
| `codivera_slip_encoded_length_u32` | 2000013 | 39 | 35 | 1477 |
| `codivera_spi_cs_setup_ticks_u32` | 100011 | 280 | 43 | 1768 |
| `codivera_store_be16_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_store_be24_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_store_be32_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_store_le16_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_store_le24_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_store_le32_u32` | 0 | NOT EXERCISED | — | — |
| `codivera_table_spacing_max_i32` | 337256 | 197 | 50 | 2308 |
| `codivera_table_spacing_min_i32` | 337256 | 198 | 49 | 2314 |
| `codivera_table_uniform_step_i32` | 337258 | 57 | 49 | 1493 |
| `codivera_table_validate_monotonic_i32` | 588286 | 49 | 40 | 1487 |
| `codivera_tcpseq_sack_span_u32` | 1065542 | 39 | 36 | 1511 |
| `codivera_udp_checksum_span_u32` | 12 | 968 | 46 | 6892 |
| `codivera_udp_payload_max_u32` | 7557613 | 62 | 37 | 1532 |
| `codivera_unpack_fixed_width_u32` | 100039 | 2303 | 51 | 7740 |
| `codivera_usb_endpoint_interval_u32` | 5130 | 66 | 46 | 1477 |
| `codivera_usb_frame_number_delta_u32` | 4194308 | 46 | 38 | 1425 |
| `codivera_usb_microframe_delta_u32` | 1065540 | 47 | 40 | 1482 |
