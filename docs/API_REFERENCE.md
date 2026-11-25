# Codivera API Reference

## Scope

This index lists the declarations installed by the library. Signatures and function-specific comments are read from the public headers. A header without a detailed contract comment does not specify every invalid-input, aliasing, or failure guarantee; do not infer those from the function name.

**Public callable functions: 96.** The additional `cpx_q.h` header declares a value type, not a callable API.

## Functions

### `codivera_a_law_decode_q15_experiment`

- Header: `include/codivera/a_law_decode_q.h`
- Declaration: `int16_t codivera_a_law_decode_q15_experiment(uint8_t code);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_a_law_encode_q15_experiment`

- Header: `include/codivera/a_law_encode_q.h`
- Declaration: `uint8_t codivera_a_law_encode_q15_experiment(int16_t pcm_q15);`
- Header contract: Encode signed Q15 / PCM16 sample into one G.711 A-law octet.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_add_u32`

- Header: `include/codivera/bcd_add_u32.h`
- Declaration: `bool codivera_bcd_add_u32(uint32_t a, uint32_t b, uint32_t *sum);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 2 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_clamp_u32`

- Header: `include/codivera/bcd_clamp_u32.h`
- Declaration: `bool codivera_bcd_clamp_u32(uint32_t value, uint32_t lower, uint32_t upper, uint32_t *result);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_compare_u32`

- Header: `include/codivera/bcd_compare_u32.h`
- Declaration: `bool codivera_bcd_compare_u32(uint32_t left, uint32_t right, int *comparison);`
- Header contract: Compare valid unsigned packed BCD values; result is -1, 0, or +1.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_dec_u32`

- Header: `include/codivera/bcd_dec_u32.h`
- Declaration: `bool codivera_bcd_dec_u32(uint32_t packed_bcd, uint32_t *result);`
- Header contract: Decrement valid eight-digit packed BCD; underflow fails transactionally.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_decode_u32`

- Header: `include/codivera/bcd_decode_u32.h`
- Declaration: `bool codivera_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 2 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_digit_count_u32`

- Header: `include/codivera/bcd_digit_count_u32.h`
- Declaration: `bool codivera_bcd_digit_count_u32(uint32_t packed_bcd, uint8_t *count);`
- Header contract: Return significant decimal digits in valid packed BCD; zero has one.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_digit_sum_u32`

- Header: `include/codivera/bcd_digit_sum_u32.h`
- Declaration: `bool codivera_bcd_digit_sum_u32(uint32_t packed_bcd,uint8_t *sum);`
- Header contract: Sum eight packed-BCD digits. Reject any nibble >9; preserve output on failure.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_encode_u32`

- Header: `include/codivera/bcd_encode_u32.h`
- Declaration: `bool codivera_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 4 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_get_digit_u32`

- Header: `include/codivera/bcd_get_digit_u32.h`
- Declaration: `bool codivera_bcd_get_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t *digit);`
- Header contract: Extract a validated BCD nibble; index 0 is least significant (0..7).
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_inc_u32`

- Header: `include/codivera/bcd_inc_u32.h`
- Declaration: `bool codivera_bcd_inc_u32(uint32_t packed_bcd, uint32_t *result);`
- Header contract: Increment valid eight-digit packed BCD; overflow fails transactionally.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_set_digit_u32`

- Header: `include/codivera/bcd_set_digit_u32.h`
- Declaration: `bool codivera_bcd_set_digit_u32(uint32_t packed_bcd, uint8_t index, uint8_t digit, uint32_t *result);`
- Header contract: Replace one digit in valid packed BCD; index 0 is least significant.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_sub_u32`

- Header: `include/codivera/bcd_sub_u32.h`
- Declaration: `bool codivera_bcd_sub_u32(uint32_t a, uint32_t b, uint32_t *difference);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_to_ascii_pair_u32`

