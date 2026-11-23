# Codivera API Reference

## Scope and source of truth

This inventory is extracted from the public `include/` headers. It repeats the declaration and adjacent header description so consumers can locate each primitive. This generated reference does **not** invent range, rounding, aliasing, or failure guarantees absent from the header. A missing contract detail is a review item, not an implied guarantee.

Implemented public declarations in this tree: **95**. Candidate source packages assigned: **99**; candidate count is not API count.

An included declaration without a matching implementation in this project is not counted as an implemented public API. Such declarations are listed separately as dependencies or ownership gaps below.

## Declarations

### `pc_a_law_decode_q15_experiment`

- Header: `include/pc_a_law_decode_q.h`
- Declaration: `int16_t pc_a_law_decode_q15_experiment(uint8_t code);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1092_a-law-decode-q_pc_a_law_decode_q.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_a_law_encode_q15_experiment`

- Header: `include/pc_a_law_encode_q.h`
- Declaration: `uint8_t pc_a_law_encode_q15_experiment(int16_t pcm_q15);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1091_a-law-encode-q_pc_a_law_encode_q.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_add_u32`

- Header: `include/pc_bcd_add_u32.h`
- Declaration: `bool pc_bcd_add_u32(uint32_t a, uint32_t b, uint32_t *sum);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0111_bcd-add-u32_pc_bcd_add_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_clamp_u32`

- Header: `include/pc_bcd_clamp_u32.h`
- Declaration: `bool pc_bcd_clamp_u32(uint32_t value, uint32_t lower, uint32_t upper, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2028_bcd-clamp-u32_pc_bcd_clamp_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_compare_u32`

- Header: `include/pc_bcd_compare_u32.h`
- Declaration: `bool pc_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2027_bcd-compare-u32_pc_bcd_compare_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_dec_u32`

- Header: `include/pc_bcd_dec_u32.h`
- Declaration: `bool pc_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2026_bcd-dec-u32_pc_bcd_dec_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_decode_u32`

- Header: `include/pc_bcd_decode_u32.h`
- Declaration: `bool pc_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0110_bcd-decode-u32_pc_bcd_decode_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_digit_count_u32`

- Header: `include/pc_bcd_digit_count_u32.h`
- Declaration: `bool pc_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2022_bcd-digit-count-u32_pc_bcd_digit_count_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_digit_sum_u32`

- Header: `include/pc_bcd_digit_sum_u32.h`
- Declaration: `bool pc_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1986_bcd-digit-sum-u32_pc_bcd_digit_sum_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_encode_u32`

- Header: `include/pc_bcd_encode_u32.h`
- Declaration: `bool pc_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0109_bcd-encode-u32_pc_bcd_encode_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_get_digit_u32`

- Header: `include/pc_bcd_get_digit_u32.h`
- Declaration: `bool pc_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2023_bcd-get-digit-u32_pc_bcd_get_digit_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_inc_u32`

- Header: `include/pc_bcd_inc_u32.h`
- Declaration: `bool pc_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2025_bcd-inc-u32_pc_bcd_inc_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_set_digit_u32`

- Header: `include/pc_bcd_set_digit_u32.h`
- Declaration: `bool pc_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2024_bcd-set-digit-u32_pc_bcd_set_digit_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_sub_u32`

- Header: `include/pc_bcd_sub_u32.h`
- Declaration: `bool pc_bcd_sub_u32(uint32_t a, uint32_t b, uint32_t *difference);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0112_bcd-sub-u32_pc_bcd_sub_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_to_ascii_pair_u32`

- Header: `include/pc_bcd_to_ascii_pair_u32.h`
- Declaration: `bool pc_bcd_to_ascii_pair_u32(uint32_t packed_bcd, uint8_t pair_index, char ascii[2]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2029_bcd-to-ascii-pair-u32_pc_bcd_to_ascii_pair_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bcd_validate_u32`

- Header: `include/pc_bcd_validate_u32.h`
- Declaration: `bool pc_bcd_validate_u32(uint32_t packed_bcd);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2021_bcd-validate-u32_pc_bcd_validate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ble_hop_step_u32`

