cmake_minimum_required(VERSION 3.20)
project(Codivera VERSION 0.1.0 LANGUAGES C)

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)
include(CheckCSourceCompiles)

option(CODIVERA_BUILD_TESTS "Build Codivera test suites" OFF)
option(CODIVERA_STRICT_WARNINGS "Enable strict warnings on Codivera targets" ON)
option(CODIVERA_BUILD_MODULE_SOURCE_CHECKS "Compile preserved module implementations" OFF)
option(CODIVERA_BUILD_ARCHIVED_MODULE_TESTS "Run preserved module oracle tests" OFF)
check_c_source_compiles("int main(void) { __extension__ typedef unsigned __int128 codivera_u128; return (int)(codivera_u128)1; }" CODIVERA_COMPILER_HAS_INT128)
if(CODIVERA_COMPILER_HAS_INT128)
  set(_codivera_int128_default ON)
else()
  set(_codivera_int128_default OFF)
endif()
option(CODIVERA_BUILD_INT128_REFERENCE_TESTS "Enable wide-integer oracle tests when supported" ${_codivera_int128_default})

set(CODIVERA_SOURCES
    src/a_law_decode_q15.c
    src/a_law_encode_q15.c
    src/bcd_add_u32.c
    src/bcd_clamp_u32.c
    src/bcd_compare_u32.c
    src/bcd_dec_u32.c
    src/bcd_decode_u32.c
    src/bcd_digit_count_u32.c
    src/bcd_digit_sum_u32.c
    src/bcd_encode_u32.c
    src/bcd_get_digit_u32.c
    src/bcd_inc_u32.c
    src/bcd_set_digit_u32.c
    src/bcd_sub_u32.c
    src/bcd_to_ascii_pair_u32.c
    src/bcd_validate_u32.c
    src/ble_hop_step_u32.c
    src/can_bitrate_error_ppm_i32.c
    src/can_stuffing_worstcase_u32.c
    src/canfd_crc_bits_u32.c
    src/canfd_dlc_to_len_u32.c
    src/canfd_len_to_dlc_u32.c
    src/checksum_incremental_delta_u32.c
    src/cobs_encoded_length_u32.c
    src/cobs_overhead_u32.c
    src/complement_code_decode_u32.c
    src/complement_code_validate_u32.c
    src/cpx_symbol_distance_q.c
    src/escape_count_u32.c
    src/gnss_tow_delta_u32.c
    src/gnss_tow_wrap_u32.c
    src/i2c_address7_validate_u32.c
    src/ieee154_beacon_interval_u32.c
    src/ieee154_frame_airtime_u32.c
    src/ieee154_superframe_slot_u32.c
    src/ipv4_common_prefix_u32.c
    src/ipv4_is_linklocal_bool.c
    src/ipv4_is_loopback_bool.c
    src/ipv4_is_multicast_bool.c
    src/ipv4_is_private_bool.c
    src/ipv4_mask_from_prefix_u32.c
    src/ipv4_range_size_u32.c
    src/lin_checksum_classic_u32.c
    src/lin_checksum_enhanced_u32.c
    src/lin_pid_parity_u32.c
    src/lin_pid_validate_u32.c
    src/lin_wakeup_pulse_check_u32.c
    src/load_be16_u32.c
    src/load_be24_u32.c
    src/load_be32_u32.c
    src/load_le16_u32.c
    src/load_le24_u32.c
    src/load_le32_u32.c
    src/lora_lowdatarate_flag_u32.c
    src/lora_payload_symbols_u32.c
    src/lora_symbol_count_limit_u32.c
    src/majority_decode5_u32.c
    src/majority_decode7_u32.c
    src/modbus_silent_interval_u32.c
    src/mqtt_remaining_length_bytes_u32.c
    src/mu_law_decode_q15.c
    src/mu_law_encode_q15.c
    src/onewire_crc8_step_u32.c
    src/onewire_rom_validate_u32.c
    src/onewire_search_branch_u32.c
    src/onewire_search_discrepancy_u32.c
    src/onewire_write0_window_u32.c
    src/pack_fixed_width_u32.c
    src/pack_u16_pair_u32.c
    src/packet_success_streak_u32.c
    src/rgb565_pack_u32.c
    src/rgb565_unpack_b_u8.c
    src/rgb565_unpack_g_u8.c
    src/rgb565_unpack_r_u8.c
    src/rgb_to_hsl_q.c
    src/rgb_to_hsv_q.c
    src/rll_violation_count_u32.c
    src/slip_encoded_length_u32.c
    src/spi_cs_setup_ticks_u32.c
    src/store_be16_u32.c
    src/store_be24_u32.c
    src/store_be32_u32.c
    src/store_le16_u32.c
    src/store_le24_u32.c
    src/store_le32_u32.c
    src/table_spacing_max_i32.c
    src/table_spacing_min_i32.c
    src/table_uniform_step_i32.c
    src/table_validate_monotonic_i32.c
    src/tcpseq_sack_span_u32.c
    src/udp_checksum_span_u32.c
    src/udp_payload_max_u32.c
    src/unpack_fixed_width_u32.c
    src/usb_endpoint_interval_u32.c
    src/usb_frame_number_delta_u32.c
    src/usb_microframe_delta_u32.c
)