- Header: `include/codivera/bcd_to_ascii_pair_u32.h`
- Declaration: `bool codivera_bcd_to_ascii_pair_u32(uint32_t packed_bcd, uint8_t pair_index, char ascii[2]);`
- Header contract: Convert one BCD pair to two ASCII digits; pair 0 is least significant.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_bcd_validate_u32`

- Header: `include/codivera/bcd_validate_u32.h`
- Declaration: `bool codivera_bcd_validate_u32(uint32_t packed_bcd);`
- Header contract: True exactly when all eight packed BCD nibbles are in 0..9.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ble_hop_step_u32`

- Header: `include/codivera/ble_hop_step_u32.h`
- Declaration: `bool codivera_ble_hop_step_u32(uint32_t last_unmapped, uint32_t hop_increment, uint32_t *next_unmapped);`
- Header contract: CSA#1 unmapped channel step: (last_unmapped + hop_increment) mod 37. Requires last_unmapped in [0,36], hop_increment in [5,16]. On failure, leaves *next_unmapped unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_can_bitrate_error_ppm_i32`

- Header: `include/codivera/can_bitrate_error_ppm_i32.h`
- Declaration: `bool codivera_can_bitrate_error_ppm_i32(uint32_t actual_bps, uint32_t nominal_bps, int32_t *error_ppm);`
- Header contract: Signed nearest-even ppm error relative to nominal_bps. On failure, *error_ppm is unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_can_stuffing_worstcase_u32`

- Header: `include/codivera/can_stuffing_worstcase_u32.h`
- Declaration: `bool codivera_can_stuffing_worstcase_u32(uint32_t raw_bits, uint32_t *stuff_bits);`
- Header contract: Maximum dynamic stuff bits for raw_bits contiguous stuffable bits, starting with no prior run.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_canfd_crc_bits_u32`

