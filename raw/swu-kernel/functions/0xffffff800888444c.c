// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff800888444c
// address: 0xffffff800888444c
// body: available
// range: 0xffffff800888444c-0xffffff800888493b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800888444c(undefined8 param_1)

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
                            (param_1,&DAT_ffffff800878df38,s_dot11MeshRetryTimeout_ffffff80087ef9c8,
                             0x3c,2,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff800878df38,
                             s_dot11MeshConfirmTimeout_ffffff80087ef9e0,0x3e,2,0,0), iVar1 == 0))))
       && (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff800878df38,
                              s_dot11MeshHoldingTimeout_ffffff80087ef9f8,0x40,2,0,0), iVar1 == 0))
      && (((((iVar1 = FUN_ffffff80080dd0b0
                                (param_1,&DAT_ffffff800878df38,
                                 s_dot11MeshMaxPeerLinks_ffffff80087efa10,0x42,2,0,0), iVar1 == 0 &&
             (iVar1 = FUN_ffffff80080dd0b0
                                (param_1,&DAT_ffffff80087cce68,
                                 s_dot11MeshMaxRetries_ffffff80087efa28,0x44,1,0,0), iVar1 == 0)) &&
            ((iVar1 = FUN_ffffff80080dd0b0
                                (param_1,&DAT_ffffff80087cce68,s_dot11MeshTTL_ffffff80087efa40,0x45,
                                 1,0,0), iVar1 == 0 &&
             (((iVar1 = FUN_ffffff80080dd0b0
                                  (param_1,&DAT_ffffff80087cce68,s_element_ttl_ffffff80087efa50,0x46
                                   ,1,0,0), iVar1 == 0 &&
               (iVar1 = FUN_ffffff80080dd0b0
                                  (param_1,&LAB_ffffff8008789010,s_auto_open_plinks_ffffff80087efa60
                                   ,0x47,1,0,0), iVar1 == 0)) &&
              (iVar1 = FUN_ffffff80080dd0b0
                                 (param_1,&DAT_ffffff80087896f8,
                                  s_dot11MeshNbrOffsetMaxNeighbor_ffffff80087efa78,0x48,4,0,0),
              iVar1 == 0)))))) &&
           ((iVar1 = FUN_ffffff80080dd0b0
                               (param_1,&DAT_ffffff80087cce68,
                                s_dot11MeshHWMPmaxPREQretries_ffffff80087efa98,0x4c,1,0,0),
            iVar1 == 0 &&
            (iVar1 = FUN_ffffff80080dd0b0
                               (param_1,&DAT_ffffff80087896f8,s_path_refresh_time_ffffff80087efab8,
                                0x50,4,0,0), iVar1 == 0)))) &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff80087896f8,
                              s_dot11MeshHWMPactivePathTimeout_ffffff80087efad0,0x54,4,0,0),
          iVar1 == 0)))) &&
     ((((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff800878df38,s_min_discovery_timeout_ffffff80087efaf0,
                            0x58,2,0,0), iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff800878df38,
                            s_dot11MeshHWMPpreqMinInterval_ffffff80087efb08,0x5a,2,0,0), iVar1 == 0)
        ) && ((iVar1 = FUN_ffffff80080dd0b0
                                 (param_1,&DAT_ffffff800878df38,
                                  s_dot11MeshHWMPperrMinInterval_ffffff80087efb28,0x5c,2,0,0),
              iVar1 == 0 &&
              (((iVar1 = FUN_ffffff80080dd0b0
                                   (param_1,&DAT_ffffff800878df38,
                                    s_dot11MeshHWMPnetDiameterTraversa_ffffff80087efb48,0x5e,2,0,0),
                iVar1 == 0 &&
                (iVar1 = FUN_ffffff80080dd0b0
                                   (param_1,&DAT_ffffff80087cce68,
                                    s_dot11MeshHWMPRootMode_ffffff80087efb70,0x60,1,0,0), iVar1 == 0
                )) && (iVar1 = FUN_ffffff80080dd0b0
                                         (param_1,&DAT_ffffff800878df38,
                                          s_dot11MeshHWMPRannInterval_ffffff80087efb88,0x62,2,0,0),
                      iVar1 == 0)))))) &&
      (((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&LAB_ffffff8008789010,
                            s_dot11MeshGateAnnouncementProtoco_ffffff80087efba8,100,1,0,0),
        iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&LAB_ffffff8008789010,s_dot11MeshForwarding_ffffff80087efbd0,
                            0x65,1,0,0), iVar1 == 0)) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff8008791ad0,s_rssi_threshold_ffffff80087efbe8,0x68,4,1
                            ,0), iVar1 == 0 &&
        (((iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff800878df38,s_ht_opmode_ffffff80087efbf8,0x6c,2,0,0)
          , iVar1 == 0 &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff80087896f8,
                              s_dot11MeshHWMPactivePathToRootTim_ffffff80087efc08,0x70,4,0,0),
          iVar1 == 0)) &&
         ((iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff800878df38,
                              s_dot11MeshHWMProotInterval_ffffff80087efc30,0x74,2,0,0), iVar1 == 0
          && (iVar1 = FUN_ffffff80080dd0b0
                                (param_1,&DAT_ffffff800878df38,
                                 s_dot11MeshHWMPconfirmationInterva_ffffff80087efc50,0x76,2,0,0),
             iVar1 == 0)))))))))))) {
    FUN_ffffff80080dd0b0
              (param_1,&DAT_ffffff80087896f8,s_dai_tdm_slot_rx_mask_ffffff80087dec00 + 0x10,0x78,4,0
               ,0);
  }
  return;
}

