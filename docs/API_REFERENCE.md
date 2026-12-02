# Codivera API Reference

## Scope

This index lists the declarations installed by the library. Signatures and function-specific comments are read from the public headers. A header without a detailed contract comment does not specify every invalid-input, aliasing, or failure guarantee; do not infer those from the function name. Direct-test links identify source files containing a direct call, including preserved oracle tests; they do not certify assertion quality or oracle independence.

**Public callable functions: 96.** The additional `cpx_q.h` header declares a value type, not a callable API.

## Functions

### `codivera_a_law_decode_q15`

- Header: `include/codivera/a_law_decode_q15.h`
- Declaration: `int16_t codivera_a_law_decode_q15(uint8_t code);`
- Header contract: Decode any A-law octet into a signed linear int16 sample. Every 8-bit pattern is a valid code; decoded values are in [-32256, 32256].
- Direct test source(s): `../tests/a_law_decode_q15_test.c`, `../tests/oracle/legacy_modules/1092_a-law-decode-q/tests/test_a_law_decode.c`

### `codivera_a_law_encode_q15`

- Header: `include/codivera/a_law_encode_q15.h`
- Declaration: `uint8_t codivera_a_law_encode_q15(int16_t pcm_q15);`
- Header contract: Encode any signed int16 linear PCM/Q15 sample into one A-law octet. All int16 inputs are accepted; the operation returns a code directly and has no failure path.
- Direct test source(s): `../tests/a_law_encode_q15_test.c`, `../tests/oracle/legacy_modules/1091_a-law-encode-q/tests/test_a_law.c`

### `codivera_bcd_add_u32`

- Header: `include/codivera/bcd_add_u32.h`
- Declaration: `bool codivera_bcd_add_u32(uint32_t a, uint32_t b, uint32_t *sum);`
- Header contract: Add two packed eight-digit unsigned BCD values. Every nibble must be decimal; carry beyond digit seven is rejected. NULL output, invalid digits, or overflow returns false without changing *sum.
- Direct test source(s): `../tests/0111_bcd-add-u32_test_basic.c`, `../tests/oracle/legacy_modules/0111_bcd-add-u32/tests/test_basic.c`, `../tests/package_consumer/main.c`

### `codivera_bcd_clamp_u32`

- Header: `include/codivera/bcd_clamp_u32.h`
- Declaration: `bool codivera_bcd_clamp_u32(uint32_t value, uint32_t lower, uint32_t upper, uint32_t *result);`
- Header contract: Clamp packed eight-digit unsigned BCD value to inclusive [lower, upper]. All three values must contain only decimal nibbles and lower <= upper. NULL output or invalid input returns false without modifying *result.
- Direct test source(s): `../tests/2028_bcd-clamp-u32_test_c.c`, `../tests/oracle/legacy_modules/2028_bcd-clamp-u32/tests/test_c.c`

### `codivera_bcd_compare_u32`

- Header: `include/codivera/bcd_compare_u32.h`
- Declaration: `bool codivera_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison);`
- Header contract: Compare valid unsigned packed BCD values; result is -1, 0, or +1.
- Direct test source(s): `../tests/2027_bcd-compare-u32_test_c.c`, `../tests/oracle/legacy_modules/2027_bcd-compare-u32/tests/test_c.c`

### `codivera_bcd_dec_u32`

- Header: `include/codivera/bcd_dec_u32.h`
- Declaration: `bool codivera_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result);`
- Header contract: Decrement valid eight-digit packed BCD; underflow fails transactionally.
- Direct test source(s): `../tests/2026_bcd-dec-u32_test_c.c`, `../tests/oracle/legacy_modules/2026_bcd-dec-u32/tests/test_c.c`

### `codivera_bcd_decode_u32`

- Header: `include/codivera/bcd_decode_u32.h`
- Declaration: `bool codivera_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);`
- Header contract: Decode eight packed decimal nibbles, low nibble first, into an integer in 0..99,999,999. NULL output or any nibble above 9 returns false without changing *value.
- Direct test source(s): `../tests/2021_bcd-validate-u32_test_c.c`, `../tests/2028_bcd-clamp-u32_test_c.c`, `../tests/oracle/legacy_modules/0110_bcd-decode-u32/tests/test_basic.c`, `../tests/oracle/legacy_modules/2021_bcd-validate-u32/tests/test_c.c`, `../tests/oracle/legacy_modules/2028_bcd-clamp-u32/tests/test_c.c`

### `codivera_bcd_digit_count_u32`

- Header: `include/codivera/bcd_digit_count_u32.h`
- Declaration: `bool codivera_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count);`
- Header contract: Return significant decimal digits in valid packed BCD; zero has one.
- Direct test source(s): `../tests/2022_bcd-digit-count-u32_test_c.c`, `../tests/oracle/legacy_modules/2022_bcd-digit-count-u32/tests/test_c.c`

### `codivera_bcd_digit_sum_u32`

- Header: `include/codivera/bcd_digit_sum_u32.h`
- Declaration: `bool codivera_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum);`
- Header contract: Sum eight packed-BCD digits. Reject any nibble >9; preserve output on failure.
- Direct test source(s): `../tests/1986_bcd-digit-sum-u32_test_c.c`, `../tests/oracle/legacy_modules/1986_bcd-digit-sum-u32/tests/test_c.c`

### `codivera_bcd_encode_u32`

- Header: `include/codivera/bcd_encode_u32.h`
- Declaration: `bool codivera_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd);`
- Header contract: Encode an integer in 0..99,999,999 as eight packed decimal nibbles, with the least-significant decimal digit in the low nibble. NULL output or an out-of-range value returns false without changing *packed_bcd.
- Direct test source(s): `../tests/0109_bcd-encode-u32_test_basic.c`, `../tests/2025_bcd-inc-u32_test_c.c`, `../tests/2026_bcd-dec-u32_test_c.c`, `../tests/2028_bcd-clamp-u32_test_c.c`, `../tests/oracle/legacy_modules/0109_bcd-encode-u32/tests/test_basic.c`, `../tests/oracle/legacy_modules/0110_bcd-decode-u32/tests/test_basic.c`, `../tests/oracle/legacy_modules/2025_bcd-inc-u32/tests/test_c.c`, `../tests/oracle/legacy_modules/2026_bcd-dec-u32/tests/test_c.c`, `../tests/oracle/legacy_modules/2028_bcd-clamp-u32/tests/test_c.c`

### `codivera_bcd_get_digit_u32`