- Header: `include/pc_ble_hop_step_u32.h`
- Declaration: `bool pc_ble_hop_step_u32(uint32_t last_unmapped, uint32_t hop_increment, uint32_t *next_unmapped);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3154_ble-hop-step-u32_pc_ble_hop_step_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_can_bitrate_error_ppm_i32`

- Header: `include/pc_can_bitrate_error_ppm_i32.h`
- Declaration: `bool pc_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps, int32_t *error_ppm);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3005_can-bitrate-error-ppm-i32_pc_can_bitrate_error_ppm_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_can_stuffing_worstcase_u32`

- Header: `include/pc_can_stuffing_worstcase_u32.h`
- Declaration: `bool pc_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3008_can-stuffing-worstcase-u32_pc_can_stuffing_worstcase_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_canfd_dlc_to_len_u32`

- Header: `include/pc_canfd_dlc_to_len_u32.h`
- Declaration: `bool pc_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4001_canfd-dlc-to-len-u32_pc_canfd_dlc_to_len_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_canfd_len_to_dlc_u32`

- Header: `include/pc_canfd_len_to_dlc_u32.h`
- Declaration: `bool pc_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4002_canfd-len-to-dlc-u32_pc_canfd_len_to_dlc_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_checksum_incremental_delta_u32`

- Header: `include/pc_checksum_incremental_delta_u32.h`
- Declaration: `uint16_t pc_checksum_incremental_delta_u32(uint16_t checksum, uint32_t old_value, uint32_t new_value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2240_checksum-incremental-delta-u32_pc_checksum_incremental_delta_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cobs_encoded_length_u32`

- Header: `include/pc_cobs_encoded_length_u32.h`
- Declaration: `bool pc_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2182_cobs-encoded-length-u32_pc_cobs_encoded_length_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cobs_overhead_u32`

- Header: `include/pc_cobs_overhead_u32.h`
- Declaration: `bool pc_cobs_overhead_u32(uint32_t payload_length, uint32_t *overhead);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2181_cobs-overhead-u32_pc_cobs_overhead_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_complement_code_decode_u32`

- Header: `include/pc_complement_code_decode_u32.h`
- Declaration: `bool pc_complement_code_decode_u32(uint32_t codeword, uint16_t *payload);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2260_complement-code-decode-u32_pc_complement_code_decode_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_complement_code_validate_u32`

- Header: `include/pc_complement_code_validate_u32.h`
- Declaration: `bool pc_complement_code_validate_u32(uint32_t codeword);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2259_complement-code-validate-u32_pc_complement_code_validate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cpx_symbol_distance_q`

- Header: `include/pc_cpx_symbol_distance_q.h`
- Declaration: `bool pc_cpx_symbol_distance_q(pc_cpx_q a, pc_cpx_q b, uint64_t *distance);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3312_cpx-symbol-distance-q_pc_cpx_symbol_distance_q.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_escape_count_u32`

- Header: `include/pc_escape_count_u32.h`
- Declaration: `bool pc_escape_count_u32(const uint8_t *data, size_t length, const uint8_t escape_bitmap[32], uint32_t *count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2185_escape-count-u32_pc_escape_count_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_gnss_tow_delta_u32`

- Header: `include/pc_gnss_tow_delta_u32.h`
- Declaration: `uint32_t pc_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3742_gnss-tow-delta-u32_pc_gnss_tow_delta_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_gnss_tow_wrap_u32`

- Header: `include/pc_gnss_tow_wrap_u32.h`
- Declaration: `uint32_t pc_gnss_tow_wrap_u32(uint32_t seconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3741_gnss-tow-wrap-u32_pc_gnss_tow_wrap_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_i2c_address7_validate_u32`

- Header: `include/pc_i2c_address7_validate_u32.h`
- Declaration: `bool pc_i2c_address7_validate_u32(uint32_t address);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3090_i2c-address7-validate-u32_pc_i2c_address7_validate_u32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ieee154_beacon_interval_u32`

