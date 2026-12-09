#ifdef HW_PROFILE_MODE
void hw_trace_dump(void);
#endif
#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include "codivera/rgb_to_hsv_q.h"
#include "codivera/rgb_to_hsl_q.h"
#include "codivera/ipv4_is_multicast_bool.h"
#include "codivera/ipv4_is_loopback_bool.h"
#ifdef HW_PROFILE_MODE
#include "codivera/load_be24_u32.h"
#include "codivera/load_be32_u32.h"
#include "codivera/load_le24_u32.h"
#include "codivera/load_le32_u32.h"
#include "codivera/rgb565_pack_u32.h"
#include "codivera/rgb565_unpack_b_u8.h"
#include "codivera/rgb565_unpack_g_u8.h"
#include "codivera/rgb565_unpack_r_u8.h"
#include "codivera/store_be16_u32.h"
#include "codivera/store_be24_u32.h"
#include "codivera/store_be32_u32.h"
#include "codivera/store_le16_u32.h"
#include "codivera/store_le24_u32.h"
#include "codivera/store_le32_u32.h"
#endif
typedef int (*hw_test_fn)(void);
typedef struct { const char *name; hw_test_fn run; } hw_test_case;
int hw_test_0(void);
static int invoke_0(void) { return hw_test_0(); }
int hw_test_1(void);
static int invoke_1(void) { return hw_test_1(); }
int hw_test_2(void);
static int invoke_2(void) { return hw_test_2(); }
int hw_test_3(void);
static int invoke_3(void) { return hw_test_3(); }
int hw_test_4(void);
static int invoke_4(void) { return hw_test_4(); }
int hw_test_5(void);
static int invoke_5(void) { return hw_test_5(); }
int hw_test_6(void);
static int invoke_6(void) { return hw_test_6(); }
int hw_test_7(void);
static int invoke_7(void) { return hw_test_7(); }
int hw_test_8(void);
static int invoke_8(void) { return hw_test_8(); }
int hw_test_9(void);
static int invoke_9(void) { return hw_test_9(); }
int hw_test_10(void);
static int invoke_10(void) { return hw_test_10(); }
int hw_test_11(void);
static int invoke_11(void) { return hw_test_11(); }
int hw_test_12(void);
static int invoke_12(void) { return hw_test_12(); }
int hw_test_13(void);
static int invoke_13(void) { return hw_test_13(); }
int hw_test_14(void);
static int invoke_14(void) { return hw_test_14(); }
int hw_test_15(void);
static int invoke_15(void) { return hw_test_15(); }
int hw_test_16(void);
static int invoke_16(void) { return hw_test_16(); }
int hw_test_17(void);
static int invoke_17(void) { return hw_test_17(); }
int hw_test_18(void);
static int invoke_18(void) { return hw_test_18(); }
int hw_test_19(void);
static int invoke_19(void) { return hw_test_19(); }
int hw_test_20(void);
static int invoke_20(void) { return hw_test_20(); }
int hw_test_21(void);
static int invoke_21(void) { return hw_test_21(); }
int hw_test_22(void);
static int invoke_22(void) { return hw_test_22(); }
int hw_test_23(void);
static int invoke_23(void) { return hw_test_23(); }
int hw_test_24(void);
static int invoke_24(void) { return hw_test_24(); }
int hw_test_25(void);
static int invoke_25(void) { return hw_test_25(); }
int hw_test_26(void);
static int invoke_26(void) { return hw_test_26(); }
int hw_test_27(void);
static int invoke_27(void) { return hw_test_27(); }
int hw_test_28(void);
static int invoke_28(void) { return hw_test_28(); }
int hw_test_29(void);
static int invoke_29(void) { return hw_test_29(); }
int hw_test_30(void);
static int invoke_30(void) { return hw_test_30(); }
int hw_test_31(void);
static int invoke_31(void) { return hw_test_31(); }
int hw_test_32(void);
static int invoke_32(void) { return hw_test_32(); }
int hw_test_33(void);
static int invoke_33(void) { return hw_test_33(); }
int hw_test_34(void);
static int invoke_34(void) { return hw_test_34(); }
int hw_test_35(void);
static int invoke_35(void) { return hw_test_35(); }
int hw_test_36(void);
static int invoke_36(void) { return hw_test_36(); }
int hw_test_37(void);
static int invoke_37(void) { return hw_test_37(); }
int hw_test_38(void);
static int invoke_38(void) { return hw_test_38(); }
int hw_test_39(void);
static int invoke_39(void) { return hw_test_39(); }
int hw_test_40(void);
static int invoke_40(void) { return hw_test_40(); }
int hw_test_41(void);
static int invoke_41(void) { return hw_test_41(); }
int hw_test_42(void);
static int invoke_42(void) { return hw_test_42(); }
int hw_test_43(void);
static int invoke_43(void) { return hw_test_43(); }
int hw_test_44(void);
static int invoke_44(void) { return hw_test_44(); }
int hw_test_45(void);
static int invoke_45(void) { return hw_test_45(); }
int hw_test_46(void);
static int invoke_46(void) { return hw_test_46(); }
int hw_test_47(void);
static int invoke_47(void) { return hw_test_47(); }
int hw_test_48(void);
static int invoke_48(void) { return hw_test_48(); }
int hw_test_49(void);
static int invoke_49(void) { return hw_test_49(); }
int hw_test_50(void);
static int invoke_50(void) { return hw_test_50(); }
int hw_test_51(void);
static int invoke_51(void) { return hw_test_51(); }
int hw_test_52(void);
static int invoke_52(void) { return hw_test_52(); }
int hw_test_53(void);
static int invoke_53(void) { return hw_test_53(); }
int hw_test_54(void);
static int invoke_54(void) { return hw_test_54(); }
int hw_test_55(void);
static int invoke_55(void) { return hw_test_55(); }
int hw_test_56(void);
static int invoke_56(void) { return hw_test_56(); }
int hw_test_57(void);
static int invoke_57(void) { return hw_test_57(); }
int hw_test_58(void);
static int invoke_58(void) { return hw_test_58(); }
int hw_test_59(void);
static int invoke_59(void) { return hw_test_59(); }
int hw_test_60(void);
static int invoke_60(void) { return hw_test_60(); }
int hw_test_61(void);
static int invoke_61(void) { return hw_test_61(); }
int hw_test_62(void);
static int invoke_62(void) { return hw_test_62(); }
int hw_test_63(void);
static int invoke_63(void) { return hw_test_63(); }
int hw_test_64(void);
static int invoke_64(void) { return hw_test_64(); }
int hw_test_65(void);
static int invoke_65(void) { return hw_test_65(); }
int hw_test_66(void);
static int invoke_66(void) { return hw_test_66(); }
int hw_test_67(void);
static int invoke_67(void) { return hw_test_67(); }
int hw_test_68(void);
static int invoke_68(void) { return hw_test_68(); }
int hw_test_69(void);
static int invoke_69(void) { return hw_test_69(); }
int hw_test_70(void);
static int invoke_70(void) { return hw_test_70(); }
int hw_test_71(void);
static int invoke_71(void) { return hw_test_71(); }
int hw_test_72(void);
static int invoke_72(void) { return hw_test_72(); }
int hw_test_73(void);
static int invoke_73(void) { return hw_test_73(); }
int hw_test_74(void);
static int invoke_74(void) { return hw_test_74(); }
int hw_test_75(void);
static int invoke_75(void) { return hw_test_75(); }
int hw_test_76(void);
static int invoke_76(void) { return hw_test_76(); }
int hw_test_77(void);
static int invoke_77(void) { return hw_test_77(); }
int hw_test_78(void);
static int invoke_78(void) { return hw_test_78(); }
int hw_test_79(void);
static int invoke_79(void) { return hw_test_79(); }
int hw_test_80(void);
static int invoke_80(void) { return hw_test_80(); }
int hw_test_81(void);
static int invoke_81(void) { return hw_test_81(); }
int hw_test_82(void);
static int invoke_82(void) { return hw_test_82(); }
int hw_test_83(void);
static int invoke_83(void) { return hw_test_83(); }
int hw_test_84(void);
static int invoke_84(void) { return hw_test_84(); }
int hw_test_85(void);
static int invoke_85(void) { return hw_test_85(); }
int hw_test_86(void);
static int invoke_86(void) { return hw_test_86(); }
int hw_test_87(void);
static int invoke_87(void) { return hw_test_87(); }
int hw_test_88(void);
static int invoke_88(void) { return hw_test_88(); }
int hw_test_89(void);
static int invoke_89(void) { return hw_test_89(); }
int hw_test_90(void);
static int invoke_90(void) { return hw_test_90(); }
int hw_test_91(void);
static int invoke_91(void) { return hw_test_91(); }
static const hw_test_case tests[] = {
  { "0109_bcd-encode-u32_test_basic", invoke_0 },
  { "0111_bcd-add-u32_test_basic", invoke_1 },
  { "0112_bcd-sub-u32_test_basic", invoke_2 },
  { "0854_table-validate-monotonic-i32_test_validate", invoke_3 },
  { "0855_table-spacing-min-i32_test_spacing", invoke_4 },
  { "0856_table-spacing-max-i32_test_spacing", invoke_5 },
  { "0857_table-uniform-step-i32_test_uniform", invoke_6 },
  { "0959_pack-fixed-width-u32_test_pack_fixed_width", invoke_7 },
  { "0960_unpack-fixed-width-u32_test_unpack_fixed_width", invoke_8 },
  { "1986_bcd-digit-sum-u32_test_c", invoke_9 },
  { "2021_bcd-validate-u32_test_c", invoke_10 },
  { "2022_bcd-digit-count-u32_test_c", invoke_11 },
  { "2023_bcd-get-digit-u32_test_c", invoke_12 },
  { "2024_bcd-set-digit-u32_test_c", invoke_13 },
  { "2025_bcd-inc-u32_test_c", invoke_14 },
  { "2026_bcd-dec-u32_test_c", invoke_15 },
  { "2027_bcd-compare-u32_test_c", invoke_16 },
  { "2028_bcd-clamp-u32_test_c", invoke_17 },
  { "2029_bcd-to-ascii-pair-u32_test_c", invoke_18 },
  { "2139_pack-u16-pair-u32_differential", invoke_19 },
  { "2165_load-be16-u32_differential", invoke_20 },
  { "2166_load-le16-u32_differential", invoke_21 },
  { "2167_load-be24-u32_differential", invoke_22 },
  { "2168_load-le24-u32_differential", invoke_23 },
  { "2169_load-be32-u32_differential", invoke_24 },
  { "2170_load-le32-u32_differential", invoke_25 },
  { "2171_store-be16-u32_differential", invoke_26 },
  { "2172_store-le16-u32_differential", invoke_27 },
  { "2173_store-be24-u32_differential", invoke_28 },
  { "2174_store-le24-u32_differential", invoke_29 },
  { "2175_store-be32-u32_differential", invoke_30 },
  { "2176_store-le32-u32_differential", invoke_31 },
  { "2181_cobs-overhead-u32_differential", invoke_32 },
  { "2182_cobs-encoded-length-u32_differential", invoke_33 },
  { "2183_slip-encoded-length-u32_differential", invoke_34 },
  { "2185_escape-count-u32_differential", invoke_35 },
  { "2211_rll-violation-count-u32_differential", invoke_36 },
  { "2240_checksum-incremental-delta-u32_differential", invoke_37 },
  { "2248_majority-decode5-u32_differential", invoke_38 },
  { "2249_majority-decode7-u32_differential", invoke_39 },
  { "2259_complement-code-validate-u32_differential", invoke_40 },
  { "2260_complement-code-decode-u32_differential", invoke_41 },
  { "3005_can-bitrate-error-ppm-i32_test_bitrate_error", invoke_42 },
  { "3008_can-stuffing-worstcase-u32_test_stuffing_bound", invoke_43 },
  { "3021_lin-checksum-classic-u32_test_checksum", invoke_44 },
  { "3022_lin-checksum-enhanced-u32_test_checksum", invoke_45 },
  { "3023_lin-pid-parity-u32_test_pid", invoke_46 },
  { "3024_lin-pid-validate-u32_test_validate", invoke_47 },
  { "3112_onewire-rom-validate-u32_test_rom", invoke_48 },
  { "3114_onewire-search-branch-u32_test_branch", invoke_49 },
  { "3115_onewire-search-discrepancy-u32_test_discrepancy", invoke_50 },
  { "3123_usb-endpoint-interval-u32_test_endpoint_interval", invoke_51 },
  { "3124_usb-frame-number-delta-u32_test_frame_delta", invoke_52 },
  { "3125_usb-microframe-delta-u32_test_microframe_delta", invoke_53 },
  { "3154_ble-hop-step-u32_test_rm_ble_hop_step", invoke_54 },
  { "3162_ieee154-frame-airtime-u32_test_rm_ieee154_frame_airtime", invoke_55 },
  { "3196_lora-symbol-count-limit-u32_timeout_differential", invoke_56 },
  { "3252_packet-success-streak-u32_test_streak", invoke_57 },
  { "3312_cpx-symbol-distance-q_differential", invoke_58 },
  { "3312_cpx-symbol-distance-q_test_distance", invoke_59 },
  { "3611_rgb565-pack-u32_test_exhaustive", invoke_60 },
  { "3612_rgb565-unpack-r-u8_test_exhaustive", invoke_61 },
  { "3613_rgb565-unpack-g-u8_test_exhaustive", invoke_62 },
  { "3614_rgb565-unpack-b-u8_test_exhaustive", invoke_63 },
  { "3623_rgb-to-hsv-q_exhaustive", invoke_64 },
  { "3625_rgb-to-hsl-q_exhaustive", invoke_65 },
  { "4009_canfd-crc-bits-u32_test_crc_width", invoke_66 },
  { "4026_modbus-silent-interval-u32_test_rm_modbus_silent_interval_u32", invoke_67 },
  { "4081_ipv4-mask-from-prefix-u32_test_candidate", invoke_68 },
  { "4088_ipv4-is-private-bool_test_candidate", invoke_69 },
  { "4089_ipv4-is-multicast-bool_test_candidate", invoke_70 },
  { "4090_ipv4-is-loopback-bool_test_candidate", invoke_71 },
  { "4091_ipv4-is-linklocal-bool_test_candidate", invoke_72 },
  { "4093_ipv4-range-size-u32_test_candidate", invoke_73 },
  { "4099_ipv4-common-prefix-u32_test_candidate", invoke_74 },
  { "4109_tcpseq-sack-span-u32_test_candidate", invoke_75 },
  { "4121_udp-payload-max-u32_test_payload_max", invoke_76 },
  { "4136_udp-checksum-span-u32_test_udp_checksum", invoke_77 },
  { "4141_mqtt-remaining-length-bytes-u32_differential", invoke_78 },
  { "api_canfd_dlc_to_len", invoke_79 },
  { "api_canfd_len_to_dlc", invoke_80 },
  { "api_gnss_tow", invoke_81 },
  { "api_ieee154_beacon_interval", invoke_82 },
  { "api_ieee154_superframe_slot", invoke_83 },
  { "api_lora_lowdatarate_flag", invoke_84 },
  { "api_lora_payload_symbols", invoke_85 },
  { "a_law_decode_q15_test", invoke_86 },
  { "a_law_encode_q15_test", invoke_87 },
  { "mu_law_decode_q15_test", invoke_88 },
  { "mu_law_encode_q15_test", invoke_89 },
  { "protocol_validation_differential", invoke_90 },
  { "main", invoke_91 },
};
void app_main(void) {
  unsigned passed=0u;
  unsigned skipped=0u;
  const unsigned total=(unsigned)(sizeof(tests)/sizeof(tests[0]));
  for (unsigned i=0u; i<total; ++i) {
#ifdef HW_PROFILE_MODE
    /* Targeted trace image: correctness was run separately without hooks. */
    ++skipped;
    continue;
#endif
    const int rc=tests[i].run();
    if (rc==0) ++passed;
    else printf("HW_FAIL|index=%u|test=%s|rc=%d\n",i+1u,tests[i].name,rc);
  }
#ifdef HW_PROFILE_MODE
  codivera_hsv_q16_t hsv;
  codivera_hsl_q16_t hsl;
  volatile bool sink=false;
  for (unsigned i=0u; i<64u; ++i) {
    (void)codivera_rgb_to_hsv_q((uint8_t)(i*3u), (uint8_t)(i*5u), (uint8_t)(i*7u), &hsv);
    (void)codivera_rgb_to_hsl_q((uint8_t)(i*3u), (uint8_t)(i*5u), (uint8_t)(i*7u), &hsl);
    sink = (bool)(sink | codivera_ipv4_is_multicast_bool(0xe0000001u+i));
    sink = (bool)(sink | codivera_ipv4_is_loopback_bool(0x7f000001u+i));
  }
  (void)sink;
  {
    const uint8_t bytes[4]={0x12u,0x34u,0x56u,0x78u};
    uint8_t out[4]={0u,0u,0u,0u};
    uint32_t value=0u;
    volatile uint32_t sink=0u;
    for(unsigned i=0u;i<64u;++i){
      (void)codivera_load_be24_u32(bytes,4u,&value); sink^=value;
      (void)codivera_load_be32_u32(bytes,4u,&value); sink^=value;
      (void)codivera_load_le24_u32(bytes,4u,&value); sink^=value;
      (void)codivera_load_le32_u32(bytes,4u,&value); sink^=value;
      sink^=codivera_rgb565_pack_u32((uint8_t)i,UINT8_C(127),UINT8_C(231));
      sink^=codivera_rgb565_unpack_r_u8(UINT32_C(0xA53C));
      sink^=codivera_rgb565_unpack_g_u8(UINT32_C(0xA53C));
      sink^=codivera_rgb565_unpack_b_u8(UINT32_C(0xA53C));
      (void)codivera_store_be16_u32(UINT32_C(0x1234),out,4u);
      (void)codivera_store_be24_u32(UINT32_C(0x123456),out,4u);
      (void)codivera_store_be32_u32(UINT32_C(0x12345678),out,4u);
      (void)codivera_store_le16_u32(UINT32_C(0x1234),out,4u);
      (void)codivera_store_le24_u32(UINT32_C(0x123456),out,4u);
      (void)codivera_store_le32_u32(UINT32_C(0x12345678),out,4u);
      sink^=out[i&3u];
    }
    (void)sink;
  }
#endif
#ifdef HW_PROFILE_MODE
  printf("CODIVERA_PROFILE_CALLS_DONE|skipped_correctness=%u/%u\n",skipped,total);
#else
  if (passed==total) printf("CODIVERA_HW_ALL_PASS|passed=%u/%u|first_failed=0\n",passed,total);
  else printf("_HW_FAIL|passed=%u/%u\n",passed,total);
#endif
#ifdef HW_PROFILE_MODE
  hw_trace_dump();
#endif
}