- Header: `include/codivera/bcd_get_digit_u32.h`
- Declaration: `bool codivera_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit);`
- Header contract: Extract a validated BCD nibble; index 0 is least significant (0..7).
- Direct test source(s): `../tests/2023_bcd-get-digit-u32_test_c.c`, `../tests/oracle/legacy_modules/2023_bcd-get-digit-u32/tests/test_c.c`

### `codivera_bcd_inc_u32`

- Header: `include/codivera/bcd_inc_u32.h`
- Declaration: `bool codivera_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result);`
- Header contract: Increment valid eight-digit packed BCD; overflow fails transactionally.
- Direct test source(s): `../tests/2025_bcd-inc-u32_test_c.c`, `../tests/oracle/legacy_modules/2025_bcd-inc-u32/tests/test_c.c`

### `codivera_bcd_set_digit_u32`

- Header: `include/codivera/bcd_set_digit_u32.h`
- Declaration: `bool codivera_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result);`
- Header contract: Replace one digit in valid packed BCD; index 0 is least significant.
- Direct test source(s): `../tests/2024_bcd-set-digit-u32_test_c.c`, `../tests/oracle/legacy_modules/2024_bcd-set-digit-u32/tests/test_c.c`

### `codivera_bcd_sub_u32`

- Header: `include/codivera/bcd_sub_u32.h`
- Declaration: `bool codivera_bcd_sub_u32(uint32_t a, uint32_t b, uint32_t *difference);`
- Header contract: Subtract packed eight-digit unsigned BCD values a - b. Every nibble must be decimal and the result must be nonnegative. NULL output, invalid digits, or final borrow returns false without changing *difference.
- Direct test source(s): `../tests/0112_bcd-sub-u32_test_basic.c`, `../tests/oracle/legacy_modules/0112_bcd-sub-u32/tests/test_basic.c`

### `codivera_bcd_to_ascii_pair_u32`

- Header: `include/codivera/bcd_to_ascii_pair_u32.h`
- Declaration: `bool codivera_bcd_to_ascii_pair_u32(uint32_t packed_bcd, uint8_t pair_index, char ascii[2]);`
- Header contract: Convert one BCD pair to two ASCII digits; pair 0 is least significant.
- Direct test source(s): `../tests/2029_bcd-to-ascii-pair-u32_test_c.c`, `../tests/oracle/legacy_modules/2029_bcd-to-ascii-pair-u32/tests/test_c.c`

### `codivera_bcd_validate_u32`

- Header: `include/codivera/bcd_validate_u32.h`
- Declaration: `bool codivera_bcd_validate_u32(uint32_t packed_bcd);`
- Header contract: True exactly when all eight packed BCD nibbles are in 0..9.
- Direct test source(s): `../tests/2021_bcd-validate-u32_test_c.c`, `../tests/oracle/legacy_modules/2021_bcd-validate-u32/tests/test_c.c`

### `codivera_ble_hop_step_u32`

- Header: `include/codivera/ble_hop_step_u32.h`
- Declaration: `bool codivera_ble_hop_step_u32(uint32_t last_unmapped, uint32_t hop_increment, uint32_t *next_unmapped);`
- Header contract: CSA#1 unmapped channel step: (last_unmapped + hop_increment) mod 37. Requires last_unmapped in [0,36], hop_increment in [5,16]. On failure, leaves *next_unmapped unchanged.
- Direct test source(s): `../tests/3154_ble-hop-step-u32_test_rm_ble_hop_step.c`, `../tests/oracle/legacy_modules/3154_ble-hop-step-u32/tests/test_rm_ble_hop_step.c`

### `codivera_can_bitrate_error_ppm_i32`

- Header: `include/codivera/can_bitrate_error_ppm_i32.h`
- Declaration: `bool codivera_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps, int32_t *error_ppm);`
- Header contract: Signed nearest-even ppm error relative to nominal_bps. On failure, *error_ppm is unchanged.
- Direct test source(s): `../tests/3005_can-bitrate-error-ppm-i32_test_bitrate_error.c`, `../tests/oracle/legacy_modules/3005_can-bitrate-error-ppm-i32/tests/test_bitrate_error.c`

### `codivera_can_stuffing_worstcase_u32`

- Header: `include/codivera/can_stuffing_worstcase_u32.h`
- Declaration: `bool codivera_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits);`
- Header contract: Maximum dynamic stuff bits for raw_bits contiguous stuffable bits, starting with no prior run.
- Direct test source(s): `../tests/3008_can-stuffing-worstcase-u32_test_stuffing_bound.c`, `../tests/oracle/legacy_modules/3008_can-stuffing-worstcase-u32/tests/test_stuffing_bound.c`

### `codivera_canfd_crc_bits_u32`

- Header: `include/codivera/canfd_crc_bits_u32.h`
- Declaration: `bool codivera_canfd_crc_bits_u32(uint32_t payload_bytes, uint8_t *crc_sequence_bits);`
- Header contract: Select the CAN FD CRC sequence width from payload bytes (0..64). This returns 17 or 21 polynomial bits only, not the whole CRC field.
- Direct test source(s): `../tests/4009_canfd-crc-bits-u32_test_crc_width.c`

### `codivera_canfd_dlc_to_len_u32`

- Header: `include/codivera/canfd_dlc_to_len_u32.h`
- Declaration: `bool codivera_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);`
- Header contract: Convert CAN FD DLC 0..15 to payload bytes using the standard mapping 0..8 -> 0..8, then 9..15 -> 12,16,20,24,32,48,64. Invalid DLC or NULL output returns false without changing *payload_length.
- Direct test source(s): `../tests/api_canfd_dlc_to_len.c`, `../tests/api_canfd_len_to_dlc.c`

### `codivera_canfd_len_to_dlc_u32`

- Header: `include/codivera/canfd_len_to_dlc_u32.h`
- Declaration: `bool codivera_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);`
- Header contract: Convert an exactly representable CAN FD payload length (0..8, 12, 16, 20, 24, 32, 48, or 64) to its DLC. Other lengths or NULL output fail without changing *dlc.
- Direct test source(s): `../tests/api_canfd_len_to_dlc.c`

### `codivera_checksum_incremental_delta_u32`

- Header: `include/codivera/checksum_incremental_delta_u32.h`
- Declaration: `uint16_t codivera_checksum_incremental_delta_u32(uint16_t checksum, uint32_t old_value, uint32_t new_value);`
- Header contract: Update an Internet one's-complement checksum after replacing one uint32 field. Values are logical big-endian words (high 16 bits first); checksum is the existing checksum for old_value. Unchanged fields preserve the checksum bit pattern. Assumes a valid Internet header with at least one unchanged nonzero word, as required by RFC 1624's dual-zero discussion.
- Direct test source(s): `../tests/2240_checksum-incremental-delta-u32_differential.c`, `../tests/oracle/legacy_modules/2240_checksum-incremental-delta-u32/tests/differential.c`

