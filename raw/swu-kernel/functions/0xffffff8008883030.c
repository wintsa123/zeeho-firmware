// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff8008883030
// address: 0xffffff8008883030
// body: available
// range: 0xffffff8008883030-0xffffff800888341b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008883030(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80080dd0b0
                    (param_1,s_char_32__ffffff80087986b8,s_wiphy_name_ffffff80087ede40,8,0x20,0,0);
  if (((((((iVar1 == 0) &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_char_16__ffffff8008786a88,&LAB_ffffff80087a1218,0x28,0x10,0,
                              0), iVar1 == 0)) &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                             s_ifindex_ffffff80087e4e98,0x38,4,1,0), iVar1 == 0)) &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_u8_6__ffffff80087ef5c8,s_sta_mac_ffffff80087ef730,0x3c,6,0,0)
         , iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087896f8,s_sta_flags_mask_ffffff80087ef738,0x44,4,
                             0,0), iVar1 == 0)))) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff80087896f8,s_sta_flags_set_ffffff80087ef748,0x48,4,0,
                            0), iVar1 == 0 &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087896f8,s_sta_modify_mask_ffffff80087ef758,0x4c,4
                             ,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                             s_listen_interval_ffffff80087ef768,0x50,4,1,0), iVar1 == 0)))))) &&
      (iVar1 = FUN_ffffff80080dd0b0
                         (param_1,&DAT_ffffff800878df38,s_capability_ffffff80087a4820,0x54,2,0,0),
      iVar1 == 0)) &&
     (((((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff800878df38,&DAT_ffffff80087ef778,0x56,2,0,0),
         iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087cce68,s_plink_action_ffffff80087ef780,0x58,1,0,
                             0), iVar1 == 0)) &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff80087cce68,s_plink_state_ffffff80087ef790,0x59,1,0,0)
        , iVar1 == 0)) &&
       (((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087cce68,s_uapsd_queues_ffffff80087ef7a0,0x5a,1,0,
                             0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087cce68,s_max_sp_ffffff80087ef7b0,0x5b,1,0,0),
         iVar1 == 0)) &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087cce68,s_opmode_notif_ffffff80087ef7b8,0x5c,1,0,
                             0), iVar1 == 0 &&
         ((iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&LAB_ffffff8008789010,s_opmode_notif_used_ffffff80087ef7c8,
                              0x5d,1,0,0), iVar1 == 0 &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_u8__int_sizeof_struct_ieee80211__ffffff80087ef7e8,
                              s_ht_capa_ffffff80087ef7e0,0x5e,0x1a,0,0), iVar1 == 0)))))))) &&
      ((iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_u8__int_sizeof_struct_ieee80211__ffffff80087ef828,
                           s_vht_capa_ffffff80087ef818,0x78,0xc,0,0), iVar1 == 0 &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_char_16__ffffff8008786a88,&LAB_ffffff80087ef858,0x84,0x10,0,0),
       iVar1 == 0)))))) {
    FUN_ffffff80080dd0b0
              (param_1,s___data_loc_u8___ffffff80087ef6d8,s_supported_rates_ffffff80087ef860,0x94,4,
               0,0);
    FUN_ffffff80080dd0b0
              (param_1,s___data_loc_u8___ffffff80087ef6d8,s_ext_capab_ffffff80087ef870,0x98,4,0,0);
    FUN_ffffff80080dd0b0
              (param_1,s___data_loc_u8___ffffff80087ef6d8,s_supported_channels_ffffff80087ef880,0x9c
               ,4,0,0);
    FUN_ffffff80080dd0b0
              (param_1,s___data_loc_u8___ffffff80087ef6d8,s_supported_oper_classes_ffffff80087ef898,
               0xa0,4,0,0);
  }
  return;
}