add_library(codivera STATIC ${CODIVERA_SOURCES})
add_library(Codivera::Codivera ALIAS codivera)
set_target_properties(codivera PROPERTIES
    EXPORT_NAME Codivera
    C_STANDARD 99
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO)
target_compile_features(codivera PUBLIC c_std_99)
target_include_directories(codivera PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
if(CODIVERA_STRICT_WARNINGS)
  if(MSVC)
    target_compile_options(codivera PRIVATE /W4 /WX)
  else()
    target_compile_options(codivera PRIVATE -Wall -Wextra -Wpedantic -Werror)
  endif()
endif()

install(TARGETS codivera EXPORT CodiveraTargets
    ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
    INCLUDES DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(DIRECTORY include/codivera/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/codivera)
install(EXPORT CodiveraTargets FILE CodiveraTargets.cmake NAMESPACE Codivera::
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Codivera)
configure_package_config_file(cmake/CodiveraConfig.cmake.in
    ${CMAKE_CURRENT_BINARY_DIR}/CodiveraConfig.cmake
    INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Codivera)
write_basic_package_version_file(${CMAKE_CURRENT_BINARY_DIR}/CodiveraConfigVersion.cmake
    VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/CodiveraConfig.cmake
              ${CMAKE_CURRENT_BINARY_DIR}/CodiveraConfigVersion.cmake
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Codivera)

if(CODIVERA_BUILD_TESTS)
  enable_testing()
  file(GLOB CODIVERA_PUBLIC_HEADERS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/include/codivera/*.h")
  foreach(public_header IN LISTS CODIVERA_PUBLIC_HEADERS)
    get_filename_component(header_name "${public_header}" NAME)
    get_filename_component(header_stem "${public_header}" NAME_WE)
    set(header_source "${CMAKE_CURRENT_BINARY_DIR}/generated/header_${header_stem}.c")
    file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/generated")
    file(WRITE "${header_source}" "#include <codivera/${header_name}>\nint main(void) { return 0; }\n")
    set(header_target "codivera_header_${header_stem}")
    add_executable("${header_target}" "${header_source}")
    target_link_libraries("${header_target}" PRIVATE Codivera::Codivera)
    target_compile_features("${header_target}" PRIVATE c_std_99)
    if(CODIVERA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options("${header_target}" PRIVATE /W4 /WX)
      else()
        target_compile_options("${header_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror)
      endif()
    endif()
    add_test(NAME "Codivera_header_${header_stem}" COMMAND "${header_target}")
  endforeach()

  include(CheckLanguage)
  check_language(CXX)
  if(CMAKE_CXX_COMPILER)
    enable_language(CXX)
    add_executable(codivera_test_cpp_headers tests/test_cpp_headers.cpp)
    target_link_libraries(codivera_test_cpp_headers PRIVATE Codivera::Codivera)
    set_target_properties(codivera_test_cpp_headers PROPERTIES CXX_STANDARD 98 CXX_STANDARD_REQUIRED YES CXX_EXTENSIONS NO)
    if(CODIVERA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options(codivera_test_cpp_headers PRIVATE /W4 /WX)
      else()
        target_compile_options(codivera_test_cpp_headers PRIVATE -Wall -Wextra -Wpedantic -Werror)
      endif()
    endif()
    add_test(NAME Codivera_cpp_public_headers COMMAND codivera_test_cpp_headers)
  endif()

  file(GLOB CODIVERA_TEST_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.c")
  foreach(test_source IN LISTS CODIVERA_TEST_SOURCES)
    file(READ "${test_source}" test_contents)
    if(test_contents MATCHES "__int128|__uint128_t" AND NOT CODIVERA_BUILD_INT128_REFERENCE_TESTS)
      message(STATUS "Skipping optional wide-integer oracle test: ${test_source}")
      continue()
    endif()
    get_filename_component(test_stem "${test_source}" NAME_WE)
    set(test_target "codivera_test_${test_stem}")
    add_executable("${test_target}" "${test_source}")
    target_link_libraries("${test_target}" PRIVATE Codivera::Codivera)
    target_compile_features("${test_target}" PRIVATE c_std_99)
    if(CODIVERA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options("${test_target}" PRIVATE /W4 /WX /UNDEBUG)
      else()
        target_compile_options("${test_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
        # The optional exact-reference oracle may use compiler-supported
        # __int128; keep production targets strictly ISO C99 while allowing
        # this isolated test extension without disabling other warnings.
        if(test_contents MATCHES "__int128|__uint128_t")
          target_compile_options("${test_target}" PRIVATE -Wno-pedantic)
        endif()
      endif()
    endif()
    add_test(NAME "Codivera_unit_${test_stem}" COMMAND "${test_target}")
  endforeach()

  if(CODIVERA_BUILD_ARCHIVED_MODULE_TESTS)
    file(GLOB_RECURSE CODIVERA_ARCHIVED_TESTS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules/*/tests/*.c")
    foreach(test_source IN LISTS CODIVERA_ARCHIVED_TESTS)
      file(READ "${test_source}" test_contents)
      if(test_contents MATCHES "__int128|__uint128_t" AND NOT CODIVERA_BUILD_INT128_REFERENCE_TESTS)
        continue()
      endif()
      file(RELATIVE_PATH rel_test "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules" "${test_source}")
      string(REGEX REPLACE "[^A-Za-z0-9_]" "_" test_stem "${rel_test}")
      set(test_target "codivera_module_${test_stem}")
      string(SHA1 test_hash "${rel_test}")
      string(SUBSTRING "${test_hash}" 0 12 test_hash)
      set(snapshot_dir "${CMAKE_CURRENT_BINARY_DIR}/legacy_test_sources/${test_hash}")
      file(MAKE_DIRECTORY "${snapshot_dir}")
      file(READ "${test_source}" module_test_contents)
      string(PREPEND module_test_contents "#include <stddef.h>\n")
      string(REGEX REPLACE "(#include[ \t]*[<\"])([^>\"\n]*/)?pc_([A-Za-z0-9_]+)\\.h[>\"]" "#include <codivera/\\3.h>" module_test_contents "${module_test_contents}")
      string(REGEX REPLACE "(#include[ \t]*[<\"])([^>\"\n]*/)?canfd_crc_bits_u32\\.h[>\"]" "#include <codivera/canfd_crc_bits_u32.h>" module_test_contents "${module_test_contents}")
      string(REGEX REPLACE "(#include[ \t]*[<\"])([^>\"\n]*/)?roundmath/([^>\"\n]+)\\.h[>\"]" "#include <codivera/\\3.h>" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera/a_law_decode_q.h" "codivera/a_law_decode_q15.h" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera/a_law_encode_q.h" "codivera/a_law_encode_q15.h" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera/mu_law_decode_q.h" "codivera/mu_law_decode_q15.h" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera/mu_law_encode_q.h" "codivera/mu_law_encode_q15.h" module_test_contents "${module_test_contents}")
      string(REPLACE "pc_" "codivera_" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera_a_law_decode_q15_experiment" "codivera_a_law_decode_q15" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera_a_law_encode_q15_experiment" "codivera_a_law_encode_q15" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera_mu_law_decode_q15_experiment" "codivera_mu_law_decode_q15" module_test_contents "${module_test_contents}")
      string(REPLACE "codivera_mu_law_encode_q15_experiment" "codivera_mu_law_encode_q15" module_test_contents "${module_test_contents}")
      string(REPLACE "canfd_crc_bits_u32(" "codivera_canfd_crc_bits_u32(" module_test_contents "${module_test_contents}")
      set(snapshot_test "${snapshot_dir}/${test_stem}.c")
      file(WRITE "${snapshot_test}" "${module_test_contents}")
      add_executable("${test_target}" "${snapshot_test}")
      target_link_libraries("${test_target}" PRIVATE Codivera::Codivera)
      target_include_directories("${test_target}" PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
      target_compile_features("${test_target}" PRIVATE c_std_99)
      if(CODIVERA_STRICT_WARNINGS)
        if(MSVC)
          target_compile_options("${test_target}" PRIVATE /W4 /WX /UNDEBUG)
        else()
          target_compile_options("${test_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
          if(test_contents MATCHES "__int128|__uint128_t")
            target_compile_options("${test_target}" PRIVATE -Wno-pedantic)
          endif()
        endif()
      endif()
      add_test(NAME "Codivera_module_${test_stem}" COMMAND "${test_target}")
    endforeach()
  endif()
endif()

if(CODIVERA_BUILD_MODULE_SOURCE_CHECKS)
  file(GLOB_RECURSE CODIVERA_MODULE_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules/*/src/*.c")
  if(CODIVERA_MODULE_SOURCES)
    add_library(codivera_module_sources OBJECT EXCLUDE_FROM_ALL ${CODIVERA_MODULE_SOURCES})
    target_include_directories(codivera_module_sources PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/tests/legacy_compat")
    target_compile_features(codivera_module_sources PRIVATE c_std_99)
    if(CODIVERA_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options(codivera_module_sources PRIVATE /W4 /WX)
      else()
        target_compile_options(codivera_module_sources PRIVATE -Wall -Wextra -Wpedantic -Werror)
      endif()
    endif()
  endif()
endif()
