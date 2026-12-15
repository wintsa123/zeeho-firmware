// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800832da78
// address: 0xffffff800832da78
// body: available
// range: 0xffffff800832da78-0xffffff800832db7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800832da78(long param_1,undefined8 param_2,char (*param_3) [8])

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  
  FUN_ffffff8008014090();
  cVar3 = s_unknown_ffffff80087b22e8[8];
  cVar2 = s_standby_ffffff80087b22d8[8];
  switch(*(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x44)) {
  case 1:
    uVar1 = CONCAT22(s_fast_ffffff80087b22c8._4_2_,s_fast_ffffff80087b22c8._2_2_);
    *(uint *)*param_3 = CONCAT22(s_fast_ffffff80087b22c8._2_2_,s_fast_ffffff80087b22c8._0_2_);
    *(undefined4 *)(*param_3 + 2) = uVar1;
    return 5;
  case 2:
    *param_3 = s_normal_ffffff80087b22d0;
    return 7;
  default:
    *param_3 = (char  [8])s_unknown_ffffff80087b22e8._0_8_;
    param_3[1][0] = cVar3;
    return 8;
  case 4:
    uVar1 = CONCAT22(s_3_s___d___engine_mode__bus_state_ffffff80087d2d99._51_2_,
                     s_3_s___d___engine_mode__bus_state_ffffff80087d2d99._49_2_);
    *(uint *)*param_3 =
         CONCAT22(s_3_s___d___engine_mode__bus_state_ffffff80087d2d99._49_2_,
                  s_3_s___d___engine_mode__bus_state_ffffff80087d2d99._47_2_);
    *(undefined4 *)(*param_3 + 2) = uVar1;
    return 5;
  case 8:
    *param_3 = (char  [8])s_standby_ffffff80087b22d8._0_8_;
    param_3[1][0] = cVar2;
    return 8;
  }
}