### `codivera_cobs_encoded_length_u32`

- Header: `include/codivera/cobs_encoded_length_u32.h`
- Declaration: `bool codivera_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header contract: Return the COBS frame body length, excluding the trailing zero delimiter. Length is payload + overhead, with overhead 1 for empty input and 1 + floor((length-1)/254) otherwise. NULL output or uint32 overflow fails without changing *encoded_length.
- Direct test source(s): `../tests/2182_cobs-encoded-length-u32_differential.c`, `../tests/oracle/legacy_modules/2182_cobs-encoded-length-u32/tests/differential.c`

### `codivera_cobs_overhead_u32`

- Header: `include/codivera/cobs_overhead_u32.h`
- Declaration: `bool codivera_cobs_overhead_u32(uint32_t payload_length, uint32_t *overhead);`
- Header contract: Return COBS overhead excluding the trailing zero delimiter: 1 for an empty payload, otherwise 1 + floor((length-1)/254). NULL output fails without changing *overhead.
- Direct test source(s): `../tests/2181_cobs-overhead-u32_differential.c`, `../tests/oracle/legacy_modules/2181_cobs-overhead-u32/tests/differential.c`

### `codivera_complement_code_decode_u32`

- Header: `include/codivera/complement_code_decode_u32.h`
- Declaration: `bool codivera_complement_code_decode_u32(uint32_t codeword, uint16_t *payload);`
- Header contract: Decode low-half payload only when the high half is its bitwise inverse. False for invalid codewords or a null output; failure preserves *payload.
- Direct test source(s): `../tests/2260_complement-code-decode-u32_differential.c`, `../tests/oracle/legacy_modules/2260_complement-code-decode-u32/tests/differential.c`

### `codivera_complement_code_validate_u32`

- Header: `include/codivera/complement_code_validate_u32.h`
- Declaration: `bool codivera_complement_code_validate_u32(uint32_t codeword);`
- Header contract: A uint32 codeword is valid when its two uint16 halves are complements. The predicate is independent of which half stores the data.
- Direct test source(s): `../tests/2259_complement-code-validate-u32_differential.c`, `../tests/oracle/legacy_modules/2259_complement-code-validate-u32/tests/differential.c`

### `codivera_cpx_symbol_distance_q`

- Header: `include/codivera/cpx_symbol_distance_q.h`
- Declaration: `bool codivera_cpx_symbol_distance_q(codivera_cpx_q a, codivera_cpx_q b, uint64_t *distance);`
- Header contract: Nearest-integer Euclidean distance in raw component-code units. Both inputs must use the same Q scale. Null output fails without changing *distance.
- Direct test source(s): `../tests/3312_cpx-symbol-distance-q_differential.c`, `../tests/3312_cpx-symbol-distance-q_test_distance.c`, `../tests/oracle/legacy_modules/3312_cpx-symbol-distance-q/tests/differential.c`, `../tests/oracle/legacy_modules/3312_cpx-symbol-distance-q/tests/test_distance.c`

### `codivera_escape_count_u32`

- Header: `include/codivera/escape_count_u32.h`
- Declaration: `bool codivera_escape_count_u32(const uint8_t *data, size_t length, const uint8_t escape_bitmap[32], uint32_t *count);`
- Header contract: Count input bytes selected by the 256-bit bitmap (byte value n is selected by bit n). escape_bitmap and count are required; data may be NULL only for length zero. A count exceeding UINT32_MAX fails without changing *count.
- Direct test source(s): `../tests/2185_escape-count-u32_differential.c`, `../tests/oracle/legacy_modules/2185_escape-count-u32/tests/differential.c`

### `codivera_gnss_tow_delta_u32`

- Header: `include/codivera/gnss_tow_delta_u32.h`
- Declaration: `uint32_t codivera_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds);`
- Header contract: Forward delta in integer seconds on a 604800-second GNSS week ring.
- Direct test source(s): `../tests/api_gnss_tow.c`

### `codivera_gnss_tow_wrap_u32`

- Header: `include/codivera/gnss_tow_wrap_u32.h`
- Declaration: `uint32_t codivera_gnss_tow_wrap_u32(uint32_t seconds);`
- Header contract: Normalize integer seconds-of-week to [0, 604800).
- Direct test source(s): `../tests/api_gnss_tow.c`

### `codivera_i2c_address7_validate_u32`

- Header: `include/codivera/i2c_address7_validate_u32.h`
- Declaration: `bool codivera_i2c_address7_validate_u32(uint32_t address);`
- Header contract: Return true exactly when address fits the seven-bit field 0..127. Reserved I2C addresses are included; this checks field width only.
- Direct test source(s): `../tests/protocol_validation_differential.c`; `../tests/oracle/legacy_modules/3090_i2c-address7-validate-u32/tests/test_address7.c`

### `codivera_ieee154_beacon_interval_u32`

- Header: `include/codivera/ieee154_beacon_interval_u32.h`
- Declaration: `bool codivera_ieee154_beacon_interval_u32(uint8_t beacon_order, uint32_t *interval_symbols);`
- Header contract: Return beacon interval in PHY symbols for BO 0..14. BO=15 denotes non-beacon mode and returns false without writing out.
- Direct test source(s): `../tests/api_ieee154_beacon_interval.c`

### `codivera_ieee154_frame_airtime_u32`

- Header: `include/codivera/ieee154_frame_airtime_u32.h`
- Declaration: `bool codivera_ieee154_frame_airtime_u32(uint32_t psdu_octets, uint32_t *airtime_us);`
- Header contract: Legacy 2.4 GHz O-QPSK PHY only. PSDU length is 0..127 octets. Returns total PPDU airtime in integer microseconds.
- Direct test source(s): `../tests/3162_ieee154-frame-airtime-u32_test_rm_ieee154_frame_airtime.c`, `../tests/oracle/legacy_modules/3162_ieee154-frame-airtime-u32/tests/test_rm_ieee154_frame_airtime.c`

### `codivera_ieee154_superframe_slot_u32`

- Header: `include/codivera/ieee154_superframe_slot_u32.h`
- Declaration: `bool codivera_ieee154_superframe_slot_u32(uint8_t superframe_order, uint32_t *slot_symbols);`
- Header contract: Return active superframe slot length in symbols for SO 0..14. SO=15 has no active superframe and returns false without writing out.
- Direct test source(s): `../tests/api_ieee154_superframe_slot.c`

### `codivera_ipv4_common_prefix_u32`

- Header: `include/codivera/ipv4_common_prefix_u32.h`
- Declaration: `uint8_t codivera_ipv4_common_prefix_u32(uint32_t a, uint32_t b);`
- Header contract: Count equal most-significant bits of two network-order numeric IPv4 values. Returns a value from 0 to 32; equal addresses return 32.
- Direct test source(s): `../tests/4099_ipv4-common-prefix-u32_test_candidate.c`, `../tests/oracle/legacy_modules/4099_ipv4-common-prefix-u32/tests/test_candidate.c`

### `codivera_ipv4_is_linklocal_bool`

- Header: `include/codivera/ipv4_is_linklocal_bool.h`
- Declaration: `bool codivera_ipv4_is_linklocal_bool(uint32_t address);`
- Header contract: True for the IPv4 link-local address-space block 169.254.0.0/16.
- Direct test source(s): `../tests/4091_ipv4-is-linklocal-bool_test_candidate.c`, `../tests/oracle/legacy_modules/4091_ipv4-is-linklocal-bool/tests/test_candidate.c`

### `codivera_ipv4_is_loopback_bool`

- Header: `include/codivera/ipv4_is_loopback_bool.h`
- Declaration: `bool codivera_ipv4_is_loopback_bool(uint32_t address);`
- Header contract: True for IPv4 loopback address-space values (127.0.0.0/8).
- Direct test source(s): `../tests/4090_ipv4-is-loopback-bool_test_candidate.c`, `../tests/oracle/legacy_modules/4090_ipv4-is-loopback-bool/tests/test_candidate.c`

### `codivera_ipv4_is_multicast_bool`

- Header: `include/codivera/ipv4_is_multicast_bool.h`
- Declaration: `bool codivera_ipv4_is_multicast_bool(uint32_t address);`
- Header contract: True for IPv4 multicast address-space values (224.0.0.0/4).
- Direct test source(s): `../tests/4089_ipv4-is-multicast-bool_test_candidate.c`, `../tests/oracle/legacy_modules/4089_ipv4-is-multicast-bool/tests/test_candidate.c`

### `codivera_ipv4_is_private_bool`

- Header: `include/codivera/ipv4_is_private_bool.h`
- Declaration: `bool codivera_ipv4_is_private_bool(uint32_t address);`
- Header contract: True only for the three RFC 1918 private-use IPv4 address blocks.
- Direct test source(s): `../tests/4088_ipv4-is-private-bool_test_candidate.c`, `../tests/oracle/legacy_modules/4088_ipv4-is-private-bool/tests/test_candidate.c`

### `codivera_ipv4_mask_from_prefix_u32`

- Header: `include/codivera/ipv4_mask_from_prefix_u32.h`
- Declaration: `bool codivera_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask);`
- Header contract: Build a network-order IPv4 mask from a CIDR prefix length in [0, 32].
- Direct test source(s): `../tests/4081_ipv4-mask-from-prefix-u32_test_candidate.c`, `../tests/oracle/legacy_modules/4081_ipv4-mask-from-prefix-u32/tests/test_candidate.c`

### `codivera_ipv4_range_size_u32`

- Header: `include/codivera/ipv4_range_size_u32.h`
- Declaration: `bool codivera_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count);`
- Header contract: Count addresses in the ordered inclusive range [first, last].
- Direct test source(s): `../tests/4093_ipv4-range-size-u32_test_candidate.c`, `../tests/oracle/legacy_modules/4093_ipv4-range-size-u32/tests/test_candidate.c`

### `codivera_lin_checksum_classic_u32`

- Header: `include/codivera/lin_checksum_classic_u32.h`
- Declaration: `bool codivera_lin_checksum_classic_u32(const uint8_t *data, size_t length, uint32_t *checksum);`
- Header contract: LIN classic checksum: inverted end-around-carry sum of 1..8 data bytes. PID is not included. Failure leaves *checksum unchanged.
- Direct test source(s): `../tests/3021_lin-checksum-classic-u32_test_checksum.c`, `../tests/oracle/legacy_modules/3021_lin-checksum-classic-u32/tests/test_checksum.c`

### `codivera_lin_checksum_enhanced_u32`

- Header: `include/codivera/lin_checksum_enhanced_u32.h`
- Declaration: `bool codivera_lin_checksum_enhanced_u32(uint8_t protected_id, const uint8_t *data, size_t length, uint32_t *checksum);`
- Header contract: LIN enhanced checksum over protected_id followed by 1..8 data bytes. Failure leaves *checksum unchanged.
- Direct test source(s): `../tests/3022_lin-checksum-enhanced-u32_test_checksum.c`, `../tests/oracle/legacy_modules/3022_lin-checksum-enhanced-u32/tests/test_checksum.c`

### `codivera_lin_pid_parity_u32`

- Header: `include/codivera/lin_pid_parity_u32.h`
- Declaration: `bool codivera_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id);`
- Header contract: Encode a six-bit LIN frame ID with its P0/P1 parity bits. Failure preserves output.
- Direct test source(s): `../tests/3023_lin-pid-parity-u32_test_pid.c`, `../tests/3024_lin-pid-validate-u32_test_validate.c`, `../tests/oracle/legacy_modules/3023_lin-pid-parity-u32/tests/test_pid.c`, `../tests/oracle/legacy_modules/3024_lin-pid-validate-u32/tests/test_validate.c`

### `codivera_lin_pid_validate_u32`

- Header: `include/codivera/lin_pid_validate_u32.h`
- Declaration: `bool codivera_lin_pid_validate_u32(uint32_t protected_id);`
- Header contract: Return whether a uint32 value is a parity-valid one-byte LIN protected ID.
- Direct test source(s): `../tests/3024_lin-pid-validate-u32_test_validate.c`, `../tests/oracle/legacy_modules/3024_lin-pid-validate-u32/tests/test_validate.c`

### `codivera_lin_wakeup_pulse_check_u32`

- Header: `include/codivera/lin_wakeup_pulse_check_u32.h`
- Declaration: `bool codivera_lin_wakeup_pulse_check_u32(uint32_t dominant_us);`
- Header contract: Return true when the dominant pulse duration is inclusively within 250..5000 microseconds.
- Direct test source(s): `../tests/protocol_validation_differential.c`; `../tests/oracle/legacy_modules/3039_lin-wakeup-pulse-check-u32/tests/test_wakeup.c`

### `codivera_load_be16_u32`

- Header: `include/codivera/load_be16_u32.h`
- Declaration: `bool codivera_load_be16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first two bytes as one big-endian unsigned integer. Requires data, value and length >= 2; failure leaves *value unchanged.
- Direct test source(s): `../tests/2165_load-be16-u32_differential.c`, `../tests/oracle/legacy_modules/2165_load-be16-u32/tests/differential.c`

