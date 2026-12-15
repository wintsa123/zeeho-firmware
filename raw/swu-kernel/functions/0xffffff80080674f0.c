// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080674f0
// address: 0xffffff80080674f0
// body: available
// range: 0xffffff80080674f0-0xffffff80080675e3 inclusive
// range: 0xffffff80080675e8-0xffffff80080676cb inclusive
// range: 0xffffff80080676d0-0xffffff800806778f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080674f0(long param_1)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x8b8) == 0) {
    return;
  }
  if (-1 < DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x880)) {
    FUN_ffffff8008026bb0(7);
  }
  lVar9 = DAT_ffffff80089b6a80;
  uVar3 = *(uint *)(param_1 + 0x918);
  if (*(char *)(param_1 + 0x8d8) != '\0') {
    return;
  }
  lVar8 = tpidr_el1;
  iVar6 = *(int *)(&DAT_ffffff8008978018 + lVar8);
  FUN_ffffff8008086b80();
  lVar8 = *(long *)(&DAT_ffffff800897ca90 + (&DAT_ffffff80089be8c8)[iVar6]);
  if ((lVar8 != 0) && (*(int *)(lVar8 + 0x4c) != 0)) {
    *(undefined4 *)(lVar8 + 0x4c) = 0;
    piVar1 = (int *)(*(long *)(lVar8 + 0x90) + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  FUN_ffffff8008086d88();
  if ((*(ulong *)(&DAT_ffffff8008983740 + (&DAT_ffffff80089be8c8)[uVar3]) & 1) != 0) {
    FUN_ffffff800805d2d8(uVar3);
  }
  if (_DAT_ffffff8008aa3388 == 0) {
    return;
  }
  if (lVar9 - _DAT_ffffff8008aa3390 < 0) {
    return;
  }
  if (*(uint *)(param_1 + 4) < 2) {
    if ((DAT_ffffff800869935c >> 0x11 & 1) != 0) goto LAB_ffffff8008067718;
    FUN_ffffff8008086b80();
    if (((*(long *)(&DAT_ffffff800897caa0 + (&DAT_ffffff80089be8c8)[(int)uVar3]) == 0) ||
        (bVar5 = true,
        *(int *)(*(long *)(&DAT_ffffff800897caa0 + (&DAT_ffffff80089be8c8)[(int)uVar3]) + 4) < 2))
       && ((*(long *)(param_1 + 0x8b8) == 0 ||
           ((*(int *)(param_1 + 0x7c) == 0 ||
            (bVar5 = true,
            (ulong)(*(long *)(param_1 + 0x8c8) * 100) <=
            (ulong)*(uint *)(*(long *)(param_1 + 0x8b8) + 0x2c) * *(long *)(param_1 + 0x8c0))))))) {
      if (*(long *)(&DAT_ffffff800897cab0 + (&DAT_ffffff80089be8c8)[(int)uVar3]) == 0) {
        bVar5 = false;
      }
      else {
        iVar6 = FUN_ffffff80082714a8
                          (0xffffffff,&DAT_ffffff8008aa3380,
                           *(long *)(&DAT_ffffff800897cab0 + (&DAT_ffffff80089be8c8)[(int)uVar3]) +
                           0xa0);
        bVar5 = iVar6 < (int)uVar3;
      }
    }
    FUN_ffffff8008086d88();
  }
  else {
    if ((DAT_ffffff800869935c >> 0x11 & 1) == 0) goto LAB_ffffff800806764c;
    lVar9 = (&DAT_ffffff80089be8c8)[(int)uVar3];
    iVar6 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar9);
    if (-1 < iVar6) {
      uVar2 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar9);
      if ((ulong)(long)iVar6 < *(ulong *)(&DAT_ffffff8008983fc8 + lVar9)) {
        uVar2 = (long)iVar6;
      }
      if ((ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar9) * 0x400) < uVar2 * DAT_ffffff80089d299c)
      goto LAB_ffffff800806764c;
    }
LAB_ffffff8008067718:
    bVar5 = *(int *)(param_1 + 0x30) != 0;
  }
  if (!bVar5) {
    return;
  }
LAB_ffffff800806764c:
  _DAT_ffffff8008aa3390 = _DAT_ffffff8008aa3390 + 1;
  iVar6 = FUN_ffffff80082858d0(&DAT_ffffff8008aa3380,4,0);
  if ((((iVar6 < DAT_ffffff80089bda00) && (iVar7 = FUN_ffffff8008051bc8(iVar6), iVar7 != 0)) &&
      (iVar6 < DAT_ffffff80089bda00)) &&
     (iVar7 = FUN_ffffff800826f530(1,&DAT_ffffff8008983740 + (&DAT_ffffff80089be8c8)[iVar6]),
     iVar7 == 0)) {
    FUN_ffffff80080110a0(iVar6);
  }
  return;
}