- Header: `include/codivera/canfd_crc_bits_u32.h`
- Declaration: `bool codivera_canfd_crc_bits_u32(uint32_t payload_bytes, uint8_t *crc_sequence_bits);`
- Header contract: Select the CAN FD CRC sequence width from payload bytes (0..64). This returns 17 or 21 polynomial bits only, not the whole CRC field.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_canfd_dlc_to_len_u32`

- Header: `include/codivera/canfd_dlc_to_len_u32.h`
- Declaration: `bool codivera_canfd_dlc_to_len_u32(uint32_t dlc, uint32_t *payload_length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 2 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_canfd_len_to_dlc_u32`

- Header: `include/codivera/canfd_len_to_dlc_u32.h`
- Declaration: `bool codivera_canfd_len_to_dlc_u32(uint32_t payload_length, uint32_t *dlc);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_checksum_incremental_delta_u32`

- Header: `include/codivera/checksum_incremental_delta_u32.h`
- Declaration: `uint16_t codivera_checksum_incremental_delta_u32(uint16_t checksum, uint32_t old_value, uint32_t new_value);`
- Header contract: Update an Internet one's-complement checksum after replacing one uint32 field. Values are logical big-endian words (high 16 bits first); checksum is the existing checksum for old_value. Unchanged fields preserve the checksum bit pattern. Assumes a valid Internet header with at least one unchanged nonzero word, as required by RFC 1624's dual-zero discussion.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_cobs_encoded_length_u32`

- Header: `include/codivera/cobs_encoded_length_u32.h`
- Declaration: `bool codivera_cobs_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_cobs_overhead_u32`

- Header: `include/codivera/cobs_overhead_u32.h`
- Declaration: `bool codivera_cobs_overhead_u32(uint32_t payload_length, uint32_t *overhead);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_complement_code_decode_u32`

- Header: `include/codivera/complement_code_decode_u32.h`
- Declaration: `bool codivera_complement_code_decode_u32(uint32_t codeword, uint16_t *payload);`
- Header contract: Decode low-half payload only when the high half is its bitwise inverse. False for invalid codewords or a null output; failure preserves *payload.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_complement_code_validate_u32`

- Header: `include/codivera/complement_code_validate_u32.h`
- Declaration: `bool codivera_complement_code_validate_u32(uint32_t codeword);`
- Header contract: A uint32 codeword is valid when its two uint16 halves are complements. The predicate is independent of which half stores the data.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_cpx_symbol_distance_q`

- Header: `include/codivera/cpx_symbol_distance_q.h`
- Declaration: `bool codivera_cpx_symbol_distance_q(codivera_cpx_q a, codivera_cpx_q b, uint64_t *distance);`
- Header contract: Nearest-integer Euclidean distance in raw component-code units. Both inputs must use the same Q scale. Null output fails without changing *distance.
- Test-source inventory: direct call located in 2 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_escape_count_u32`

- Header: `include/codivera/escape_count_u32.h`
- Declaration: `bool codivera_escape_count_u32(const uint8_t *data, size_t length, const uint8_t escape_bitmap[32], uint32_t *count);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_gnss_tow_delta_u32`

- Header: `include/codivera/gnss_tow_delta_u32.h`
- Declaration: `uint32_t codivera_gnss_tow_delta_u32(uint32_t from_seconds, uint32_t to_seconds);`
- Header contract: Forward delta in integer seconds on a 604800-second GNSS week ring.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_gnss_tow_wrap_u32`

- Header: `include/codivera/gnss_tow_wrap_u32.h`
- Declaration: `uint32_t codivera_gnss_tow_wrap_u32(uint32_t seconds);`
- Header contract: Normalize integer seconds-of-week to [0, 604800).
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_i2c_address7_validate_u32`

- Header: `include/codivera/i2c_address7_validate_u32.h`
- Declaration: `bool codivera_i2c_address7_validate_u32(uint32_t address);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ieee154_beacon_interval_u32`

- Header: `include/codivera/ieee154_beacon_interval_u32.h`
- Declaration: `bool codivera_ieee154_beacon_interval_u32(uint8_t beacon_order, uint32_t *interval_symbols);`
- Header contract: Return beacon interval in PHY symbols for BO 0..14. BO=15 denotes non-beacon mode and returns false without writing out.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ieee154_frame_airtime_u32`

- Header: `include/codivera/ieee154_frame_airtime_u32.h`
- Declaration: `bool codivera_ieee154_frame_airtime_u32(uint32_t psdu_octets, uint32_t *airtime_us);`
- Header contract: Legacy 2.4 GHz O-QPSK PHY only. PSDU length is 0..127 octets. Returns total PPDU airtime in integer microseconds.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ieee154_superframe_slot_u32`

- Header: `include/codivera/ieee154_superframe_slot_u32.h`
- Declaration: `bool codivera_ieee154_superframe_slot_u32(uint8_t superframe_order, uint32_t *slot_symbols);`
- Header contract: Return active superframe slot length in symbols for SO 0..14. SO=15 has no active superframe and returns false without writing out.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_common_prefix_u32`

- Header: `include/codivera/ipv4_common_prefix_u32.h`
- Declaration: `uint8_t codivera_ipv4_common_prefix_u32(uint32_t a, uint32_t b);`
- Header contract: Count equal most-significant bits of two network-order numeric IPv4 values. Returns a value from 0 to 32; equal addresses return 32.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_is_linklocal_bool`

- Header: `include/codivera/ipv4_is_linklocal_bool.h`
- Declaration: `bool codivera_ipv4_is_linklocal_bool(uint32_t address);`
- Header contract: True for the IPv4 link-local address-space block 169.254.0.0/16.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_is_loopback_bool`

- Header: `include/codivera/ipv4_is_loopback_bool.h`
- Declaration: `bool codivera_ipv4_is_loopback_bool(uint32_t address);`
- Header contract: True for IPv4 loopback address-space values (127.0.0.0/8).
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_is_multicast_bool`

- Header: `include/codivera/ipv4_is_multicast_bool.h`
- Declaration: `bool codivera_ipv4_is_multicast_bool(uint32_t address);`
- Header contract: True for IPv4 multicast address-space values (224.0.0.0/4).
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_is_private_bool`

- Header: `include/codivera/ipv4_is_private_bool.h`
- Declaration: `bool codivera_ipv4_is_private_bool(uint32_t address);`
- Header contract: True only for the three RFC 1918 private-use IPv4 address blocks.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_mask_from_prefix_u32`

- Header: `include/codivera/ipv4_mask_from_prefix_u32.h`
- Declaration: `bool codivera_ipv4_mask_from_prefix_u32(uint8_t prefix_length, uint32_t *mask);`
- Header contract: Build a network-order IPv4 mask from a CIDR prefix length in [0, 32].
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_ipv4_range_size_u32`

- Header: `include/codivera/ipv4_range_size_u32.h`
- Declaration: `bool codivera_ipv4_range_size_u32(uint32_t first, uint32_t last, uint32_t *count);`
- Header contract: Count addresses in the ordered inclusive range [first, last].
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lin_checksum_classic_u32`

- Header: `include/codivera/lin_checksum_classic_u32.h`
- Declaration: `bool codivera_lin_checksum_classic_u32(const uint8_t *data, size_t length, uint32_t *checksum);`
- Header contract: LIN classic checksum: inverted end-around-carry sum of 1..8 data bytes. PID is not included. Failure leaves *checksum unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lin_checksum_enhanced_u32`

- Header: `include/codivera/lin_checksum_enhanced_u32.h`
- Declaration: `bool codivera_lin_checksum_enhanced_u32(uint8_t protected_id, const uint8_t *data, size_t length, uint32_t *checksum);`
- Header contract: LIN enhanced checksum over protected_id followed by 1..8 data bytes. Failure leaves *checksum unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lin_pid_parity_u32`

- Header: `include/codivera/lin_pid_parity_u32.h`
- Declaration: `bool codivera_lin_pid_parity_u32(uint32_t frame_id, uint32_t *protected_id);`
- Header contract: Encode a six-bit LIN frame ID with its P0/P1 parity bits. Failure preserves output.
- Test-source inventory: direct call located in 2 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lin_pid_validate_u32`

- Header: `include/codivera/lin_pid_validate_u32.h`
- Declaration: `bool codivera_lin_pid_validate_u32(uint32_t protected_id);`
- Header contract: Return whether a uint32 value is a parity-valid one-byte LIN protected ID.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lin_wakeup_pulse_check_u32`

- Header: `include/codivera/lin_wakeup_pulse_check_u32.h`
- Declaration: `bool codivera_lin_wakeup_pulse_check_u32(uint32_t dominant_us);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_be16_u32`

- Header: `include/codivera/load_be16_u32.h`
- Declaration: `bool codivera_load_be16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_be24_u32`

- Header: `include/codivera/load_be24_u32.h`
- Declaration: `bool codivera_load_be24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_be32_u32`

- Header: `include/codivera/load_be32_u32.h`
- Declaration: `bool codivera_load_be32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_le16_u32`

- Header: `include/codivera/load_le16_u32.h`
- Declaration: `bool codivera_load_le16_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_le24_u32`

- Header: `include/codivera/load_le24_u32.h`
- Declaration: `bool codivera_load_le24_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_load_le32_u32`

- Header: `include/codivera/load_le32_u32.h`
- Declaration: `bool codivera_load_le32_u32(const uint8_t *data, size_t length, uint32_t *value);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lora_lowdatarate_flag_u32`

- Header: `include/codivera/lora_lowdatarate_flag_u32.h`
- Declaration: `bool codivera_lora_lowdatarate_flag_u32(uint8_t spreading_factor, uint32_t bandwidth_hz, uint32_t *low_data_rate_optimize);`
- Header contract: Set required to 1 iff LoRa symbol duration 2^SF/BW exceeds 16 ms. SF valid 6..12; bandwidth_hz must be nonzero.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lora_payload_symbols_u32`

- Header: `include/codivera/lora_payload_symbols_u32.h`
- Declaration: `bool codivera_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor, uint8_t coding_rate, bool crc_enabled, bool implicit_header, bool low_data_rate_optimize, uint32_t *payload_symbols);`
- Header contract: SX1276 LoRa payload symbols, payload length 0..255 bytes, SF 6..12, CR 1..4 (4/(4+CR)); SF6 requires implicit header. DE, CRC and IH are register-style booleans. False leaves output unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_lora_symbol_count_limit_u32`

- Header: `include/codivera/lora_symbol_count_limit_u32.h`
- Declaration: `bool codivera_lora_symbol_count_limit_u32(uint32_t requested_symbols, uint32_t *validated_symbols);`
- Header contract: Validate SX1276/77/78/79 LoRa single-RX preamble-search timeout symbols. The valid operational range is inclusive [4,1023]. On false, output is untouched. This does not validate payload symbol counts or other radios.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_majority_decode5_u32`

- Header: `include/codivera/majority_decode5_u32.h`
- Declaration: `uint32_t codivera_majority_decode5_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);`
- Header contract: Bitwise majority vote among five redundant uint32_t replicas. This is not a numerical median and does not report disagreement.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_majority_decode7_u32`

- Header: `include/codivera/majority_decode7_u32.h`
- Declaration: `uint32_t codivera_majority_decode7_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g);`
- Header contract: Bitwise majority vote among seven redundant uint32_t replicas. This is not a numerical median and does not report disagreement.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_modbus_silent_interval_u32`