### `codivera_load_be24_u32`

- Header: `include/codivera/load_be24_u32.h`
- Declaration: `bool codivera_load_be24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first three bytes as one big-endian unsigned integer. Requires data, value and length >= 3; failure leaves *value unchanged.
- Direct test source(s): `../tests/2167_load-be24-u32_differential.c`, `../tests/oracle/legacy_modules/2167_load-be24-u32/tests/differential.c`

### `codivera_load_be32_u32`

- Header: `include/codivera/load_be32_u32.h`
- Declaration: `bool codivera_load_be32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first four bytes as one big-endian uint32_t. Requires data, value and length >= 4; failure leaves *value unchanged.
- Direct test source(s): `../tests/2169_load-be32-u32_differential.c`, `../tests/oracle/legacy_modules/2169_load-be32-u32/tests/differential.c`

### `codivera_load_le16_u32`

- Header: `include/codivera/load_le16_u32.h`
- Declaration: `bool codivera_load_le16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first two bytes as one little-endian unsigned integer. Requires data, value and length >= 2; failure leaves *value unchanged.
- Direct test source(s): `../tests/2166_load-le16-u32_differential.c`, `../tests/oracle/legacy_modules/2166_load-le16-u32/tests/differential.c`

### `codivera_load_le24_u32`

- Header: `include/codivera/load_le24_u32.h`
- Declaration: `bool codivera_load_le24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first three bytes as one little-endian unsigned integer. Requires data, value and length >= 3; failure leaves *value unchanged.
- Direct test source(s): `../tests/2168_load-le24-u32_differential.c`, `../tests/oracle/legacy_modules/2168_load-le24-u32/tests/differential.c`

