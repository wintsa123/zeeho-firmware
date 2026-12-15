// 功能：功能未能确认；可见发出预取提示、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008115648
// address: 0xffffff8008115648
// body: available
// range: 0xffffff8008115648-0xffffff8008115843 inclusive
// range: 0xffffff8008115848-0xffffff80081158ab inclusive
// range: 0xffffff80081158b0-0xffffff80081158d3 inclusive
// range: 0xffffff80081159a0-0xffffff80081159cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008115648
                (ulong param_1,long param_2,long ****param_3,ulong *param_4,undefined8 param_5,
                uint *param_6,undefined4 param_7,uint param_8)

{
  long ****pppplVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long ****pppplVar7;
  long lVar8;
  long ****pppplVar9;
  long lVar10;
  long ****pppplVar11;
  ulong uVar12;
  long *****ppppplVar13;
  ulong uVar14;
  ulong uVar15;
  long *****local_40;
  long *****local_38;
  long local_30 [6];
  
  FUN_ffffff8008014090();
  uVar14 = 0;
  uVar15 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  lVar6 = (ulong)param_8 * 0x10;
  pppplVar1 = (long ****)(param_2 + lVar6);
  local_30[2] = 0;
  local_30[5] = 0;
  local_40 = (long *****)&local_40;
  local_38 = (long *****)&local_40;
  while (uVar14 < param_1 && uVar15 < param_1) {
    while( true ) {
      if (pppplVar1 == (long ****)*pppplVar1) goto LAB_ffffff8008115750;
      ppppplVar13 = (long *****)pppplVar1[1];
      pppplVar9 = ppppplVar13[1];
      if (pppplVar1 != pppplVar9) {
        Hint_Prefetch(pppplVar9 + -4,2,0,0);
      }
      if ((uint)((ulong)ppppplVar13[-4] >> 0x3e) <= *param_6) break;
      pppplVar7 = *ppppplVar13;
      pppplVar7[1] = (long ***)pppplVar9;
      *pppplVar9 = (long ***)pppplVar7;
      local_40[1] = (long ****)ppppplVar13;
      *ppppplVar13 = (long ****)local_40;
      ppppplVar13[1] = (long ****)&local_40;
      local_30[((ulong)ppppplVar13[-4] >> 0x3e) + 3] =
           local_30[((ulong)ppppplVar13[-4] >> 0x3e) + 3] + 1;
      local_40 = ppppplVar13;
      if (param_1 <= uVar14 || param_1 <= uVar15) goto LAB_ffffff8008115750;
    }
    uVar14 = uVar14 + 1;
    iVar5 = FUN_ffffff8008115490(ppppplVar13 + -4,param_7);
    if (iVar5 == -0x10) {
      pppplVar9 = *ppppplVar13;
      pppplVar7 = ppppplVar13[1];
      pppplVar9[1] = (long ***)pppplVar7;
      *pppplVar7 = (long ***)pppplVar9;
      pppplVar9 = (long ****)*pppplVar1;
      pppplVar9[1] = (long ***)ppppplVar13;
      *ppppplVar13 = pppplVar9;
      ppppplVar13[1] = pppplVar1;
      *pppplVar1 = (long ***)ppppplVar13;
    }
    else {
      if (iVar5 != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081158d4);
        (*pcVar4)();
      }
      pppplVar9 = ppppplVar13[-4];
      pppplVar11 = *ppppplVar13;
      uVar15 = uVar15 + 1;
      pppplVar7 = ppppplVar13[1];
      pppplVar11[1] = (long ***)pppplVar7;
      *pppplVar7 = (long ***)pppplVar11;
      local_30[(ulong)pppplVar9 >> 0x3e] = local_30[(ulong)pppplVar9 >> 0x3e] + 1;
      pppplVar9 = (long ****)*param_3;
      pppplVar9[1] = (long ***)ppppplVar13;
      *ppppplVar13 = pppplVar9;
      ppppplVar13[1] = param_3;
      *param_3 = (long ***)ppppplVar13;
    }
  }
LAB_ffffff8008115750:
  ppppplVar13 = local_38;
  if (&local_40 != (long ******)local_40) {
    lVar8 = 0;
    uVar12 = 0;
    do {
      lVar10 = *(long *)((long)local_30 + lVar8 + 0x18);
      if (lVar10 != 0) {
        uVar12 = uVar12 + lVar10;
        lVar3 = tpidr_el1;
        *(long *)(&DAT_ffffff8008981040 + lVar3 + lVar8) =
             *(long *)(&DAT_ffffff8008981040 + lVar3 + lVar8) + lVar10;
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x18);
    uVar2 = uVar12 >> 2;
    if (pppplVar1 == *(long *****)(param_2 + lVar6)) {
      uVar2 = uVar12;
    }
    uVar14 = uVar14 + uVar2;
    if (&local_40 != (long ******)local_40) {
      lVar6 = (ulong)param_8 * 0x10;
      pppplVar9 = *(long *****)(param_2 + lVar6);
      local_40[1] = pppplVar1;
      *(long ******)(param_2 + lVar6) = local_40;
      *ppppplVar13 = pppplVar9;
      pppplVar9[1] = (long ***)ppppplVar13;
    }
  }
  *param_4 = uVar14;
  lVar6 = 0;
  lVar8 = param_2 + -0x1488;
  do {
    if (*(long *)((long)local_30 + lVar6) != 0) {
      lVar10 = (long)-(int)*(long *)((long)local_30 + lVar6);
      FUN_ffffff800811fc40(param_2 + -0x1488,param_8,lVar10);
      FUN_ffffff800811fb78(lVar8,param_8 + 1,lVar10);
    }
    lVar6 = lVar6 + 8;
    lVar8 = lVar8 + 0x680;
  } while (lVar6 != 0x18);
  return uVar15;
}