- Header: `include/codivera/modbus_silent_interval_u32.h`
- Declaration: `bool codivera_modbus_silent_interval_u32(uint32_t baud, uint32_t *interval_us);`
- Header contract: Return the Modbus serial-line guide's recommended RTU t3.5 interval in us. For baud <= 19200 this is ceil(38,500,000 / baud); above that it is 1750 us. A zero baud or null output returns false without modifying the output.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_mqtt_remaining_length_bytes_u32`

- Header: `include/codivera/mqtt_remaining_length_bytes_u32.h`
- Declaration: `bool codivera_mqtt_remaining_length_bytes_u32(uint32_t value, uint8_t *bytes);`
- Header contract: Return the canonical MQTT Variable Byte Integer length (1..4 bytes). Values above 268435455 and null output are rejected; output is unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_mu_law_decode_q15_experiment`

- Header: `include/codivera/mu_law_decode_q.h`
- Declaration: `int16_t codivera_mu_law_decode_q15_experiment(uint8_t code);`
- Header contract: Decode one G.711 mu-law octet to signed Q15 / linear PCM.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_mu_law_encode_q15_experiment`

- Header: `include/codivera/mu_law_encode_q.h`
- Declaration: `uint8_t codivera_mu_law_encode_q15_experiment(int16_t pcm_q15);`
- Header contract: G.711 mu-law code for signed Q15/PCM16 sample, normalized full scale.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_onewire_crc8_step_u32`

- Header: `include/codivera/onewire_crc8_step_u32.h`
- Declaration: `bool codivera_onewire_crc8_step_u32(uint32_t crc, uint32_t data_byte, uint32_t *updated_crc);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_onewire_rom_validate_u32`

- Header: `include/codivera/onewire_rom_validate_u32.h`
- Declaration: `bool codivera_onewire_rom_validate_u32(uint32_t rom_low, uint32_t rom_high);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_onewire_search_branch_u32`

- Header: `include/codivera/onewire_search_branch_u32.h`
- Declaration: `bool codivera_onewire_search_branch_u32(uint32_t id_bit, uint32_t complement_bit, uint32_t discrepancy_direction, uint32_t *direction);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_onewire_search_discrepancy_u32`

- Header: `include/codivera/onewire_search_discrepancy_u32.h`
- Declaration: `bool codivera_onewire_search_discrepancy_u32(uint32_t bit_number, uint32_t last_discrepancy, uint32_t previous_rom_bit, uint32_t *direction);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_onewire_write0_window_u32`

- Header: `include/codivera/onewire_write0_window_u32.h`
- Declaration: `bool codivera_onewire_write0_window_u32(uint32_t low_us);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_pack_fixed_width_u32`

- Header: `include/codivera/pack_fixed_width_u32.h`
- Declaration: `bool codivera_pack_fixed_width_u32(const uint32_t *values,size_t count,uint8_t width, uint8_t *bytes,size_t capacity,size_t *written);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_pack_u16_pair_u32`

- Header: `include/codivera/pack_u16_pair_u32.h`
- Declaration: `uint32_t codivera_pack_u16_pair_u32(uint16_t high, uint16_t low);`
- Header contract: Place high in bits 31..16 and low in bits 15..0.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_packet_success_streak_u32`