### `codivera_load_le32_u32`

- Header: `include/codivera/load_le32_u32.h`
- Declaration: `bool codivera_load_le32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: Read the first four bytes as one little-endian uint32_t. Requires data, value and length >= 4; failure leaves *value unchanged.
- Direct test source(s): `../tests/2170_load-le32-u32_differential.c`, `../tests/oracle/legacy_modules/2170_load-le32-u32/tests/differential.c`

### `codivera_lora_lowdatarate_flag_u32`

- Header: `include/codivera/lora_lowdatarate_flag_u32.h`
- Declaration: `bool codivera_lora_lowdatarate_flag_u32(uint8_t spreading_factor, uint32_t bandwidth_hz, uint32_t *low_data_rate_optimize);`
- Header contract: Set required to 1 iff LoRa symbol duration 2^SF/BW exceeds 16 ms. SF valid 6..12; bandwidth_hz must be nonzero.
- Direct test source(s): `../tests/api_lora_lowdatarate_flag.c`

### `codivera_lora_payload_symbols_u32`

- Header: `include/codivera/lora_payload_symbols_u32.h`
- Declaration: `bool codivera_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor, uint8_t coding_rate, bool crc_enabled, bool implicit_header, bool low_data_rate_optimize, uint32_t *payload_symbols);`
- Header contract: SX1276 LoRa payload symbols, payload length 0..255 bytes, SF 6..12, CR 1..4 (4/(4+CR)); SF6 requires implicit header. DE, CRC and IH are register-style booleans. False leaves output unchanged.
- Direct test source(s): `../tests/api_lora_payload_symbols.c`

### `codivera_lora_symbol_count_limit_u32`

- Header: `include/codivera/lora_symbol_count_limit_u32.h`
- Declaration: `bool codivera_lora_symbol_count_limit_u32(uint32_t requested_symbols, uint32_t *validated_symbols);`
- Header contract: Validate SX1276/77/78/79 LoRa single-RX preamble-search timeout symbols. The valid operational range is inclusive [4,1023]. On false, output is untouched. This does not validate payload symbol counts or other radios.
- Direct test source(s): `../tests/3196_lora-symbol-count-limit-u32_timeout_differential.c`, `../tests/oracle/legacy_modules/3196_lora-symbol-count-limit-u32/tests/timeout_differential.c`

### `codivera_majority_decode5_u32`

- Header: `include/codivera/majority_decode5_u32.h`
- Declaration: `uint32_t codivera_majority_decode5_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);`
- Header contract: Bitwise majority vote among five redundant uint32_t replicas. This is not a numerical median and does not report disagreement.
- Direct test source(s): `../tests/2248_majority-decode5-u32_differential.c`, `../tests/oracle/legacy_modules/2248_majority-decode5-u32/tests/differential.c`

### `codivera_majority_decode7_u32`

- Header: `include/codivera/majority_decode7_u32.h`
- Declaration: `uint32_t codivera_majority_decode7_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g);`
- Header contract: Bitwise majority vote among seven redundant uint32_t replicas. This is not a numerical median and does not report disagreement.
- Direct test source(s): `../tests/2249_majority-decode7-u32_differential.c`, `../tests/oracle/legacy_modules/2249_majority-decode7-u32/tests/differential.c`

### `codivera_modbus_silent_interval_u32`

- Header: `include/codivera/modbus_silent_interval_u32.h`
- Declaration: `bool codivera_modbus_silent_interval_u32(uint32_t baud, uint32_t *interval_us);`
- Header contract: Return the Modbus serial-line guide's recommended RTU t3.5 interval in us. For baud <= 19200 this is ceil(38,500,000 / baud); above that it is 1750 us. A zero baud or null output returns false without modifying the output.
- Direct test source(s): `../tests/4026_modbus-silent-interval-u32_test_rm_modbus_silent_interval_u32.c`, `../tests/oracle/legacy_modules/4026_modbus-silent-interval-u32/tests/test_rm_modbus_silent_interval_u32.c`

### `codivera_mqtt_remaining_length_bytes_u32`

- Header: `include/codivera/mqtt_remaining_length_bytes_u32.h`
- Declaration: `bool codivera_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes);`
- Header contract: Return the canonical MQTT Variable Byte Integer length (1..4 bytes). Values above 268435455 and null output are rejected; output is unchanged.
- Direct test source(s): `../tests/4141_mqtt-remaining-length-bytes-u32_differential.c`, `../tests/oracle/legacy_modules/4141_mqtt-remaining-length-bytes-u32/tests/differential.c`

### `codivera_mu_law_decode_q15`

- Header: `include/codivera/mu_law_decode_q15.h`
- Declaration: `int16_t codivera_mu_law_decode_q15(uint8_t code);`
- Header contract: Decode any mu-law octet into a signed linear int16 sample. Every 8-bit pattern is valid; decoded magnitudes are at most 32124.
- Direct test source(s): `../tests/mu_law_decode_q15_test.c`, `../tests/oracle/legacy_modules/1090_mu-law-decode-q/tests/test_mu_law_decode.c`

### `codivera_mu_law_encode_q15`

- Header: `include/codivera/mu_law_encode_q15.h`
- Declaration: `uint8_t codivera_mu_law_encode_q15(int16_t pcm_q15);`
- Header contract: Encode any signed int16 linear PCM/Q15 sample into one mu-law octet. The encoder clips magnitude to 32635 before applying the standard 0x84 bias.
- Direct test source(s): `../tests/mu_law_encode_q15_test.c`, `../tests/oracle/legacy_modules/1089_mu-law-encode-q/tests/test_mu_law.c`

### `codivera_onewire_crc8_step_u32`

- Header: `include/codivera/onewire_crc8_step_u32.h`
- Declaration: `bool codivera_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte, uint32_t *updated_crc);`
- Header contract: Update a CRC-8/MAXIM-DOW (Dallas/Maxim, reflected polynomial 0x8C) state with one byte. crc and data_byte must fit uint8_t; NULL output or out-of-range input fails without changing *updated_crc.
- Direct test source(s): `../tests/protocol_validation_differential.c`; `../tests/oracle/legacy_modules/3110_onewire-crc8-step-u32/tests/emit_crc8.c`, `../tests/oracle/legacy_modules/3110_onewire-crc8-step-u32/tests/test_crc8.c`

### `codivera_onewire_rom_validate_u32`

- Header: `include/codivera/onewire_rom_validate_u32.h`
- Declaration: `bool codivera_onewire_rom_validate_u32(uint32_t rom_low, uint32_t rom_high);`
- Header contract: Validate the Dallas/Maxim CRC-8 of a 64-bit ROM code. rom_low contains ROM bytes 0..3, least-significant byte first; rom_high contains bytes 4..7, least-significant byte first, with byte 7 holding the CRC.
- Direct test source(s): `../tests/3112_onewire-rom-validate-u32_test_rom.c`, `../tests/oracle/legacy_modules/3112_onewire-rom-validate-u32/tests/test_rom.c`

### `codivera_onewire_search_branch_u32`

- Header: `include/codivera/onewire_search_branch_u32.h`
- Declaration: `bool codivera_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit, uint32_t discrepancy_direction, uint32_t *direction);`
- Header contract: Choose a 1-Wire Search ROM branch. Inputs must be bits; the 1/1 pair is invalid. On a 0/0 discrepancy use discrepancy_direction; otherwise choose id_bit. Invalid inputs or NULL output fail without changing *direction.
- Direct test source(s): `../tests/3114_onewire-search-branch-u32_test_branch.c`, `../tests/oracle/legacy_modules/3114_onewire-search-branch-u32/tests/test_branch.c`

### `codivera_onewire_search_discrepancy_u32`

- Header: `include/codivera/onewire_search_discrepancy_u32.h`
- Declaration: `bool codivera_onewire_search_discrepancy_u32(uint32_t bit_number, uint32_t last_discrepancy, uint32_t previous_rom_bit, uint32_t *direction);`
- Header contract: Select a search direction for bit_number 1..64 from last_discrepancy (0..64) and the previous ROM bit (0 or 1): retain the prior bit before the last discrepancy, choose 1 at it, and choose 0 after it. Invalid inputs or NULL output fail without changing *direction.
- Direct test source(s): `../tests/3115_onewire-search-discrepancy-u32_test_discrepancy.c`, `../tests/oracle/legacy_modules/3115_onewire-search-discrepancy-u32/tests/test_discrepancy.c`

### `codivera_onewire_write0_window_u32`

- Header: `include/codivera/onewire_write0_window_u32.h`
- Declaration: `bool codivera_onewire_write0_window_u32(uint32_t low_us);`
- Header contract: Return true when the standard-speed DS18B20 write-0 low pulse is within the inclusive 60..120 microsecond window.
- Direct test source(s): `../tests/protocol_validation_differential.c`; `../tests/oracle/legacy_modules/3104_onewire-write0-window-u32/tests/test_write0.c`

### `codivera_pack_fixed_width_u32`

- Header: `include/codivera/pack_fixed_width_u32.h`
- Declaration: `bool codivera_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width, uint8_t *bytes,size_t capacity,size_t *written);`
- Header contract: Pack count values into little-endian bit order using width 0..32 bits per value. Requires count>0, values/written non-NULL, sufficient capacity, and values <= the width mask (all zero at width 0). The values, bytes and written regions must not overlap. Failure leaves bytes and *written intact.
- Direct test source(s): `../tests/0959_pack-fixed-width-u32_test_pack_fixed_width.c`, `../tests/oracle/legacy_modules/0959_pack-fixed-width-u32/tests/test_pack_fixed_width.c`

### `codivera_pack_u16_pair_u32`

- Header: `include/codivera/pack_u16_pair_u32.h`
- Declaration: `uint32_t codivera_pack_u16_pair_u32(uint16_t high, uint16_t low);`
- Header contract: Place high in bits 31..16 and low in bits 15..0.
- Direct test source(s): `../tests/2139_pack-u16-pair-u32_differential.c`, `../tests/oracle/legacy_modules/2139_pack-u16-pair-u32/tests/differential.c`

### `codivera_packet_success_streak_u32`

- Header: `include/codivera/packet_success_streak_u32.h`
- Declaration: `uint32_t codivera_packet_success_streak_u32(bool packet_succeeded, uint32_t previous_streak);`
- Header contract: Return updated consecutive-success count: failure resets, success saturates.
- Direct test source(s): `../tests/3252_packet-success-streak-u32_test_streak.c`, `../tests/oracle/legacy_modules/3252_packet-success-streak-u32/tests/test_streak.c`

### `codivera_rgb565_pack_u32`

- Header: `include/codivera/rgb565_pack_u32.h`
- Declaration: `uint32_t codivera_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue);`
- Header contract: Pack RGB888 byte channels into an RGB565 pixel in bits 15..0.
- Direct test source(s): `../tests/3611_rgb565-pack-u32_test_exhaustive.c`, `../tests/oracle/legacy_modules/3611_rgb565-pack-u32/tests/test_exhaustive.c`

### `codivera_rgb565_unpack_b_u8`

- Header: `include/codivera/rgb565_unpack_b_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_b_u8(uint32_t pixel);`
- Header contract: Extract RGB565 blue and expand B5 to U8 by bit replication.
- Direct test source(s): `../tests/3614_rgb565-unpack-b-u8_test_exhaustive.c`, `../tests/oracle/legacy_modules/3614_rgb565-unpack-b-u8/tests/test_exhaustive.c`

### `codivera_rgb565_unpack_g_u8`

- Header: `include/codivera/rgb565_unpack_g_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_g_u8(uint32_t pixel);`
- Header contract: Extract RGB565 green and expand G6 to U8 by bit replication.
- Direct test source(s): `../tests/3613_rgb565-unpack-g-u8_test_exhaustive.c`, `../tests/oracle/legacy_modules/3613_rgb565-unpack-g-u8/tests/test_exhaustive.c`

### `codivera_rgb565_unpack_r_u8`

- Header: `include/codivera/rgb565_unpack_r_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_r_u8(uint32_t pixel);`
- Header contract: Extract RGB565 red and expand R5 to U8 by bit replication.
- Direct test source(s): `../tests/3612_rgb565-unpack-r-u8_test_exhaustive.c`, `../tests/oracle/legacy_modules/3612_rgb565-unpack-r-u8/tests/test_exhaustive.c`

### `codivera_rgb_to_hsl_q`

- Header: `include/codivera/rgb_to_hsl_q.h`
- Declaration: `bool codivera_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsl_q16_t *hsl);`
- Header contract: Convert encoded U8 RGB components to HSL. NULL output fails unchanged.
- Direct test source(s): `../tests/3625_rgb-to-hsl-q_exhaustive.c`, `../tests/oracle/legacy_modules/3625_rgb-to-hsl-q/tests/exhaustive.c`

### `codivera_rgb_to_hsv_q`

- Header: `include/codivera/rgb_to_hsv_q.h`
- Declaration: `bool codivera_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsv_q16_t *hsv);`
- Header contract: Convert encoded U8 RGB codes directly to normalized Q16.16 HSV. Null output returns false without writing.
- Direct test source(s): `../tests/3623_rgb-to-hsv-q_exhaustive.c`, `../tests/oracle/legacy_modules/3623_rgb-to-hsv-q/tests/exhaustive.c`

### `codivera_rll_violation_count_u32`

- Header: `include/codivera/rll_violation_count_u32.h`
- Declaration: `bool codivera_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k, uint8_t *violation_count);`
- Header contract: Scan word from bit 0 to bit 31 and count consecutive-one pairs whose intervening zero run is outside [d,k]. Leading/trailing zero runs are not counted. Requires d<k and non-NULL output; failure leaves it unchanged.
- Direct test source(s): `../tests/2211_rll-violation-count-u32_differential.c`, `../tests/oracle/legacy_modules/2211_rll-violation-count-u32/tests/differential.c`

### `codivera_slip_encoded_length_u32`

- Header: `include/codivera/slip_encoded_length_u32.h`
- Declaration: `bool codivera_slip_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header contract: Return worst-case SLIP buffer size: two bytes per payload byte plus one END delimiter. Reject NULL output or uint32 overflow; failure unchanged.
- Direct test source(s): `../tests/2183_slip-encoded-length-u32_differential.c`, `../tests/oracle/legacy_modules/2183_slip-encoded-length-u32/tests/differential.c`