- Header: `include/pc_ieee154_beacon_interval_u32.h`
- Declaration: `bool pc_ieee154_beacon_interval_u32(uint8_t beacon_order, uint32_t *interval_symbols);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3170_ieee154-beacon-interval-u32_pc_ieee154_beacon_interval_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ieee154_frame_airtime_u32`

- Header: `include/pc_ieee154_frame_airtime_u32.h`
- Declaration: `bool pc_ieee154_frame_airtime_u32(uint32_t psdu_octets, uint32_t *airtime_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3162_ieee154-frame-airtime-u32_pc_ieee154_frame_airtime_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ieee154_superframe_slot_u32`

- Header: `include/pc_ieee154_superframe_slot_u32.h`
- Declaration: `bool pc_ieee154_superframe_slot_u32(uint8_t superframe_order, uint32_t *slot_symbols);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3169_ieee154-superframe-slot-u32_pc_ieee154_superframe_slot_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_common_prefix_u32`

- Header: `include/pc_ipv4_common_prefix_u32.h`
- Declaration: `uint8_t pc_ipv4_common_prefix_u32(uint32_t a, uint32_t b);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4099_ipv4-common-prefix-u32_pc_ipv4_common_prefix_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_is_linklocal_bool`

- Header: `include/pc_ipv4_is_linklocal_bool.h`
- Declaration: `bool pc_ipv4_is_linklocal_bool(uint32_t address);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4091_ipv4-is-linklocal-bool_pc_ipv4_is_linklocal_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_is_loopback_bool`

- Header: `include/pc_ipv4_is_loopback_bool.h`
- Declaration: `bool pc_ipv4_is_loopback_bool(uint32_t address);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4090_ipv4-is-loopback-bool_pc_ipv4_is_loopback_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_is_multicast_bool`

- Header: `include/pc_ipv4_is_multicast_bool.h`
- Declaration: `bool pc_ipv4_is_multicast_bool(uint32_t address);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4089_ipv4-is-multicast-bool_pc_ipv4_is_multicast_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_is_private_bool`

- Header: `include/pc_ipv4_is_private_bool.h`
- Declaration: `bool pc_ipv4_is_private_bool(uint32_t address);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4088_ipv4-is-private-bool_pc_ipv4_is_private_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_mask_from_prefix_u32`

- Header: `include/pc_ipv4_mask_from_prefix_u32.h`
- Declaration: `bool pc_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4081_ipv4-mask-from-prefix-u32_pc_ipv4_mask_from_prefix_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ipv4_range_size_u32`

- Header: `include/pc_ipv4_range_size_u32.h`
- Declaration: `bool pc_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4093_ipv4-range-size-u32_pc_ipv4_range_size_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lin_checksum_classic_u32`

- Header: `include/pc_lin_checksum_classic_u32.h`
- Declaration: `bool pc_lin_checksum_classic_u32(const uint8_t *data, size_t length, uint32_t *checksum);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3021_lin-checksum-classic-u32_pc_lin_checksum_classic_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lin_checksum_enhanced_u32`

- Header: `include/pc_lin_checksum_enhanced_u32.h`
- Declaration: `bool pc_lin_checksum_enhanced_u32(uint8_t protected_id, const uint8_t *data, size_t length, uint32_t *checksum);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3022_lin-checksum-enhanced-u32_pc_lin_checksum_enhanced_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lin_pid_parity_u32`

- Header: `include/pc_lin_pid_parity_u32.h`
- Declaration: `bool pc_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3023_lin-pid-parity-u32_pc_lin_pid_parity_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lin_pid_validate_u32`

- Header: `include/pc_lin_pid_validate_u32.h`
- Declaration: `bool pc_lin_pid_validate_u32(uint32_t protected_id);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3024_lin-pid-validate-u32_pc_lin_pid_validate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lin_wakeup_pulse_check_u32`

- Header: `include/pc_lin_wakeup_pulse_check_u32.h`
- Declaration: `bool pc_lin_wakeup_pulse_check_u32(uint32_t dominant_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3039_lin-wakeup-pulse-check-u32_pc_lin_wakeup_pulse_check_u32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_be16_u32`

- Header: `include/pc_load_be16_u32.h`
- Declaration: `bool pc_load_be16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2165_load-be16-u32_pc_load_be16_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_be24_u32`

