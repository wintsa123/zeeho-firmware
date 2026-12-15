// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008461ec8
// address: 0xffffff8008461ec8
// body: available
// range: 0xffffff8008461ec8-0xffffff8008461f9b inclusive
// range: 0xffffff8008461fa0-0xffffff8008462003 inclusive
// range: 0xffffff8008462008-0xffffff8008462053 inclusive
// range: 0xffffff8008462058-0xffffff8008462077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008461ec8(long param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x58);
  bVar2 = *(byte *)(lVar5 + 0xac);
  lVar7 = *(long *)(lVar5 + 0x80);
  *(byte *)(lVar5 + 0xac) = bVar2 & 0xfe;
  if (((bVar2 & 1) != 0) && (0 < *(long *)(lVar5 + 0x38))) {
    FUN_ffffff800845c278(param_1,*(undefined4 *)(lVar5 + 0xa0),bVar2 & 1);
    return *(int *)(lVar5 + 0xa4);
  }
  lVar6 = *(long *)(param_1 + 0x58);
  lVar8 = *(long *)(lVar6 + 0x80);
  piVar9 = *(int **)(lVar8 + 0x80);
  uVar3 = FUN_ffffff8008465fd0(param_1);
  *(undefined4 *)(lVar6 + 0xa0) = 0;
  if (*(uint *)(lVar8 + 0x98) < uVar3) {
    uVar3 = *(uint *)(param_1 + 0x38);
    if (*(uint *)(param_1 + 0x3c) < uVar3) {
      *(undefined4 *)(lVar6 + 0x98) = *(undefined4 *)(lVar8 + 0x94);
      uVar3 = *(uint *)(param_1 + 0x38);
    }
    piVar9 = *(int **)(*(long *)(*(long *)(param_1 + 0x58) + 0x80) + 0x80);
    if (*piVar9 == 0) {
      iVar4 = 0;
      if (*(uint *)(param_1 + 0x3c) == uVar3) goto LAB_ffffff8008461fdc;
    }
    else {
      uVar3 = (*DAT_ffffff8008a648a0)(param_1,uVar3,1);
      iVar4 = *piVar9;
    }
    FUN_ffffff800845c278(param_1,uVar3,iVar4 == 0);
    iVar4 = *(int *)(lVar5 + 0xa0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(lVar6 + 0x98) = 1;
    iVar4 = ((iVar1 - iVar4) * uVar3) / 100 + iVar4;
    if (*piVar9 != 0) {
      iVar4 = (*DAT_ffffff8008a648a0)(param_1,iVar4,0);
    }
    FUN_ffffff800845c278(param_1,iVar4,2);
LAB_ffffff8008461fdc:
    iVar4 = *(int *)(lVar5 + 0xa0);
  }
  if (iVar4 == 0) {
    return *(int *)(lVar7 + 0x90) * *(int *)(lVar5 + 0x98);
  }
  *(byte *)(lVar5 + 0xac) = *(byte *)(lVar5 + 0xac) | 1;
  return *(int *)(lVar5 + 0xa8);
}

