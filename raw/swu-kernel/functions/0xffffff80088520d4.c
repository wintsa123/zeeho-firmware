// 功能：功能未能确认；可见将 7 写入 DAT_ffffff800888e698 的操作。
// rea decompile_all
// name: FUN_ffffff80088520d4
// address: 0xffffff80088520d4
// body: available
// range: 0xffffff80088520d4-0xffffff80088522fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008852240 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088520d4(void)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar8 = DAT_ffffff800888e670;
  DAT_ffffff800888e698 = 7;
  DAT_ffffff800888e680 = 3;
  iVar5 = FUN_ffffff8008270830(DAT_ffffff800888e670,s_TRAILER____ffffff8008781fd8);
  if (iVar5 == 0) {
    lVar9 = 0;
    do {
      while (lVar7 = *(long *)((long)&DAT_ffffff800888e7b8 + lVar9), lVar7 != 0) {
        *(undefined8 *)((long)&DAT_ffffff800888e7b8 + lVar9) = *(undefined8 *)(lVar7 + 0x10);
        FUN_ffffff8008151e68(lVar7);
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x100);
    return 0;
  }
  FUN_ffffff80088516b8(uVar8,DAT_ffffff800888e730);
  uVar2 = DAT_ffffff800888e730 & 0xf000;
  if (uVar2 != 0x8000) {
    if (uVar2 == 0x4000) {
      FUN_ffffff800816d7b0(DAT_ffffff800888e670);
      FUN_ffffff8008159020(DAT_ffffff800888e670,DAT_ffffff800888e70c,DAT_ffffff800888e708);
      FUN_ffffff8008158eb8(DAT_ffffff800888e670,DAT_ffffff800888e730);
      uVar3 = DAT_ffffff800888e710;
      uVar8 = DAT_ffffff800888e670;
      puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_ffffff80080fcb70(s_can_t_allocate_dir_entry_buffer_ffffff8008781fe8);
      }
      *puVar6 = puVar6;
      puVar6[1] = puVar6;
      uVar8 = FUN_ffffff800811e7f0(uVar8,0x24000c0);
      puVar6[2] = uVar8;
      puVar6[3] = uVar3;
      puVar4 = PTR_DAT_ffffff800888e7a8;
      puVar1 = (undefined8 *)(PTR_DAT_ffffff800888e7a8 + 8);
      PTR_DAT_ffffff800888e7a8 = (undefined *)puVar6;
      *puVar1 = puVar6;
      *puVar6 = puVar4;
      puVar6[1] = &PTR_DAT_ffffff800888e7a8;
      return 0;
    }
    if (((DAT_ffffff800888e730 & 0xb000) != 0x2000 && uVar2 != 0x1000) && uVar2 != 0xc000) {
      return 0;
    }
    if ((DAT_ffffff800888e738 < 2) || (iVar5 = FUN_ffffff8008851f00(), iVar5 == 0)) {
      FUN_ffffff800816d690(DAT_ffffff800888e670,DAT_ffffff800888e730,DAT_ffffff800888e750);
      FUN_ffffff8008159020(DAT_ffffff800888e670,DAT_ffffff800888e70c,DAT_ffffff800888e708);
      FUN_ffffff8008158eb8(DAT_ffffff800888e670,DAT_ffffff800888e730);
      FUN_ffffff8008851710(DAT_ffffff800888e670,DAT_ffffff800888e710);
      return 0;
    }
    return 0;
  }
  if (1 < DAT_ffffff800888e738) {
    iVar5 = FUN_ffffff8008851f00();
    if (iVar5 < 0) {
      return 0;
    }
    uVar8 = 0x41;
    if (iVar5 == 1) goto LAB_ffffff8008852188;
  }
  uVar8 = 0x241;
LAB_ffffff8008852188:
  uVar8 = FUN_ffffff80081597b0(DAT_ffffff800888e670,uVar8,DAT_ffffff800888e730);
  DAT_ffffff800888e718 = (int)uVar8;
  if (-1 < DAT_ffffff800888e718) {
    FUN_ffffff80081590c0(uVar8,DAT_ffffff800888e70c,DAT_ffffff800888e708);
    FUN_ffffff8008158d80(DAT_ffffff800888e718,DAT_ffffff800888e730);
    if (DAT_ffffff800888e700 != 0) {
      FUN_ffffff80081587d0(DAT_ffffff800888e718);
    }
    DAT_ffffff800888e720 = FUN_ffffff800811e7f0(DAT_ffffff800888e670,0x24000c0);
    DAT_ffffff800888e680 = 5;
  }
  return 0;
}

