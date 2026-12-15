// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff8008867bc8
// address: 0xffffff8008867bc8
// body: available
// range: 0xffffff8008867bc8-0xffffff8008867db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008867bc8(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80080dd0b0(param_1,s_char_32__ffffff80087986b8,&LAB_ffffff80087a1218,8,0x20,0,0)
  ;
  if ((((((iVar1 == 0) &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_msg_too_long_ffffff80087d1940 + 8,
                             s_nr_to_write_ffffff8008798c58,0x28,8,1,0), iVar1 == 0)) &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_msg_too_long_ffffff80087d1940 + 8,
                            s_pages_skipped_ffffff8008798c68,0x30,8,1,0), iVar1 == 0)) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                            s_sync_mode_ffffff8008798c00,0x38,4,1,0), iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                            s_for_kupdate_ffffff8008798c28,0x3c,4,1,0), iVar1 == 0)))) &&
      ((iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                           s_for_background_ffffff8008798c48,0x40,4,1,0), iVar1 == 0 &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                            s_for_reclaim_ffffff8008798c78,0x44,4,1,0), iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                            s_range_cyclic_ffffff8008798c38,0x48,4,1,0), iVar1 == 0)))))) &&
     ((iVar1 = FUN_ffffff80080dd0b0
                         (param_1,s_msg_too_long_ffffff80087d1940 + 8,s_range_start_ffffff8008798c88
                          ,0x50,8,1,0), iVar1 == 0 &&
      (iVar1 = FUN_ffffff80080dd0b0
                         (param_1,s_msg_too_long_ffffff80087d1940 + 8,s_range_end_ffffff8008798c98,
                          0x58,8,1,0), iVar1 == 0)))) {
    FUN_ffffff80080dd0b0
              (param_1,s_unsigned_int_ffffff8008786f58,s_cgroup_ino_ffffff8008798c10,0x60,4,0,0);
  }
  return;
}

