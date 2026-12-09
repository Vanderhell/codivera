set(ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
set(HW_TEST_SOURCES
"${ROOT}/tests/0109_bcd-encode-u32_test_basic.c"
"${ROOT}/tests/0111_bcd-add-u32_test_basic.c"
"${ROOT}/tests/0112_bcd-sub-u32_test_basic.c"
"${ROOT}/tests/0854_table-validate-monotonic-i32_test_validate.c"
"${ROOT}/tests/0855_table-spacing-min-i32_test_spacing.c"
"${ROOT}/tests/0856_table-spacing-max-i32_test_spacing.c"
"${ROOT}/tests/0857_table-uniform-step-i32_test_uniform.c"
"${ROOT}/tests/0959_pack-fixed-width-u32_test_pack_fixed_width.c"
"${ROOT}/tests/0960_unpack-fixed-width-u32_test_unpack_fixed_width.c"
"${ROOT}/tests/1986_bcd-digit-sum-u32_test_c.c"
"${ROOT}/tests/2021_bcd-validate-u32_test_c.c"
"${ROOT}/tests/2022_bcd-digit-count-u32_test_c.c"
"${ROOT}/tests/2023_bcd-get-digit-u32_test_c.c"
"${ROOT}/tests/2024_bcd-set-digit-u32_test_c.c"
"${ROOT}/tests/2025_bcd-inc-u32_test_c.c"
"${ROOT}/tests/2026_bcd-dec-u32_test_c.c"
"${ROOT}/tests/2027_bcd-compare-u32_test_c.c"
"${ROOT}/tests/2028_bcd-clamp-u32_test_c.c"
"${ROOT}/tests/2029_bcd-to-ascii-pair-u32_test_c.c"
"${ROOT}/tests/2139_pack-u16-pair-u32_differential.c"
"${ROOT}/tests/2165_load-be16-u32_differential.c"
"${ROOT}/tests/2166_load-le16-u32_differential.c"
"${ROOT}/tests/2167_load-be24-u32_differential.c"
"${ROOT}/tests/2168_load-le24-u32_differential.c"
"${ROOT}/tests/2169_load-be32-u32_differential.c"
"${ROOT}/tests/2170_load-le32-u32_differential.c"
"${ROOT}/tests/2171_store-be16-u32_differential.c"
"${ROOT}/tests/2172_store-le16-u32_differential.c"
"${ROOT}/tests/2173_store-be24-u32_differential.c"
"${ROOT}/tests/2174_store-le24-u32_differential.c"
"${ROOT}/tests/2175_store-be32-u32_differential.c"
"${ROOT}/tests/2176_store-le32-u32_differential.c"
"${ROOT}/tests/2181_cobs-overhead-u32_differential.c"
"${ROOT}/tests/2182_cobs-encoded-length-u32_differential.c"
"${ROOT}/tests/2183_slip-encoded-length-u32_differential.c"
"${ROOT}/tests/2185_escape-count-u32_differential.c"
"${ROOT}/tests/2211_rll-violation-count-u32_differential.c"
"${ROOT}/tests/2240_checksum-incremental-delta-u32_differential.c"
"${ROOT}/tests/2248_majority-decode5-u32_differential.c"
"${ROOT}/tests/2249_majority-decode7-u32_differential.c"
"${ROOT}/tests/2259_complement-code-validate-u32_differential.c"
"${ROOT}/tests/2260_complement-code-decode-u32_differential.c"
"${ROOT}/tests/3005_can-bitrate-error-ppm-i32_test_bitrate_error.c"
"${ROOT}/tests/3008_can-stuffing-worstcase-u32_test_stuffing_bound.c"
"${ROOT}/tests/3021_lin-checksum-classic-u32_test_checksum.c"
"${ROOT}/tests/3022_lin-checksum-enhanced-u32_test_checksum.c"
"${ROOT}/tests/3023_lin-pid-parity-u32_test_pid.c"
"${ROOT}/tests/3024_lin-pid-validate-u32_test_validate.c"
"${ROOT}/tests/3112_onewire-rom-validate-u32_test_rom.c"
"${ROOT}/tests/3114_onewire-search-branch-u32_test_branch.c"
"${ROOT}/tests/3115_onewire-search-discrepancy-u32_test_discrepancy.c"
"${ROOT}/tests/3123_usb-endpoint-interval-u32_test_endpoint_interval.c"
"${ROOT}/tests/3124_usb-frame-number-delta-u32_test_frame_delta.c"
"${ROOT}/tests/3125_usb-microframe-delta-u32_test_microframe_delta.c"
"${ROOT}/tests/3154_ble-hop-step-u32_test_rm_ble_hop_step.c"
"${ROOT}/tests/3162_ieee154-frame-airtime-u32_test_rm_ieee154_frame_airtime.c"
"${ROOT}/tests/3196_lora-symbol-count-limit-u32_timeout_differential.c"
"${ROOT}/tests/3252_packet-success-streak-u32_test_streak.c"
"${ROOT}/tests/3312_cpx-symbol-distance-q_differential.c"
"${ROOT}/tests/3312_cpx-symbol-distance-q_test_distance.c"
"${ROOT}/tests/3611_rgb565-pack-u32_test_exhaustive.c"
"${ROOT}/tests/3612_rgb565-unpack-r-u8_test_exhaustive.c"
"${ROOT}/tests/3613_rgb565-unpack-g-u8_test_exhaustive.c"
"${ROOT}/tests/3614_rgb565-unpack-b-u8_test_exhaustive.c"
"${ROOT}/tests/3623_rgb-to-hsv-q_exhaustive.c"
"${ROOT}/tests/3625_rgb-to-hsl-q_exhaustive.c"
"${ROOT}/tests/4009_canfd-crc-bits-u32_test_crc_width.c"
"${ROOT}/tests/4026_modbus-silent-interval-u32_test_rm_modbus_silent_interval_u32.c"
"${ROOT}/tests/4081_ipv4-mask-from-prefix-u32_test_candidate.c"
"${ROOT}/tests/4088_ipv4-is-private-bool_test_candidate.c"
"${ROOT}/tests/4089_ipv4-is-multicast-bool_test_candidate.c"
"${ROOT}/tests/4090_ipv4-is-loopback-bool_test_candidate.c"
"${ROOT}/tests/4091_ipv4-is-linklocal-bool_test_candidate.c"
"${ROOT}/tests/4093_ipv4-range-size-u32_test_candidate.c"
"${ROOT}/tests/4099_ipv4-common-prefix-u32_test_candidate.c"
"${ROOT}/tests/4109_tcpseq-sack-span-u32_test_candidate.c"
"${ROOT}/tests/4121_udp-payload-max-u32_test_payload_max.c"
"${ROOT}/tests/4136_udp-checksum-span-u32_test_udp_checksum.c"
"${ROOT}/tests/4141_mqtt-remaining-length-bytes-u32_differential.c"
"${ROOT}/tests/api_canfd_dlc_to_len.c"
"${ROOT}/tests/api_canfd_len_to_dlc.c"
"${ROOT}/tests/api_gnss_tow.c"
"${ROOT}/tests/api_ieee154_beacon_interval.c"
"${ROOT}/tests/api_ieee154_superframe_slot.c"
"${ROOT}/tests/api_lora_lowdatarate_flag.c"
"${ROOT}/tests/api_lora_payload_symbols.c"
"${ROOT}/tests/a_law_decode_q15_test.c"
"${ROOT}/tests/a_law_encode_q15_test.c"
"${ROOT}/tests/mu_law_decode_q15_test.c"
"${ROOT}/tests/mu_law_encode_q15_test.c"
"${ROOT}/tests/protocol_validation_differential.c"
"${ROOT}/tests/package_consumer/main.c"
)
set(HW_LIBRARY_SOURCES
"${ROOT}/src/a_law_decode_q15.c"
"${ROOT}/src/a_law_encode_q15.c"
"${ROOT}/src/bcd_add_u32.c"
"${ROOT}/src/bcd_clamp_u32.c"
"${ROOT}/src/bcd_compare_u32.c"
"${ROOT}/src/bcd_dec_u32.c"
"${ROOT}/src/bcd_decode_u32.c"
"${ROOT}/src/bcd_digit_count_u32.c"
"${ROOT}/src/bcd_digit_sum_u32.c"
"${ROOT}/src/bcd_encode_u32.c"
"${ROOT}/src/bcd_get_digit_u32.c"
"${ROOT}/src/bcd_inc_u32.c"
"${ROOT}/src/bcd_set_digit_u32.c"
"${ROOT}/src/bcd_sub_u32.c"
"${ROOT}/src/bcd_to_ascii_pair_u32.c"
"${ROOT}/src/bcd_validate_u32.c"
"${ROOT}/src/ble_hop_step_u32.c"
"${ROOT}/src/can_bitrate_error_ppm_i32.c"
"${ROOT}/src/can_stuffing_worstcase_u32.c"
"${ROOT}/src/canfd_crc_bits_u32.c"
"${ROOT}/src/canfd_dlc_to_len_u32.c"
"${ROOT}/src/canfd_len_to_dlc_u32.c"
"${ROOT}/src/cobs_encoded_length_u32.c"
"${ROOT}/src/cobs_overhead_u32.c"
"${ROOT}/src/complement_code_decode_u32.c"
"${ROOT}/src/complement_code_validate_u32.c"
"${ROOT}/src/cpx_symbol_distance_q.c"
"${ROOT}/src/escape_count_u32.c"
"${ROOT}/src/gnss_tow_delta_u32.c"
"${ROOT}/src/gnss_tow_wrap_u32.c"
"${ROOT}/src/checksum_incremental_delta_u32.c"
"${ROOT}/src/i2c_address7_validate_u32.c"
"${ROOT}/src/ieee154_beacon_interval_u32.c"
"${ROOT}/src/ieee154_frame_airtime_u32.c"
"${ROOT}/src/ieee154_superframe_slot_u32.c"
"${ROOT}/src/ipv4_common_prefix_u32.c"
"${ROOT}/src/ipv4_is_linklocal_bool.c"
"${ROOT}/src/ipv4_is_loopback_bool.c"
"${ROOT}/src/ipv4_is_multicast_bool.c"
"${ROOT}/src/ipv4_is_private_bool.c"
"${ROOT}/src/ipv4_mask_from_prefix_u32.c"
"${ROOT}/src/ipv4_range_size_u32.c"
"${ROOT}/src/lin_checksum_classic_u32.c"
"${ROOT}/src/lin_checksum_enhanced_u32.c"
"${ROOT}/src/lin_pid_parity_u32.c"
"${ROOT}/src/lin_pid_validate_u32.c"
"${ROOT}/src/lin_wakeup_pulse_check_u32.c"
"${ROOT}/src/load_be16_u32.c"
"${ROOT}/src/load_be24_u32.c"
"${ROOT}/src/load_be32_u32.c"
"${ROOT}/src/load_le16_u32.c"
"${ROOT}/src/load_le24_u32.c"
"${ROOT}/src/load_le32_u32.c"
"${ROOT}/src/lora_lowdatarate_flag_u32.c"
"${ROOT}/src/lora_payload_symbols_u32.c"
"${ROOT}/src/lora_symbol_count_limit_u32.c"
"${ROOT}/src/majority_decode5_u32.c"
"${ROOT}/src/majority_decode7_u32.c"
"${ROOT}/src/modbus_silent_interval_u32.c"
"${ROOT}/src/mqtt_remaining_length_bytes_u32.c"
"${ROOT}/src/mu_law_decode_q15.c"
"${ROOT}/src/mu_law_encode_q15.c"
"${ROOT}/src/onewire_crc8_step_u32.c"
"${ROOT}/src/onewire_rom_validate_u32.c"
"${ROOT}/src/onewire_search_branch_u32.c"
"${ROOT}/src/onewire_search_discrepancy_u32.c"
"${ROOT}/src/onewire_write0_window_u32.c"
"${ROOT}/src/pack_fixed_width_u32.c"
"${ROOT}/src/pack_u16_pair_u32.c"
"${ROOT}/src/packet_success_streak_u32.c"
"${ROOT}/src/rgb_to_hsl_q.c"
"${ROOT}/src/rgb_to_hsv_q.c"
"${ROOT}/src/rgb565_pack_u32.c"
"${ROOT}/src/rgb565_unpack_b_u8.c"
"${ROOT}/src/rgb565_unpack_g_u8.c"
"${ROOT}/src/rgb565_unpack_r_u8.c"
"${ROOT}/src/rll_violation_count_u32.c"
"${ROOT}/src/slip_encoded_length_u32.c"
"${ROOT}/src/spi_cs_setup_ticks_u32.c"
"${ROOT}/src/store_be16_u32.c"
"${ROOT}/src/store_be24_u32.c"
"${ROOT}/src/store_be32_u32.c"
"${ROOT}/src/store_le16_u32.c"
"${ROOT}/src/store_le24_u32.c"
"${ROOT}/src/store_le32_u32.c"
"${ROOT}/src/table_spacing_max_i32.c"
"${ROOT}/src/table_spacing_min_i32.c"
"${ROOT}/src/table_uniform_step_i32.c"
"${ROOT}/src/table_validate_monotonic_i32.c"
"${ROOT}/src/tcpseq_sack_span_u32.c"
"${ROOT}/src/udp_checksum_span_u32.c"
"${ROOT}/src/udp_payload_max_u32.c"
"${ROOT}/src/unpack_fixed_width_u32.c"
"${ROOT}/src/usb_endpoint_interval_u32.c"
"${ROOT}/src/usb_frame_number_delta_u32.c"
"${ROOT}/src/usb_microframe_delta_u32.c"
)
option(HW_PROFILE_MODE "Enable library cycle profiling" OFF)
set(HW_PROFILE_SOURCES)
if(HW_PROFILE_MODE)
  list(APPEND HW_PROFILE_SOURCES "hw_trace.c")
endif()
idf_component_register(SRCS "runner.c" ${HW_PROFILE_SOURCES} ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  INCLUDE_DIRS "${ROOT}/include" "${ROOT}/src" "${ROOT}/tests")
set_source_files_properties("runner.c" ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG")
if(HW_PROFILE_MODE)
  set_source_files_properties("runner.c" PROPERTIES COMPILE_DEFINITIONS "HW_PROFILE_MODE")
endif()
if(HW_PROFILE_MODE)
  set_source_files_properties(${HW_LIBRARY_SOURCES}
    PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG;-finstrument-functions")
endif()
set_source_files_properties("${ROOT}/tests/0109_bcd-encode-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_0)
set_source_files_properties("${ROOT}/tests/0111_bcd-add-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_1)
set_source_files_properties("${ROOT}/tests/0112_bcd-sub-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_2)
set_source_files_properties("${ROOT}/tests/0854_table-validate-monotonic-i32_test_validate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_3)
set_source_files_properties("${ROOT}/tests/0855_table-spacing-min-i32_test_spacing.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_4)
set_source_files_properties("${ROOT}/tests/0856_table-spacing-max-i32_test_spacing.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_5)
set_source_files_properties("${ROOT}/tests/0857_table-uniform-step-i32_test_uniform.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_6)
set_source_files_properties("${ROOT}/tests/0959_pack-fixed-width-u32_test_pack_fixed_width.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_7)
set_source_files_properties("${ROOT}/tests/0960_unpack-fixed-width-u32_test_unpack_fixed_width.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_8)
set_source_files_properties("${ROOT}/tests/1986_bcd-digit-sum-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_9)
set_source_files_properties("${ROOT}/tests/2021_bcd-validate-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_10)
set_source_files_properties("${ROOT}/tests/2022_bcd-digit-count-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_11)
set_source_files_properties("${ROOT}/tests/2023_bcd-get-digit-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_12)
set_source_files_properties("${ROOT}/tests/2024_bcd-set-digit-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_13)
set_source_files_properties("${ROOT}/tests/2025_bcd-inc-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_14)
set_source_files_properties("${ROOT}/tests/2026_bcd-dec-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_15)
set_source_files_properties("${ROOT}/tests/2027_bcd-compare-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_16)
set_source_files_properties("${ROOT}/tests/2028_bcd-clamp-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_17)
set_source_files_properties("${ROOT}/tests/2029_bcd-to-ascii-pair-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_18)
set_source_files_properties("${ROOT}/tests/2139_pack-u16-pair-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_19)
set_source_files_properties("${ROOT}/tests/2165_load-be16-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_20)
set_source_files_properties("${ROOT}/tests/2166_load-le16-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_21)
set_source_files_properties("${ROOT}/tests/2167_load-be24-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_22)
set_source_files_properties("${ROOT}/tests/2168_load-le24-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_23)
set_source_files_properties("${ROOT}/tests/2169_load-be32-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_24)
set_source_files_properties("${ROOT}/tests/2170_load-le32-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_25)
set_source_files_properties("${ROOT}/tests/2171_store-be16-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_26)
set_source_files_properties("${ROOT}/tests/2172_store-le16-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_27)
set_source_files_properties("${ROOT}/tests/2173_store-be24-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_28)
set_source_files_properties("${ROOT}/tests/2174_store-le24-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_29)
set_source_files_properties("${ROOT}/tests/2175_store-be32-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_30)
set_source_files_properties("${ROOT}/tests/2176_store-le32-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_31)
set_source_files_properties("${ROOT}/tests/2181_cobs-overhead-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_32)
set_source_files_properties("${ROOT}/tests/2182_cobs-encoded-length-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_33)
set_source_files_properties("${ROOT}/tests/2183_slip-encoded-length-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_34)
set_source_files_properties("${ROOT}/tests/2185_escape-count-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_35)
set_source_files_properties("${ROOT}/tests/2211_rll-violation-count-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_36)
set_source_files_properties("${ROOT}/tests/2240_checksum-incremental-delta-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_37)
set_source_files_properties("${ROOT}/tests/2248_majority-decode5-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_38)
set_source_files_properties("${ROOT}/tests/2249_majority-decode7-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_39)
set_source_files_properties("${ROOT}/tests/2259_complement-code-validate-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_40)
set_source_files_properties("${ROOT}/tests/2260_complement-code-decode-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_41)
set_source_files_properties("${ROOT}/tests/3005_can-bitrate-error-ppm-i32_test_bitrate_error.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_42)
set_source_files_properties("${ROOT}/tests/3008_can-stuffing-worstcase-u32_test_stuffing_bound.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_43)
set_source_files_properties("${ROOT}/tests/3021_lin-checksum-classic-u32_test_checksum.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_44)
set_source_files_properties("${ROOT}/tests/3022_lin-checksum-enhanced-u32_test_checksum.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_45)
set_source_files_properties("${ROOT}/tests/3023_lin-pid-parity-u32_test_pid.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_46)
set_source_files_properties("${ROOT}/tests/3024_lin-pid-validate-u32_test_validate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_47)
set_source_files_properties("${ROOT}/tests/3112_onewire-rom-validate-u32_test_rom.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_48)
set_source_files_properties("${ROOT}/tests/3114_onewire-search-branch-u32_test_branch.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_49)
set_source_files_properties("${ROOT}/tests/3115_onewire-search-discrepancy-u32_test_discrepancy.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_50)
set_source_files_properties("${ROOT}/tests/3123_usb-endpoint-interval-u32_test_endpoint_interval.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_51)
set_source_files_properties("${ROOT}/tests/3124_usb-frame-number-delta-u32_test_frame_delta.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_52)
set_source_files_properties("${ROOT}/tests/3125_usb-microframe-delta-u32_test_microframe_delta.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_53)
set_source_files_properties("${ROOT}/tests/3154_ble-hop-step-u32_test_rm_ble_hop_step.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_54)
set_source_files_properties("${ROOT}/tests/3162_ieee154-frame-airtime-u32_test_rm_ieee154_frame_airtime.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_55)
set_source_files_properties("${ROOT}/tests/3196_lora-symbol-count-limit-u32_timeout_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_56)
set_source_files_properties("${ROOT}/tests/3252_packet-success-streak-u32_test_streak.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_57)
set_source_files_properties("${ROOT}/tests/3312_cpx-symbol-distance-q_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_58)
set_source_files_properties("${ROOT}/tests/3312_cpx-symbol-distance-q_test_distance.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_59)
set_source_files_properties("${ROOT}/tests/3611_rgb565-pack-u32_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_60)
set_source_files_properties("${ROOT}/tests/3612_rgb565-unpack-r-u8_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_61)
set_source_files_properties("${ROOT}/tests/3613_rgb565-unpack-g-u8_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_62)
set_source_files_properties("${ROOT}/tests/3614_rgb565-unpack-b-u8_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_63)
set_source_files_properties("${ROOT}/tests/3623_rgb-to-hsv-q_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_64)
set_source_files_properties("${ROOT}/tests/3625_rgb-to-hsl-q_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_65)
set_source_files_properties("${ROOT}/tests/4009_canfd-crc-bits-u32_test_crc_width.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_66)
set_source_files_properties("${ROOT}/tests/4026_modbus-silent-interval-u32_test_rm_modbus_silent_interval_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_67)
set_source_files_properties("${ROOT}/tests/4081_ipv4-mask-from-prefix-u32_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_68)
set_source_files_properties("${ROOT}/tests/4088_ipv4-is-private-bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_69)
set_source_files_properties("${ROOT}/tests/4089_ipv4-is-multicast-bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_70)
set_source_files_properties("${ROOT}/tests/4090_ipv4-is-loopback-bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_71)
set_source_files_properties("${ROOT}/tests/4091_ipv4-is-linklocal-bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_72)
set_source_files_properties("${ROOT}/tests/4093_ipv4-range-size-u32_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_73)
set_source_files_properties("${ROOT}/tests/4099_ipv4-common-prefix-u32_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_74)
set_source_files_properties("${ROOT}/tests/4109_tcpseq-sack-span-u32_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_75)
set_source_files_properties("${ROOT}/tests/4121_udp-payload-max-u32_test_payload_max.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_76)
set_source_files_properties("${ROOT}/tests/4136_udp-checksum-span-u32_test_udp_checksum.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_77)
set_source_files_properties("${ROOT}/tests/4141_mqtt-remaining-length-bytes-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_78)
set_source_files_properties("${ROOT}/tests/api_canfd_dlc_to_len.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_79)
set_source_files_properties("${ROOT}/tests/api_canfd_len_to_dlc.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_80)
set_source_files_properties("${ROOT}/tests/api_gnss_tow.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_81)
set_source_files_properties("${ROOT}/tests/api_ieee154_beacon_interval.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_82)
set_source_files_properties("${ROOT}/tests/api_ieee154_superframe_slot.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_83)
set_source_files_properties("${ROOT}/tests/api_lora_lowdatarate_flag.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_84)
set_source_files_properties("${ROOT}/tests/api_lora_payload_symbols.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_85)
set_source_files_properties("${ROOT}/tests/a_law_decode_q15_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_86)
set_source_files_properties("${ROOT}/tests/a_law_encode_q15_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_87)
set_source_files_properties("${ROOT}/tests/mu_law_decode_q15_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_88)
set_source_files_properties("${ROOT}/tests/mu_law_encode_q15_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_89)
set_source_files_properties("${ROOT}/tests/protocol_validation_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_90)
set_source_files_properties("${ROOT}/tests/package_consumer/main.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_91)