- Header: `include/pc_load_be24_u32.h`
- Declaration: `bool pc_load_be24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2167_load-be24-u32_pc_load_be24_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_be32_u32`

- Header: `include/pc_load_be32_u32.h`
- Declaration: `bool pc_load_be32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2169_load-be32-u32_pc_load_be32_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_le16_u32`

- Header: `include/pc_load_le16_u32.h`
- Declaration: `bool pc_load_le16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2166_load-le16-u32_pc_load_le16_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_le24_u32`

- Header: `include/pc_load_le24_u32.h`
- Declaration: `bool pc_load_le24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2168_load-le24-u32_pc_load_le24_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_load_le32_u32`

- Header: `include/pc_load_le32_u32.h`
- Declaration: `bool pc_load_le32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2170_load-le32-u32_pc_load_le32_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lora_lowdatarate_flag_u32`

- Header: `include/pc_lora_lowdatarate_flag_u32.h`
- Declaration: `bool pc_lora_lowdatarate_flag_u32(uint8_t spreading_factor, uint32_t bandwidth_hz, uint32_t *low_data_rate_optimize);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3185_lora-lowdatarate-flag-u32_pc_lora_lowdatarate_flag_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lora_payload_symbols_u32`

- Header: `include/pc_lora_payload_symbols_u32.h`
- Declaration: `bool pc_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor, uint8_t coding_rate, bool crc_enabled, bool implicit_header, bool low_data_rate_optimize, uint32_t *payload_symbols);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3182_lora-payload-symbols-u32_pc_lora_payload_symbols_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lora_symbol_count_limit_u32`

- Header: `include/pc_lora_symbol_count_limit_u32.h`
- Declaration: `bool pc_lora_symbol_count_limit_u32(uint32_t requested_symbols, uint32_t *validated_symbols);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3196_lora-symbol-count-limit-u32_pc_lora_symbol_count_limit_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_majority_decode5_u32`

- Header: `include/pc_majority_decode5_u32.h`
- Declaration: `uint32_t pc_majority_decode5_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2248_majority-decode5-u32_pc_majority_decode5_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_majority_decode7_u32`

- Header: `include/pc_majority_decode7_u32.h`
- Declaration: `uint32_t pc_majority_decode7_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2249_majority-decode7-u32_pc_majority_decode7_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_modbus_silent_interval_u32`

- Header: `include/pc_modbus_silent_interval_u32.h`
- Declaration: `bool pc_modbus_silent_interval_u32(uint32_t baud, uint32_t *interval_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4026_modbus-silent-interval-u32_pc_modbus_silent_interval_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mqtt_remaining_length_bytes_u32`

- Header: `include/pc_mqtt_remaining_length_bytes_u32.h`
- Declaration: `bool pc_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4141_mqtt-remaining-length-bytes-u32_pc_mqtt_remaining_length_bytes_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mu_law_decode_q15_experiment`

- Header: `include/pc_mu_law_decode_q.h`
- Declaration: `int16_t pc_mu_law_decode_q15_experiment(uint8_t code);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1090_mu-law-decode-q_pc_mu_law_decode_q.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mu_law_encode_q15_experiment`

- Header: `include/pc_mu_law_encode_q.h`
- Declaration: `uint8_t pc_mu_law_encode_q15_experiment(int16_t pcm_q15);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1089_mu-law-encode-q_pc_mu_law_encode_q.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_onewire_crc8_step_u32`

- Header: `include/pc_onewire_crc8_step_u32.h`
- Declaration: `bool pc_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte, uint32_t *updated_crc);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3110_onewire-crc8-step-u32_pc_onewire_crc8_step_u32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_onewire_rom_validate_u32`

- Header: `include/pc_onewire_rom_validate_u32.h`
- Declaration: `bool pc_onewire_rom_validate_u32(uint32_t rom_low, uint32_t rom_high);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3112_onewire-rom-validate-u32_pc_onewire_rom_validate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_onewire_search_branch_u32`