### `codivera_spi_cs_setup_ticks_u32`

- Header: `include/codivera/spi_cs_setup_ticks_u32.h`
- Declaration: `bool codivera_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz, uint32_t *ticks);`
- Header contract: Convert setup_ns at timer_hz to minimum whole ticks, rounding upward. timer_hz must be nonzero and ticks non-NULL; failure leaves *ticks intact.
- Direct test source(s): `../tests/protocol_validation_differential.c`; `../tests/oracle/legacy_modules/3068_spi-cs-setup-ticks-u32/tests/test_setup.c`

### `codivera_store_be16_u32`

- Header: `include/codivera/store_be16_u32.h`
- Declaration: `bool codivera_store_be16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as two big-endian bytes. Requires data, length >= 2 and value <= 65535; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2171_store-be16-u32_differential.c`, `../tests/oracle/legacy_modules/2171_store-be16-u32/tests/differential.c`

### `codivera_store_be24_u32`

- Header: `include/codivera/store_be24_u32.h`
- Declaration: `bool codivera_store_be24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as three big-endian bytes. Requires data, length >= 3 and value <= 0xFFFFFF; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2173_store-be24-u32_differential.c`, `../tests/oracle/legacy_modules/2173_store-be24-u32/tests/differential.c`

### `codivera_store_be32_u32`

