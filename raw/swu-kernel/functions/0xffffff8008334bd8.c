// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008334bd8
// address: 0xffffff8008334bd8
// body: available
// range: 0xffffff8008334bd8-0xffffff8008334d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008334bd8(long param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x280);
  lVar9 = *(long *)(lVar8 + 8);
  uVar11 = *(ulong *)(lVar8 + 0x4460) & 0x1fff;
  uVar5 = lVar9 - *(ulong *)(lVar8 + 0x4460);
  uVar10 = 0x2000 - uVar11;
  if (*param_3 < 0x2000 - uVar11) {
    uVar10 = *param_3;
  }
  if (uVar5 < uVar10) {
    uVar10 = uVar5;
  }
  if (uVar10 == 0) {
    return 0;
  }
  uVar6 = *param_2;
  lVar7 = sp_el0;
  lVar1 = lVar8 + uVar11 + 0x5e;
  bVar3 = CARRY8(uVar6,uVar10);
  uVar5 = uVar6 + uVar10;
  uVar2 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar5,~uVar2) || CARRY8(uVar5 + ~uVar2,(ulong)bVar3)) && uVar5 != uVar2 + !bVar3) {
    lVar7 = uVar10 - (long)(int)uVar10;
    uVar10 = uVar10 & 0xffffffff;
    if (lVar7 != 1) goto LAB_ffffff8008334c8c;
LAB_ffffff8008334d6c:
    bVar3 = *(char *)(lVar8 + uVar11 + 0x5e) == *(char *)(param_1 + 0x145);
    if ((*(uint *)(param_1 + 0x13c) & 2) != 0 && (*(uint *)(param_1 + 0x13c) & 8) == 0) {
LAB_ffffff8008334d18:
      FUN_ffffff8008270600(lVar1,0,(long)(int)lVar7);
      *(long *)(lVar8 + 0x4460) = lVar7 + *(long *)(lVar8 + 0x4460);
      uVar4 = *(uint *)(param_1 + 0x13c);
      goto joined_r0xffffff8008334d40;
    }
  }
  else {
    uVar4 = FUN_ffffff800826fd00(uVar6,lVar1,uVar10);
    lVar7 = uVar10 - (long)(int)uVar4;
    uVar10 = (ulong)uVar4;
    if (lVar7 == 1) goto LAB_ffffff8008334d6c;
LAB_ffffff8008334c8c:
    bVar3 = false;
    if ((*(uint *)(param_1 + 0x13c) & 2) != 0 && (*(uint *)(param_1 + 0x13c) & 8) == 0)
    goto LAB_ffffff8008334d18;
  }
  *(long *)(lVar8 + 0x4460) = lVar7 + *(long *)(lVar8 + 0x4460);
  uVar4 = *(uint *)(param_1 + 0x13c);
joined_r0xffffff8008334d40:
  if ((((uVar4 >> 0x10 & 1) != 0) && ((*(byte *)(lVar8 + 0x5d) >> 4 & 1 & bVar3) != 0)) &&
     (lVar9 == *(long *)(lVar8 + 0x4460))) {
    lVar7 = 0;
  }
  *param_2 = *param_2 + lVar7;
  *param_3 = *param_3 - lVar7;
  return uVar10;
}