- Header: `include/pc_onewire_search_branch_u32.h`
- Declaration: `bool pc_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit, uint32_t discrepancy_direction, uint32_t *direction);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3114_onewire-search-branch-u32_pc_onewire_search_branch_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_onewire_search_discrepancy_u32`

- Header: `include/pc_onewire_search_discrepancy_u32.h`
- Declaration: `bool pc_onewire_search_discrepancy_u32(uint32_t bit_number, uint32_t last_discrepancy, uint32_t previous_rom_bit, uint32_t *direction);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3115_onewire-search-discrepancy-u32_pc_onewire_search_discrepancy_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_onewire_write0_window_u32`

- Header: `include/pc_onewire_write0_window_u32.h`
- Declaration: `bool pc_onewire_write0_window_u32(uint32_t low_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3104_onewire-write0-window-u32_pc_onewire_write0_window_u32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_pack_fixed_width_u32`

- Header: `include/pc_pack_fixed_width_u32.h`
- Declaration: `bool pc_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width, uint8_t *bytes,size_t capacity,size_t *written);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0959_pack-fixed-width-u32_pc_pack_fixed_width_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_pack_u16_pair_u32`

- Header: `include/pc_pack_u16_pair_u32.h`
- Declaration: `uint32_t pc_pack_u16_pair_u32(uint16_t high, uint16_t low);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2139_pack-u16-pair-u32_pc_pack_u16_pair_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_packet_success_streak_u32`

- Header: `include/pc_packet_success_streak_u32.h`
- Declaration: `uint32_t pc_packet_success_streak_u32(bool packet_succeeded, uint32_t previous_streak);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3252_packet-success-streak-u32_pc_packet_success_streak_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb565_pack_u32`

- Header: `include/pc_rgb565_pack_u32.h`
- Declaration: `uint32_t pc_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3611_rgb565-pack-u32_pc_rgb565_pack_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb565_unpack_b_u8`

- Header: `include/pc_rgb565_unpack_b_u8.h`
- Declaration: `uint8_t pc_rgb565_unpack_b_u8(uint32_t pixel);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3614_rgb565-unpack-b-u8_pc_rgb565_unpack_b_u8.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb565_unpack_g_u8`

- Header: `include/pc_rgb565_unpack_g_u8.h`
- Declaration: `uint8_t pc_rgb565_unpack_g_u8(uint32_t pixel);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3613_rgb565-unpack-g-u8_pc_rgb565_unpack_g_u8.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb565_unpack_r_u8`

- Header: `include/pc_rgb565_unpack_r_u8.h`
- Declaration: `uint8_t pc_rgb565_unpack_r_u8(uint32_t pixel);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3612_rgb565-unpack-r-u8_pc_rgb565_unpack_r_u8.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb_to_hsl_q`

- Header: `include/pc_rgb_to_hsl_q.h`
- Declaration: `bool pc_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, pc_hsl_q16_t *hsl);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3625_rgb-to-hsl-q_pc_rgb_to_hsl_q.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rgb_to_hsv_q`

- Header: `include/pc_rgb_to_hsv_q.h`
- Declaration: `bool pc_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue, pc_hsv_q16_t *hsv);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3623_rgb-to-hsv-q_pc_rgb_to_hsv_q.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rll_violation_count_u32`

- Header: `include/pc_rll_violation_count_u32.h`
- Declaration: `bool pc_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k, uint8_t *violation_count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2211_rll-violation-count-u32_pc_rll_violation_count_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_slip_encoded_length_u32`

- Header: `include/pc_slip_encoded_length_u32.h`
- Declaration: `bool pc_slip_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2183_slip-encoded-length-u32_pc_slip_encoded_length_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_spi_cs_setup_ticks_u32`

- Header: `include/pc_spi_cs_setup_ticks_u32.h`
- Declaration: `bool pc_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz, uint32_t *ticks);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3068_spi-cs-setup-ticks-u32_pc_spi_cs_setup_ticks_u32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_be16_u32`

- Header: `include/pc_store_be16_u32.h`
- Declaration: `bool pc_store_be16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2171_store-be16-u32_pc_store_be16_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_be24_u32`

- Header: `include/pc_store_be24_u32.h`
- Declaration: `bool pc_store_be24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2173_store-be24-u32_pc_store_be24_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_be32_u32`

