// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80081a40c0
// address: 0xffffff80081a40c0
// body: available
// range: 0xffffff80081a40c0-0xffffff80081a413b inclusive
// range: 0xffffff80081a4140-0xffffff80081a41e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a40c0(long param_1,long *param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  if (*(char *)(param_1 + 0x4c) != '\0') {
LAB_ffffff80081a411c:
    FUN_ffffff8008683fb8(lVar1);
    return 2;
  }
  uVar4 = *(uint *)(param_1 + 0x40);
  lVar2 = param_1 + 0x18;
  if (uVar4 < *(uint *)(param_1 + 0x44)) {
    if (param_3 == (code *)0x0 || lVar2 == *(long *)(param_1 + 0x18)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*param_3)(lVar2,param_2);
      if (iVar3 != 0) {
        FUN_ffffff8008683fb8(lVar1);
        return iVar3;
      }
      uVar4 = *(uint *)(param_1 + 0x40);
      iVar3 = 0;
    }
  }
  else {
    param_2 = *(long **)(param_1 + 0x98);
    if (param_2 != (long *)*param_2) goto LAB_ffffff80081a411c;
    iVar3 = 2;
  }
  *(uint *)(param_1 + 0x40) = uVar4 + 1;
  puVar5 = *(undefined8 **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = param_2;
  *param_2 = lVar2;
  param_2[1] = (long)puVar5;
  *puVar5 = param_2;
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff800806db08(param_1 + 0x28,3,1,0);
  FUN_ffffff800816ed80(param_1 + 0x90,0x1d,0x20001);
  return iVar3;
}

