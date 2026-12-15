// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff8008278ea8。
// rea decompile_all
// name: FUN_ffffff80080d5390
// address: 0xffffff80080d5390
// body: available
// range: 0xffffff80080d5390-0xffffff80080d548b inclusive
// range: 0xffffff80080d5490-0xffffff80080d54b3 inclusive
// range: 0xffffff80080d54b8-0xffffff80080d54f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080d5390(long param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined **ppuVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  
  uVar5 = FUN_ffffff8008270990(param_2);
  lVar6 = FUN_ffffff8008278ea8(param_2);
  iVar3 = FUN_ffffff8008270a20(lVar6,s_cgroup_ino_ffffff8008798c10 + 8,2);
  bVar2 = iVar3 == 0;
  if (bVar2) {
    lVar6 = lVar6 + 2;
  }
  uVar13 = 0;
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  pcVar8 = s_print_parent_ffffff800878ebc8;
  ppuVar11 = &PTR_DAT_ffffff80086a1528;
  do {
    iVar3 = FUN_ffffff8008270830(lVar6,pcVar8);
    if (iVar3 == 0) {
      uVar4 = FUN_ffffff80080d5278(param_1,1 << (ulong)(uVar13 & 0x1f),!bVar2);
      goto LAB_ffffff80080d5448;
    }
    pcVar8 = *ppuVar11;
    uVar13 = uVar13 + 1;
    ppuVar11 = ppuVar11 + 1;
  } while (pcVar8 != (char *)0x0);
  uVar7 = 0;
  lVar14 = *(long *)(*(long *)(param_1 + 0x60) + 0x88);
  plVar12 = *(long **)(lVar14 + 8);
  lVar9 = *plVar12;
  plVar1 = plVar12;
  do {
    if (lVar9 == 0) {
      uVar4 = 0xffffffea;
LAB_ffffff80080d5448:
      FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
      uVar7 = FUN_ffffff8008270990(param_2);
      if (uVar7 < uVar5) {
        *(undefined1 *)(param_2 + uVar7) = 0x20;
      }
      return uVar4;
    }
    uVar13 = (int)uVar7 + 1;
    uVar7 = (ulong)uVar13;
    iVar3 = FUN_ffffff8008270830(lVar6);
    uVar10 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
    if (iVar3 == 0) {
      uVar4 = FUN_ffffff80080cfac8(param_1,lVar14,*(undefined8 *)(lVar14 + 0x10),plVar1 + 1,bVar2);
      goto LAB_ffffff80080d5448;
    }
    plVar1 = (long *)((long)plVar12 + uVar10);
    lVar9 = *(long *)((long)plVar12 + uVar10);
  } while( true );
}