- Header: `include/pc_store_be32_u32.h`
- Declaration: `bool pc_store_be32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2175_store-be32-u32_pc_store_be32_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_le16_u32`

- Header: `include/pc_store_le16_u32.h`
- Declaration: `bool pc_store_le16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2172_store-le16-u32_pc_store_le16_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_le24_u32`

- Header: `include/pc_store_le24_u32.h`
- Declaration: `bool pc_store_le24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2174_store-le24-u32_pc_store_le24_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_store_le32_u32`

- Header: `include/pc_store_le32_u32.h`
- Declaration: `bool pc_store_le32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2176_store-le32-u32_pc_store_le32_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_table_spacing_max_i32`

- Header: `include/pc_table_spacing_max_i32.h`
- Declaration: `bool pc_table_spacing_max_i32(const int32_t *values, size_t count, uint32_t *maximum_gap);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0856_table-spacing-max-i32_pc_table_spacing_max_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_table_spacing_min_i32`

- Header: `include/pc_table_spacing_min_i32.h`
- Declaration: `bool pc_table_spacing_min_i32(const int32_t *values, size_t count, uint32_t *minimum_gap);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0855_table-spacing-min-i32_pc_table_spacing_min_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_table_uniform_step_i32`

- Header: `include/pc_table_uniform_step_i32.h`
- Declaration: `bool pc_table_uniform_step_i32(const int32_t *values, size_t count, uint32_t *step);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0857_table-uniform-step-i32_pc_table_uniform_step_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_table_validate_monotonic_i32`

- Header: `include/pc_table_validate_monotonic_i32.h`
- Declaration: `bool pc_table_validate_monotonic_i32(const int32_t *values, size_t count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0854_table-validate-monotonic-i32_pc_table_validate_monotonic_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_tcpseq_sack_span_u32`

- Header: `include/pc_tcpseq_sack_span_u32.h`
- Declaration: `bool pc_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4109_tcpseq-sack-span-u32_pc_tcpseq_sack_span_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_udp_checksum_span_u32`

- Header: `include/pc_udp_checksum_span_u32.h`
- Declaration: `bool pc_udp_checksum_span_u32(uint8_t ip_version, const uint8_t *source_address, const uint8_t *destination_address, const uint8_t *udp_segment, size_t udp_segment_length,`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4136_udp-checksum-span-u32_pc_udp_checksum_span_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_udp_payload_max_u32`

- Header: `include/pc_udp_payload_max_u32.h`
- Declaration: `bool pc_udp_payload_max_u32(uint32_t mtu_bytes, uint32_t ip_version, uint32_t ip_header_bytes, uint32_t *max_payload_bytes);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4121_udp-payload-max-u32_pc_udp_payload_max_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_unpack_fixed_width_u32`

- Header: `include/pc_unpack_fixed_width_u32.h`
- Declaration: `bool pc_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count, uint8_t width,size_t count,uint32_t *values, size_t capacity);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0960_unpack-fixed-width-u32_pc_unpack_fixed_width_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_usb_endpoint_interval_u32`

- Header: `include/pc_usb_endpoint_interval_u32.h`
- Declaration: `bool pc_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type, uint32_t b_interval, uint32_t *interval_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3123_usb-endpoint-interval-u32_pc_usb_endpoint_interval_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_usb_frame_number_delta_u32`

- Header: `include/pc_usb_frame_number_delta_u32.h`
- Declaration: `bool pc_usb_frame_number_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3124_usb-frame-number-delta-u32_pc_usb_frame_number_delta_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_usb_microframe_delta_u32`

- Header: `include/pc_usb_microframe_delta_u32.h`
- Declaration: `bool pc_usb_microframe_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3125_usb-microframe-delta-u32_pc_usb_microframe_delta_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

## Declarations not implemented in this project

These headers are retained as dependency or provenance artifacts. They are not counted as this project's callable API until a corresponding implementation is included and linked.

- `pc_decimal_digit_count_u64` — `include/roundmath/pc_decimal_digit_count_u64.h`; no definition found under this project's `src/`.