- Header: `include/codivera/packet_success_streak_u32.h`
- Declaration: `uint32_t codivera_packet_success_streak_u32(bool packet_succeeded, uint32_t previous_streak);`
- Header contract: Return updated consecutive-success count: failure resets, success saturates.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb565_pack_u32`

- Header: `include/codivera/rgb565_pack_u32.h`
- Declaration: `uint32_t codivera_rgb565_pack_u32(uint8_t red, uint8_t green, uint8_t blue);`
- Header contract: Pack RGB888 byte channels into an RGB565 pixel in bits 15..0.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb565_unpack_b_u8`

- Header: `include/codivera/rgb565_unpack_b_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_b_u8(uint32_t pixel);`
- Header contract: Extract RGB565 blue and expand B5 to U8 by bit replication.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb565_unpack_g_u8`

- Header: `include/codivera/rgb565_unpack_g_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_g_u8(uint32_t pixel);`
- Header contract: Extract RGB565 green and expand G6 to U8 by bit replication.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb565_unpack_r_u8`

- Header: `include/codivera/rgb565_unpack_r_u8.h`
- Declaration: `uint8_t codivera_rgb565_unpack_r_u8(uint32_t pixel);`
- Header contract: Extract RGB565 red and expand R5 to U8 by bit replication.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb_to_hsl_q`

- Header: `include/codivera/rgb_to_hsl_q.h`
- Declaration: `bool codivera_rgb_to_hsl_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsl_q16_t *hsl);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rgb_to_hsv_q`

- Header: `include/codivera/rgb_to_hsv_q.h`
- Declaration: `bool codivera_rgb_to_hsv_q(uint8_t red, uint8_t green, uint8_t blue, codivera_hsv_q16_t *hsv);`
- Header contract: Convert encoded U8 RGB codes directly to normalized Q16.16 HSV. Null output returns false without writing.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_rll_violation_count_u32`

