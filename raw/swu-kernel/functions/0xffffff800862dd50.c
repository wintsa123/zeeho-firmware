// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800862dd50
// address: 0xffffff800862dd50
// body: available
// range: 0xffffff800862dd50-0xffffff800862df73 inclusive
// range: 0xffffff800862df78-0xffffff800862df83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800862dd50(long param_1)

{
  byte bVar1;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082240c8
            (s_features_ffffff80087ed6d0,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e270);
  FUN_ffffff80082260b8
            (s_manufacturer_ffffff80087cc848,0x124,*(undefined8 *)(param_1 + 0xc48),param_1 + 0x2d4)
  ;
  FUN_ffffff8008226058
            (s_hci_version_ffffff80087ed6e0,0x124,*(undefined8 *)(param_1 + 0xc48),param_1 + 0x2cf);
  FUN_ffffff80082260b8
            (s_hci_revision_ffffff80087ed6f0,0x124,*(undefined8 *)(param_1 + 0xc48),param_1 + 0x2d0)
  ;
  FUN_ffffff8008226058
            (s_hardware_error_ffffff80087ed700,0x124,*(undefined8 *)(param_1 + 0xc48),
             param_1 + 0x30b);
  FUN_ffffff80082240c8
            (s_device_id_ffffff80087ed710,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e360);
  FUN_ffffff80082240c8
            (s_device_list_ffffff80087ed720,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e450);
  FUN_ffffff80082240c8
            (s_blacklist_ffffff80087ed730,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e540);
  FUN_ffffff80082240c8
            (s_uuids_ffffff80087ed740,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e630);
  FUN_ffffff80082240c8
            (s_remote_oob_ffffff80087ed748,0x100,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e720);
  FUN_ffffff80082240c8
            (s_conn_info_min_age_ffffff80087ed758,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e810);
  FUN_ffffff80082240c8
            (s_conn_info_max_age_ffffff80087ed770,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870e900);
  if (((*(byte *)(param_1 + 0x26c) >> 3 & 1) == 0) && ((*(byte *)(param_1 + 0x26a) >> 6 & 1) == 0))
  {
    bVar1 = *(byte *)(param_1 + 0x277);
joined_r0xffffff800862def0:
    if ((bVar1 & 1) == 0) goto LAB_ffffff800862df14;
  }
  else {
    FUN_ffffff80082240c8
              (s_use_debug_keys_ffffff80087ed788,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870e9f0);
    if ((*(byte *)(param_1 + 0x277) & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x26a) >> 6;
      goto joined_r0xffffff800862def0;
    }
  }
  FUN_ffffff80082240c8
            (s_sc_only_mode_ffffff80087ed798,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870eae0);
LAB_ffffff800862df14:
  if (*(long *)(param_1 + 0xc38) != 0) {
    FUN_ffffff80082240c8
              (s_hardware_info_ffffff80087ed7a8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870ebd0);
  }
  if (*(long *)(param_1 + 0xc40) != 0) {
    FUN_ffffff80082240c8
              (s_firmware_info_ffffff80087ed7b8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870ecc0);
  }
  return;
}