- Header: `include/codivera/store_be32_u32.h`
- Declaration: `bool codivera_store_be32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as four big-endian bytes. Requires data and length >= 4; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2175_store-be32-u32_differential.c`, `../tests/oracle/legacy_modules/2175_store-be32-u32/tests/differential.c`

### `codivera_store_le16_u32`

- Header: `include/codivera/store_le16_u32.h`
- Declaration: `bool codivera_store_le16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as two little-endian bytes. Requires data, length >= 2 and value <= 65535; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2172_store-le16-u32_differential.c`, `../tests/oracle/legacy_modules/2172_store-le16-u32/tests/differential.c`

### `codivera_store_le24_u32`

- Header: `include/codivera/store_le24_u32.h`
- Declaration: `bool codivera_store_le24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as three little-endian bytes. Requires data, length >= 3 and value <= 0xFFFFFF; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2174_store-le24-u32_differential.c`, `../tests/oracle/legacy_modules/2174_store-le24-u32/tests/differential.c`

### `codivera_store_le32_u32`

- Header: `include/codivera/store_le32_u32.h`
- Declaration: `bool codivera_store_le32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: Store value as four little-endian bytes. Requires data and length >= 4; failure leaves the buffer unchanged.
- Direct test source(s): `../tests/2176_store-le32-u32_differential.c`, `../tests/oracle/legacy_modules/2176_store-le32-u32/tests/differential.c`

### `codivera_table_spacing_max_i32`

- Header: `include/codivera/table_spacing_max_i32.h`
- Declaration: `bool codivera_table_spacing_max_i32(const int32_t *values, size_t count, uint32_t *maximum_gap);`
- Header contract: Find the largest adjacent gap in a nondecreasing int32 table (duplicates allowed). Requires >=2 entries and non-NULL pointers; failure unchanged.
- Direct test source(s): `../tests/0856_table-spacing-max-i32_test_spacing.c`, `../tests/oracle/legacy_modules/0856_table-spacing-max-i32/tests/test_spacing.c`

### `codivera_table_spacing_min_i32`

- Header: `include/codivera/table_spacing_min_i32.h`
- Declaration: `bool codivera_table_spacing_min_i32(const int32_t *values, size_t count, uint32_t *minimum_gap);`
- Header contract: Find the smallest adjacent gap in a nondecreasing int32 table (duplicates allowed). Requires >=2 entries and non-NULL pointers; failure unchanged.
- Direct test source(s): `../tests/0855_table-spacing-min-i32_test_spacing.c`, `../tests/oracle/legacy_modules/0855_table-spacing-min-i32/tests/test_spacing.c`

### `codivera_table_uniform_step_i32`

- Header: `include/codivera/table_uniform_step_i32.h`
- Declaration: `bool codivera_table_uniform_step_i32(const int32_t *values, size_t count, uint32_t *step);`
- Header contract: Check for a constant adjacent difference in a nondecreasing int32 table (zero step allowed). Requires >=2 entries; failure leaves *step unchanged.
- Direct test source(s): `../tests/0857_table-uniform-step-i32_test_uniform.c`, `../tests/oracle/legacy_modules/0857_table-uniform-step-i32/tests/test_uniform.c`

### `codivera_table_validate_monotonic_i32`

- Header: `include/codivera/table_validate_monotonic_i32.h`
- Declaration: `bool codivera_table_validate_monotonic_i32(const int32_t *values, size_t count);`
- Header contract: Return true only for a strictly increasing sequence. Zero count is valid, including values == NULL; NULL with nonzero count is invalid.
- Direct test source(s): `../tests/0854_table-validate-monotonic-i32_test_validate.c`, `../tests/oracle/legacy_modules/0854_table-validate-monotonic-i32/tests/test_validate.c`

### `codivera_tcpseq_sack_span_u32`

- Header: `include/codivera/tcpseq_sack_span_u32.h`
- Declaration: `bool codivera_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span);`
- Header contract: Return the non-empty forward half-open SACK span [left,right) modulo 2^32. Reject zero, backward, and half-range-or-longer spans; preserve output.
- Direct test source(s): `../tests/4109_tcpseq-sack-span-u32_test_candidate.c`, `../tests/oracle/legacy_modules/4109_tcpseq-sack-span-u32/tests/test_candidate.c`

### `codivera_udp_checksum_span_u32`

- Header: `include/codivera/udp_checksum_span_u32.h`
- Declaration: `bool codivera_udp_checksum_span_u32(uint8_t ip_version, const uint8_t *source_address, const uint8_t *destination_address, const uint8_t *udp_segment, size_t udp_segment_length, uint32_t *out_checksum);`
- Header contract: Compute the RFC 768 UDP checksum over a complete UDP segment span.  ip_version must be 4 or 6. source_address and destination_address point to 4-byte IPv4 or 16-byte IPv6 addresses accordingly. udp_segment contains the UDP header and data; its UDP Length field must equal udp_segment_length. The checksum field in the input segment is ignored (treated as zero). Non-jumbogram packets only: segment length is 8..65515 for IPv4 and 8..65535 for IPv6. The output is the network checksum value in the low 16 bits; a computed zero is encoded as 0xffff as required by UDP. Inputs are read-only. out_checksum must not overlap an input span. Failure leaves *out_checksum unchanged.
- Direct test source(s): `../tests/4136_udp-checksum-span-u32_test_udp_checksum.c`, `../tests/oracle/legacy_modules/4136_udp-checksum-span-u32/tests/test_udp_checksum.c`

### `codivera_udp_payload_max_u32`

- Header: `include/codivera/udp_payload_max_u32.h`
- Declaration: `bool codivera_udp_payload_max_u32(uint32_t mtu_bytes, uint32_t ip_version, uint32_t ip_header_bytes, uint32_t *max_payload_bytes);`
- Header contract: Compute the largest UDP data payload fitting one non-fragmented, non-jumbogram IP packet. mtu_bytes is an L3 packet budget. ip_header_bytes is the complete IP header chain up to (but not including) UDP: IPv4 options and IPv6 extension headers are included. IPv4 headers must be 20..60 bytes and a multiple of four; IPv6 headers must be at least 40 bytes. A zero-byte UDP payload is valid when exactly the headers fit. False for invalid inputs or a null output; on failure, *max_payload_bytes is unchanged.
- Direct test source(s): `../tests/4121_udp-payload-max-u32_test_payload_max.c`, `../tests/oracle/legacy_modules/4121_udp-payload-max-u32/tests/test_payload_max.c`

### `codivera_unpack_fixed_width_u32`

- Header: `include/codivera/unpack_fixed_width_u32.h`
- Declaration: `bool codivera_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count, uint8_t width,size_t count,uint32_t *values, size_t capacity);`
- Header contract: Unpack exactly count values from little-endian bit order at width 0..32. Requires count>0, capacity>=count, exact encoded byte_count, zero unused high padding bits, and non-NULL values (bytes may be NULL only at width 0). bytes and values must not overlap. Invalid input fails before writes.
- Direct test source(s): `../tests/0960_unpack-fixed-width-u32_test_unpack_fixed_width.c`, `../tests/oracle/legacy_modules/0960_unpack-fixed-width-u32/tests/test_unpack_fixed_width.c`

### `codivera_usb_endpoint_interval_u32`

- Header: `include/codivera/usb_endpoint_interval_u32.h`
- Declaration: `bool codivera_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type, uint32_t b_interval, uint32_t *interval_us);`
- Header contract: Convert supported USB periodic-endpoint bInterval to microseconds. speed codes: 1 low, 2 full, 3 high; type codes: 1 interrupt, 2 isochronous. Unsupported combinations or invalid descriptor values fail unchanged.
- Direct test source(s): `../tests/3123_usb-endpoint-interval-u32_test_endpoint_interval.c`, `../tests/oracle/legacy_modules/3123_usb-endpoint-interval-u32/tests/test_endpoint_interval.c`

### `codivera_usb_frame_number_delta_u32`

- Header: `include/codivera/usb_frame_number_delta_u32.h`
- Declaration: `bool codivera_usb_frame_number_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header contract: Return forward modulo-2048 frame delta [0,2047]. Inputs must be <2048; invalid inputs or NULL output fail unchanged. Full wraps are ambiguous.
- Direct test source(s): `../tests/3124_usb-frame-number-delta-u32_test_frame_delta.c`, `../tests/oracle/legacy_modules/3124_usb-frame-number-delta-u32/tests/test_frame_delta.c`

### `codivera_usb_microframe_delta_u32`

- Header: `include/codivera/usb_microframe_delta_u32.h`
- Declaration: `bool codivera_usb_microframe_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header contract: Return forward modulo-16384 delta between 14-bit FRINDEX values. Inputs must be <=0x3FFF; invalid values or NULL output fail unchanged. Full wraps cannot be detected from these values alone.
- Direct test source(s): `../tests/3125_usb-microframe-delta-u32_test_microframe_delta.c`, `../tests/oracle/legacy_modules/3125_usb-microframe-delta-u32/tests/test_microframe_delta.c`
