// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80080c4d80
// address: 0xffffff80080c4d80
// body: available
// range: 0xffffff80080c4d80-0xffffff80080c506b inclusive
// range: 0xffffff80080c5070-0xffffff80080c5127 inclusive
// range: 0xffffff80080c512c-0xffffff80080c518f inclusive
// range: 0xffffff80080c51b0-0xffffff80080c51b3 inclusive
// range: 0xffffff80080c51b8-0xffffff80080c51c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080c4d80(long param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  code *pcVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 uVar17;
  
  lVar13 = (long)param_3 - (long)param_2 >> 3;
  if (lVar13 == 0) {
    return 0;
  }
  FUN_ffffff800827d6a8(param_2,lVar13,8,&LAB_ffffff80080c2690,0);
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
  if (plVar5 == (long *)0x0) {
    return 0xfffffff4;
  }
  iVar12 = (int)lVar13;
  plVar11 = plVar5;
joined_r0xffffff80080c4e28:
  if (iVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4ef4);
    (*pcVar3)();
  }
  iVar12 = (int)lVar13;
  uVar4 = (uint)((ulong)((long)iVar12 + 0xff) >> 8);
  if (uVar4 == 0) {
    uVar10 = 0xffffffff;
    uVar15 = 0;
  }
  else {
    uVar15 = -(int)LZCOUNT(uVar4) + 0x20;
    uVar10 = -(int)LZCOUNT(uVar4) + 0x1f;
  }
  uVar1 = (long)iVar12 + 0x100;
  if ((uVar4 - 1 & uVar4) == 0) {
    uVar15 = uVar10;
  }
  uVar16 = (ulong)uVar15;
  if ((ulong)(0x1000L << (uVar16 & 0x3f)) >> 4 < uVar1) goto LAB_ffffff80080c4e98;
  do {
    uVar16 = (ulong)((int)uVar16 - 1);
  } while (uVar1 <= (ulong)(0x1000L << (uVar16 & 0x3f)) >> 4);
  lVar6 = FUN_ffffff8008109950(0x24080c0,uVar16);
  plVar11[1] = lVar6;
  while (lVar6 == 0) {
    if ((int)uVar16 == 0) goto LAB_ffffff80080c4ef8;
    uVar16 = (ulong)(uint)((int)uVar16 >> 1);
LAB_ffffff80080c4e98:
    lVar6 = FUN_ffffff8008109950(0x24080c0,uVar16);
    plVar11[1] = lVar6;
  }
  iVar9 = (int)((ulong)(0x1000L << (uVar16 & 0x3f)) >> 4);
  if (iVar9 < iVar12) {
    iVar12 = iVar9;
  }
  *(int *)((long)plVar11 + 0x14) = iVar9;
  if (iVar12 < 0) {
LAB_ffffff80080c4ef8:
    do {
      iVar12 = -1;
      uVar4 = (uint)(int3)((uint)*(undefined4 *)((long)plVar5 + 0x14) >> 8);
      iVar9 = 0;
      if (uVar4 != 0) {
        iVar12 = -(int)LZCOUNT(uVar4) + 0x1f;
        iVar9 = -(int)LZCOUNT(uVar4) + 0x20;
      }
      if ((uVar4 - 1 & uVar4) == 0) {
        iVar9 = iVar12;
      }
      FUN_ffffff8008107a28(plVar5[1],iVar9);
      plVar11 = (long *)*plVar5;
      FUN_ffffff8008151e68(plVar5);
      plVar5 = plVar11;
    } while (plVar11 != (long *)0x0);
    FUN_ffffff80080fcfec(&DAT_ffffff800878e6b0);
    return 0xfffffff4;
  }
  lVar13 = lVar13 - iVar12;
  if (lVar13 != 0) {
    plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
    *plVar11 = (long)plVar7;
    if (plVar7 == (long *)0x0) goto LAB_ffffff80080c4ef8;
    iVar12 = (int)lVar13;
    plVar11 = plVar7;
    goto joined_r0xffffff80080c4e28;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
  plVar11 = plVar5;
  if (param_1 == 0) {
    if ((_DAT_ffffff8008aae4b0 != (long *)0x0) ||
       (plVar7 = plVar5, plVar2 = plVar5, _DAT_ffffff8008aae488 != (long *)0x0)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c5140);
      (*pcVar3)();
    }
  }
  else {
    if (_DAT_ffffff8008aae4b0 == (long *)0x0) {
      uVar14 = 0xfffffff4;
      goto LAB_ffffff80080c50f8;
    }
    if (*_DAT_ffffff8008aae4b0 != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c5190);
      (*pcVar3)();
    }
    *_DAT_ffffff8008aae4b0 = (long)plVar5;
    plVar7 = _DAT_ffffff8008aae488;
    plVar2 = _DAT_ffffff8008aae4b0;
  }
  while (_DAT_ffffff8008aae4b0 = plVar2, _DAT_ffffff8008aae488 = plVar7, param_2 < param_3) {
    plVar7 = param_2 + 1;
    lVar13 = *param_2;
    param_2 = plVar7;
    plVar7 = _DAT_ffffff8008aae488;
    plVar2 = _DAT_ffffff8008aae4b0;
    if (lVar13 != 0) {
      uVar4 = *(uint *)(plVar11 + 2);
      if (uVar4 == *(uint *)((long)plVar11 + 0x14)) {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c5128);
          (*pcVar3)();
        }
        uVar4 = *(uint *)(plVar11 + 2);
      }
      *(uint *)(plVar11 + 2) = uVar4 + 1;
      *(long *)(plVar11[1] + (-(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4)) =
           lVar13;
      plVar7 = _DAT_ffffff8008aae488;
      plVar2 = _DAT_ffffff8008aae4b0;
    }
  }
  if (*plVar11 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c51b4);
    (*pcVar3)();
  }
  _DAT_ffffff8008aae4b0 = plVar11;
  if (param_1 == 0) {
    uVar17 = daif;
    uVar1 = daif;
    daif = uVar1 | 0x80;
    uVar14 = 0;
    lVar13 = tpidr_el1;
    FUN_ffffff80080d1090(*(undefined4 *)(&DAT_ffffff8008978018 + lVar13));
  }
  else {
    uVar17 = 0;
    lVar13 = tpidr_el1;
    uVar14 = 0x2000000;
    FUN_ffffff80080d1090(*(undefined4 *)(&DAT_ffffff8008978018 + lVar13));
  }
  lVar13 = 0;
  do {
    if (0 < (int)plVar5[2]) {
      if (DAT_ffffff80089bdadc != 0) goto LAB_ffffff80080c50ec;
      iVar12 = 0;
      while( true ) {
        lVar6 = plVar5[1] + (long)iVar12 * 0x10;
        iVar12 = iVar12 + 1;
        *(undefined8 *)(lVar6 + 8) = uVar14;
        uVar8 = FUN_ffffff8008013ee0(param_1,lVar6,FUN_ffffff8008014090);
        if ((int)uVar8 != 0) break;
        lVar13 = lVar13 + 1;
        if ((int)plVar5[2] <= iVar12) goto LAB_ffffff80080c50c0;
        if (DAT_ffffff80089bdadc != 0) goto LAB_ffffff80080c50ec;
      }
      _DAT_ffffff8008aae490 = 1;
      FUN_ffffff80080c4aa0(uVar8,lVar6);
    }
LAB_ffffff80080c50c0:
    plVar5 = (long *)*plVar5;
  } while (plVar5 != (long *)0x0);
  lVar6 = tpidr_el1;
  FUN_ffffff80080d1090(*(undefined4 *)(&DAT_ffffff8008978018 + lVar6));
  _DAT_ffffff8008aae4b8 = _DAT_ffffff8008aae4b8 + lVar13;
LAB_ffffff80080c50ec:
  uVar14 = 0;
  if (param_1 == 0) {
    daif = uVar17;
  }
LAB_ffffff80080c50f8:
  FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  return uVar14;
}

