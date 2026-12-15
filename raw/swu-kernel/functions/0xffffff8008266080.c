// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008266080
// address: 0xffffff8008266080
// body: available
// range: 0xffffff8008266080-0xffffff800826620b inclusive
// range: 0xffffff8008266210-0xffffff8008266243 inclusive
// range: 0xffffff8008266248-0xffffff800826625f inclusive
// range: 0xffffff8008266268-0xffffff800826636b inclusive
// range: 0xffffff8008266370-0xffffff8008266393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008266080(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089f0bb0);
  uVar2 = *(uint *)(param_1 + 0x44);
  if ((_DAT_ffffff8008abd198 == (uint *)0x0) || ((uVar2 & 0xfff00) != *_DAT_ffffff8008abd198)) {
    lVar7 = FUN_ffffff8008272350(&DAT_ffffff8008abd198,uVar2 & 0xfffff);
  }
  else {
    lVar7 = *(long *)(_DAT_ffffff8008abd198 + (ulong)(byte)uVar2 * 2 + 2);
  }
  if (lVar7 == 0) {
    FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
    return 0xffffffed;
  }
  piVar1 = (int *)(lVar7 + 0x20);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar3 = *piVar1;
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar3 + 1 < 2) && (DAT_ffffff8008a8b656 == '\0')) {
    DAT_ffffff8008a8b656 = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008266260);
    (*pcVar5)();
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
  uVar2 = *(uint *)(param_1 + 0x44);
  lVar12 = *(long *)(lVar7 + 0x18);
  FUN_ffffff8008681820(&DAT_ffffff80089f0bb0);
  for (plVar10 = *(long **)(((ulong)uVar2 & 7) * 8 + -0x7ff7542e28);
      (plVar10 != (long *)0x0 && (plVar11 = plVar10 + -6, plVar11 != (long *)0x0));
      plVar10 = (long *)*plVar10) {
    if (lVar12 == *plVar11) {
      piVar1 = (int *)(plVar10 + 2);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
      if (plVar11 < (long *)0xfffffffffffff001) goto LAB_ffffff80082661e8;
      goto LAB_ffffff80082661b8;
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
  lVar12 = *(long *)(lVar7 + 0x18);
  cVar6 = FUN_ffffff800824a058(lVar12);
  if (cVar6 == '\0') {
    plVar11 = (long *)0xfffffffffffffffa;
  }
  else {
    plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa0);
    if (plVar11 == (long *)0x0) {
      plVar11 = (long *)&DAT_fffffffffffffff4;
      FUN_ffffff8008249a88(lVar12);
    }
    else {
      plVar11[2] = (long)(plVar11 + 2);
      plVar11[3] = (long)(plVar11 + 2);
      *(undefined4 *)((long)plVar11 + 0x94) = 0x40;
      plVar11[4] = (long)(plVar11 + 4);
      plVar11[5] = (long)(plVar11 + 4);
      *(undefined2 *)(plVar11 + 1) = 0;
      *(undefined2 *)((long)plVar11 + 10) = 0;
      plVar11[6] = 0;
      plVar11[7] = 0;
      FUN_ffffff800806d8e8(plVar11 + 0xd,&DAT_ffffff80087a4ed8,&DAT_ffffff8008abd280);
      FUN_ffffff800806d8e8(plVar11 + 10,s__bd_>wq_done_ffffff80087a4ee8,&DAT_ffffff8008abd280);
      *plVar11 = lVar12;
      if ((*(uint *)(param_2 + 0x40) >> 0xb & 1) == 0) {
        FUN_ffffff800826f480(1,plVar11 + 0x13);
      }
      else {
        FUN_ffffff800826f450(1);
      }
      *(undefined4 *)(plVar11 + 8) = 1;
      FUN_ffffff8008681820(&DAT_ffffff80089f0bb0);
      uVar8 = (ulong)*(uint *)(param_1 + 0x44) & 7;
      lVar9 = *(long *)(uVar8 * 8 + -0x7ff7542e28);
      plVar11[6] = lVar9;
      if (lVar9 != 0) {
        *(long **)(lVar9 + 8) = plVar11 + 6;
      }
      *(long **)(uVar8 * 8 + -0x7ff7542e28) = plVar11 + 6;
      plVar11[7] = uVar8 * 8 + -0x7ff7542e28;
      lVar9 = *(long *)(*(long *)(lVar12 + 0x6e8) + 0x50);
      if (lVar9 == 0) {
        lVar9 = *(long *)(*(long *)(lVar12 + 0x6e8) + 0x10);
      }
      FUN_ffffff8008278580(plVar11 + 0x10,lVar9,0x13);
      FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
      if (plVar11 < (long *)0xfffffffffffff001) {
LAB_ffffff80082661e8:
        *(long **)(param_2 + 200) = plVar11;
        return 0;
      }
    }
  }
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar3 = *piVar1;
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar3 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    uVar13 = *(undefined8 *)(lVar7 + 8);
    if (*(code **)(lVar7 + 0x28) != (code *)0x0) {
      (**(code **)(lVar7 + 0x28))(uVar13);
    }
    FUN_ffffff80083704c8(uVar13);
  }
LAB_ffffff80082661b8:
  return (ulong)plVar11 & 0xffffffff;
}

