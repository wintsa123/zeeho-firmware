// 功能：功能未能确认；可见将 param_6 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80083143a0
// address: 0xffffff80083143a0
// body: available
// range: 0xffffff80083143a0-0xffffff80083144bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083143a0
               (undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,undefined8 param_5,
               byte param_6,byte param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long local_38 [2];
  undefined8 local_28;
  undefined *puStack_20;
  long *local_18;
  undefined1 local_10;
  ulong local_8;
  
  local_38[0] = param_3;
  FUN_ffffff8008014090();
  bVar1 = (param_7 & 2) != 0;
  if ((bVar1 && 0xe < param_6) && (!bVar1 || param_6 != 0xf)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0338);
    lVar3 = -0x16;
  }
  else {
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
    if (lVar3 == 0) {
      return -0xc;
    }
    local_8 = param_4 | 0x20;
    puStack_20 = &DAT_ffffff80086dcd68;
    local_18 = (long *)0x0;
    if (local_38[0] != 0) {
      local_18 = local_38;
    }
    local_10 = local_38[0] != 0;
    *(byte *)(lVar3 + 0x20) = param_6;
    *(byte *)(lVar3 + 0x21) = param_7;
    *(undefined8 **)(lVar3 + 0x10) = &local_28;
    *(undefined8 *)(lVar3 + 0x18) = param_5;
    *(undefined8 *)(lVar3 + 0x28) = param_8;
    local_28 = param_2;
    iVar2 = FUN_ffffff8008312178(param_1,lVar3);
    if (iVar2 != 0) {
      FUN_ffffff8008151e68(lVar3);
      lVar3 = (long)iVar2;
    }
  }
  return lVar3;
}

