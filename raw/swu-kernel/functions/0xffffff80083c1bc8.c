// 功能：功能未能确认；函数体调用了 FUN_ffffff80083b22d0、FUN_ffffff80083bda18。
// rea decompile_all
// name: FUN_ffffff80083c1bc8
// address: 0xffffff80083c1bc8
// body: available
// range: 0xffffff80083c1bc8-0xffffff80083c1c93 inclusive
// range: 0xffffff80083c1c98-0xffffff80083c1ce3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083c1bc8
               (long param_1,undefined1 param_2,ulong param_3,ulong param_4,undefined1 param_5,
               byte param_6)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  byte local_30 [8];
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined2 uStack_25;
  undefined4 uStack_23;
  undefined7 uStack_1f;
  ulong local_18;
  ulong local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  uVar1 = (param_3 & 0xff00ff00ff00ff00) >> 8 | (param_3 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  local_18 = uVar1 >> 0x20 | uVar1 << 0x20;
  uVar1 = (param_4 & 0xff00ff00ff00ff00) >> 8 | (param_4 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  local_10 = uVar1 >> 0x20 | uVar1 << 0x20;
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x3a8) + 8);
  uStack_25 = 0;
  uStack_1f = 0;
  local_28 = 0x5f;
  uStack_23 = 0x18000000;
  lStack_8 = (ulong)param_6 << 0x20;
  uStack_27 = param_2;
  uStack_26 = param_5;
  uVar2 = FUN_ffffff80083b22d0(uVar3,&local_28,1,&local_18,0x18,local_30,0x1d4c,5,0,0);
  if (((uVar2 >> 0x1b & 1) == 0) || ((local_30[0] & 0x70) != 0x70)) {
    return uVar2;
  }
  FUN_ffffff80083bda18(&DAT_ffffff8008782b68,uVar3,0,s_PR_command_failed___d_ffffff80087c1d48,uVar2)
  ;
  FUN_ffffff80083bde10(uVar3,0,local_30);
  return uVar2;
}