- Header: `include/codivera/rll_violation_count_u32.h`
- Declaration: `bool codivera_rll_violation_count_u32(uint32_t word, uint32_t d, uint32_t k, uint8_t *violation_count);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_slip_encoded_length_u32`

- Header: `include/codivera/slip_encoded_length_u32.h`
- Declaration: `bool codivera_slip_encoded_length_u32(uint32_t payload_length, uint32_t *encoded_length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_spi_cs_setup_ticks_u32`

- Header: `include/codivera/spi_cs_setup_ticks_u32.h`
- Declaration: `bool codivera_spi_cs_setup_ticks_u32(uint32_t setup_ns, uint32_t timer_hz, uint32_t *ticks);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 0 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_be16_u32`

- Header: `include/codivera/store_be16_u32.h`
- Declaration: `bool codivera_store_be16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_be24_u32`

- Header: `include/codivera/store_be24_u32.h`
- Declaration: `bool codivera_store_be24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_be32_u32`

- Header: `include/codivera/store_be32_u32.h`
- Declaration: `bool codivera_store_be32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_le16_u32`

- Header: `include/codivera/store_le16_u32.h`
- Declaration: `bool codivera_store_le16_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_le24_u32`

- Header: `include/codivera/store_le24_u32.h`
- Declaration: `bool codivera_store_le24_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_store_le32_u32`

- Header: `include/codivera/store_le32_u32.h`
- Declaration: `bool codivera_store_le32_u32(uint32_t value, uint8_t *data, size_t length);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_table_spacing_max_i32`

