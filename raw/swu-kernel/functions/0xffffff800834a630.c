// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800834a630
// address: 0xffffff800834a630
// body: available
// range: 0xffffff800834a630-0xffffff800834a71b inclusive
// range: 0xffffff800834a720-0xffffff800834a797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834a630(ulong param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long *plVar12;
  undefined1 local_30 [48];
  
  FUN_ffffff8008014090();
  lVar9 = sp_el0;
  bVar7 = 0xffffffffffffffcf < param_1;
  uVar3 = param_1 + 0x30;
  uVar4 = 0;
  if (!bVar7 || uVar3 == 0) {
    uVar4 = *(ulong *)(lVar9 + 8);
  }
  if (bVar7) {
    uVar3 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar3,~uVar4) || CARRY8(uVar3 + ~uVar4,(ulong)bVar7)) && uVar3 != uVar4 + !bVar7) ||
     (lVar9 = FUN_ffffff800826f680(local_30,param_1,0x30), lVar9 != 0)) {
    return 0xfffffff2;
  }
  FUN_ffffff80080780b8();
  lVar9 = 0;
  puVar10 = local_30;
  do {
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    (&DAT_ffffff8008a42f28)[lVar9] = *puVar10;
    (&DAT_ffffff8008a42f38)[lVar9] = uVar5;
    (&DAT_ffffff8008a42f48)[lVar9] = uVar6;
    lVar9 = lVar9 + 1;
    puVar10 = puVar10 + 3;
  } while (lVar9 != 0x10);
  plVar12 = (long *)&DAT_ffffff8008acdb28;
  do {
    lVar9 = *plVar12;
    if (lVar9 != 0) {
      lVar11 = 0;
      iVar8 = 0;
      while( true ) {
        iVar1 = iVar8 + 1;
        uVar5 = (&DAT_ffffff8008a42f38)[lVar11];
        iVar2 = iVar8 + 2;
        uVar6 = (&DAT_ffffff8008a42f48)[lVar11];
        *(undefined1 *)(lVar9 + iVar8 + 0x2ac) = (&DAT_ffffff8008a42f28)[lVar11];
        iVar8 = iVar8 + 3;
        lVar11 = lVar11 + 1;
        *(undefined1 *)(*plVar12 + (long)iVar1 + 0x2ac) = uVar5;
        *(undefined1 *)(*plVar12 + (long)iVar2 + 0x2ac) = uVar6;
        if (iVar8 == 0x30) break;
        lVar9 = *plVar12;
      }
      FUN_ffffff8008347420(*plVar12);
    }
    plVar12 = plVar12 + 5;
  } while (plVar12 != (long *)0xffffff8008ace500);
  FUN_ffffff8008079870();
  return 0;
}

