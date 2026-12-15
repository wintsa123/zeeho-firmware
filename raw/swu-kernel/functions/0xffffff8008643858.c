// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff800811e8e0。
// rea decompile_all
// name: FUN_ffffff8008643858
// address: 0xffffff8008643858
// body: available
// range: 0xffffff8008643858-0xffffff8008643a23 inclusive
// range: 0xffffff8008643a28-0xffffff8008643a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008643858(ushort *param_1,long param_2,char param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = param_1 + 2;
  FUN_ffffff8008014090();
  iVar9 = *param_1 - 4;
  if (3 < iVar9) {
    uVar2 = param_1[2];
    uVar3 = (uint)uVar2;
    if ((3 < uVar2) && ((int)(uint)uVar2 <= iVar9)) {
      uVar11 = 0;
      iVar7 = 0;
      puVar6 = puVar8;
      do {
        uVar1 = uVar3 + 3 & 0xfffffffc;
        iVar7 = iVar7 + (uVar3 - 4);
        iVar9 = iVar9 - uVar1;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar10;
        puVar6 = (ushort *)((long)puVar6 + (long)(int)uVar1);
        if ((iVar9 < 4) || (uVar3 = (uint)*puVar6, uVar3 < 4)) break;
      } while ((int)uVar3 <= iVar9);
      if (0xfe < iVar7) {
        return 0xffffffea;
      }
      if ((int)uVar10 < 0) {
        return uVar11;
      }
      uVar11 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
      goto LAB_ffffff8008643928;
    }
  }
  uVar11 = 0;
  uVar10 = 0;
LAB_ffffff8008643928:
  lVar4 = FUN_ffffff8008150d68(uVar11,0x24080c0);
  if (lVar4 == 0) {
    return 0xfffffff4;
  }
  iVar9 = *param_1 - 4;
  if (3 < iVar9) {
    uVar2 = param_1[2];
    uVar3 = (uint)uVar2;
    if ((3 < uVar2) && ((int)(uint)uVar2 <= iVar9)) {
      uVar11 = 0;
      do {
        uVar12 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
        uVar11 = (ulong)((int)uVar11 + 1);
        uVar5 = FUN_ffffff800811e8e0(puVar8 + 2,(long)(int)(uVar3 - 4),0x24000c0);
        *(undefined8 *)(lVar4 + uVar12) = uVar5;
        uVar3 = *puVar8 + 3 & 0xfffffffc;
        *(char *)(lVar4 + uVar12 + 8) = (char)*puVar8 + -4;
        iVar9 = iVar9 - uVar3;
        puVar8 = (ushort *)((long)puVar8 + (long)(int)uVar3);
        if ((iVar9 < 4) || (uVar3 = (uint)*puVar8, uVar3 < 4)) break;
      } while ((int)uVar3 <= iVar9);
    }
  }
  if (param_3 == '\0') {
    *(char *)(param_2 + 0x61) = (char)uVar10;
    *(long *)(param_2 + 0x50) = lVar4;
    return 0;
  }
  *(char *)(param_2 + 0x60) = (char)uVar10;
  *(long *)(param_2 + 0x58) = lVar4;
  return 0;
}