- Header: `include/codivera/table_spacing_max_i32.h`
- Declaration: `bool codivera_table_spacing_max_i32(const int32_t *values, size_t count, uint32_t *maximum_gap);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_table_spacing_min_i32`

- Header: `include/codivera/table_spacing_min_i32.h`
- Declaration: `bool codivera_table_spacing_min_i32(const int32_t *values, size_t count, uint32_t *minimum_gap);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_table_uniform_step_i32`

- Header: `include/codivera/table_uniform_step_i32.h`
- Declaration: `bool codivera_table_uniform_step_i32(const int32_t *values, size_t count, uint32_t *step);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_table_validate_monotonic_i32`

- Header: `include/codivera/table_validate_monotonic_i32.h`
- Declaration: `bool codivera_table_validate_monotonic_i32(const int32_t *values, size_t count);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_tcpseq_sack_span_u32`

- Header: `include/codivera/tcpseq_sack_span_u32.h`
- Declaration: `bool codivera_tcpseq_sack_span_u32(uint32_t left, uint32_t right, uint32_t *span);`
- Header contract: Return the non-empty forward half-open SACK span [left,right) modulo 2^32. Reject zero, backward, and half-range-or-longer spans; preserve output.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_udp_checksum_span_u32`

- Header: `include/codivera/udp_checksum_span_u32.h`
- Declaration: `bool codivera_udp_checksum_span_u32(uint8_t ip_version, const uint8_t *source_address, const uint8_t *destination_address, const uint8_t *udp_segment, size_t udp_segment_length, uint32_t *out_checksum);`
- Header contract: Compute the RFC 768 UDP checksum over a complete UDP segment span.  ip_version must be 4 or 6. source_address and destination_address point to 4-byte IPv4 or 16-byte IPv6 addresses accordingly. udp_segment contains the UDP header and data; its UDP Length field must equal udp_segment_length. The checksum field in the input segment is ignored (treated as zero). Non-jumbogram packets only: segment length is 8..65515 for IPv4 and 8..65535 for IPv6. The output is the network checksum value in the low 16 bits; a computed zero is encoded as 0xffff as required by UDP. Inputs are read-only. out_checksum must not overlap an input span. Failure leaves *out_checksum unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_udp_payload_max_u32`

- Header: `include/codivera/udp_payload_max_u32.h`
- Declaration: `bool codivera_udp_payload_max_u32(uint32_t mtu_bytes, uint32_t ip_version, uint32_t ip_header_bytes, uint32_t *max_payload_bytes);`
- Header contract: Compute the largest UDP data payload fitting one non-fragmented, non-jumbogram IP packet. mtu_bytes is an L3 packet budget. ip_header_bytes is the complete IP header chain up to (but not including) UDP: IPv4 options and IPv6 extension headers are included. IPv4 headers must be 20..60 bytes and a multiple of four; IPv6 headers must be at least 40 bytes. A zero-byte UDP payload is valid when exactly the headers fit. False for invalid inputs or a null output; on failure, *max_payload_bytes is unchanged.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_unpack_fixed_width_u32`

- Header: `include/codivera/unpack_fixed_width_u32.h`
- Declaration: `bool codivera_unpack_fixed_width_u32(const uint8_t *bytes,size_t byte_count, uint8_t width,size_t count,uint32_t *values, size_t capacity);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_usb_endpoint_interval_u32`

- Header: `include/codivera/usb_endpoint_interval_u32.h`
- Declaration: `bool codivera_usb_endpoint_interval_u32(uint32_t speed, uint32_t endpoint_type, uint32_t b_interval, uint32_t *interval_us);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_usb_frame_number_delta_u32`

- Header: `include/codivera/usb_frame_number_delta_u32.h`
- Declaration: `bool codivera_usb_frame_number_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.

### `codivera_usb_microframe_delta_u32`

- Header: `include/codivera/usb_microframe_delta_u32.h`
- Declaration: `bool codivera_usb_microframe_delta_u32(uint32_t previous, uint32_t current, uint32_t *delta);`
- Header contract: No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review.
- Test-source inventory: direct call located in 1 retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.
