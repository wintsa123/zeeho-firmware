// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008307fc0
// address: 0xffffff8008307fc0
// body: available
// range: 0xffffff8008307fc0-0xffffff80083080d3 inclusive
// range: 0xffffff80083080d8-0xffffff800830814f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008307fc0(uint param_1,int param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  if (param_2 == 0) {
    uVar14 = 0;
    uVar1 = *(uint *)(lVar11 + 0x48);
    uVar10 = *(uint *)(lVar11 + 0x48);
    uVar12 = *(uint *)(lVar11 + 0x4c);
    uVar2 = *(uint *)(lVar11 + 0x50);
    uVar3 = *(uint *)(lVar11 + 0x54);
    bVar8 = *(uint *)(lVar11 + 0x58) >> 0x1c == 0xc && (*(uint *)(lVar11 + 0x40) & 0x3000000) == 0;
    uVar5 = *(uint *)(lVar11 + 0x4c) >> 0x10;
    uVar4 = (ulong)(*(uint *)(lVar11 + 0x50) >> 0x10);
    uVar6 = *(uint *)(lVar11 + 0x54) >> 0x10;
  }
  else {
    bVar8 = false;
    uVar1 = *(uint *)(lVar11 + 0x94);
    uVar10 = *(uint *)(lVar11 + 0x94);
    uVar14 = *(uint *)(lVar11 + 0x90) >> 0x14 & 1;
    uVar12 = *(uint *)(lVar11 + 0xa0);
    uVar5 = *(uint *)(lVar11 + 0xa0) >> 0x10 & 0x1fff;
    uVar2 = *(uint *)(lVar11 + 0xa4);
    uVar4 = (ulong)(*(uint *)(lVar11 + 0xa4) >> 0x10) & 0xffff000000001fff;
    uVar3 = *(uint *)(lVar11 + 0xa8);
    uVar6 = *(uint *)(lVar11 + 0xa8) >> 0x10 & 0x3ff;
  }
  uVar12 = uVar12 & 0xfff;
  uVar10 = uVar10 & 0xfff;
  uVar9 = uVar1 >> 0x10 & 0xfff;
  *(uint *)(param_3 + 0x10) = uVar9;
  *(uint *)(param_3 + 0x14) = uVar10;
  uVar1 = (uVar5 & 0x1fff) + 1;
  *(uint *)(param_3 + 0x18) = uVar1;
  *(uint *)(param_3 + 0x20) = (((uVar5 & 0x1fff) - uVar9) - uVar12) + -1;
  iVar7 = (int)((uVar4 & 0x1fff) >> 1);
  *(int *)(param_3 + 0x28) = iVar7;
  *(uint *)(param_3 + 0x2c) = (uVar2 & 0xfff) - (uVar3 & 0x3ff);
  *(uint *)(param_3 + 0x30) = ((iVar7 - uVar10) - (uVar2 & 0xfff)) + -2;
  uVar2 = (uVar6 & 0x3ff) + 1;
  *(uint *)(param_3 + 0x34) = (uVar3 & 0x3ff) + 1;
  *(uint *)(param_3 + 0x1c) = uVar12 - (uVar6 & 0x3ff);
  *(uint *)(param_3 + 0x24) = uVar2;
  uVar13 = (undefined4)(uVar4 & 0x1fff);
  if (bVar8) {
    *(uint *)(param_3 + 0x24) = uVar2 >> 1;
    *(undefined4 *)(param_3 + 0x28) = uVar13;
    *(uint *)(param_3 + 0x14) = (uVar10 + 1) * 2;
    *(uint *)(param_3 + 0x18) = uVar1 >> 1;
    *(uint *)(param_3 + 0x1c) = uVar12 + 1 >> 1;
  }
  else if (uVar14 != 0) {
    *(undefined4 *)(param_3 + 0x28) = uVar13;
    *(uint *)(param_3 + 0x14) = (uVar10 + 1) * 2;
  }
  return 0;
}

