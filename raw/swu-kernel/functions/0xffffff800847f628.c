// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800847f628
// address: 0xffffff800847f628
// body: available
// range: 0xffffff800847f628-0xffffff800847f833 inclusive
// range: 0xffffff800847f838-0xffffff800847f87b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800847f628(long param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x78);
  uVar8 = *(uint *)(param_1 + 0x26c);
  piVar1 = (int *)(lVar10 + 0x1a4);
  if (uVar8 != 0xffffffff) {
    uVar3 = uVar8 + 0x3f;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    if ((*(ulong *)(lVar10 + 0x118 + (long)((int)uVar3 >> 6) * 8) >> ((ulong)uVar8 & 0x3f) & 1) == 0
       ) {
      return 0xfffffffe;
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0xe8) >> 0xb & 1) != 0) {
    return 0xffffffa1;
  }
  iVar7 = (**(code **)(lVar10 + 0x198))(param_1);
  if (iVar7 == -2) {
    return 0xfffffffe;
  }
  *(code **)(param_1 + 0x358) = FUN_ffffff800847efb8;
  iVar7 = *(int *)(lVar10 + 0x1a4);
  if (iVar7 == 0) {
LAB_ffffff800847f724:
    lVar2 = lVar10 + 0x1a8;
    FUN_ffffff8008681820(lVar2);
    if (*(int *)(lVar10 + 0x1a4) == 0) {
      uVar8 = (**(code **)(lVar10 + 0x188))(lVar10,FUN_ffffff800847ef00);
      if (uVar8 != 0) {
        (**(code **)(lVar10 + 400))(lVar10);
        FUN_ffffff8008681908(lVar2);
        return (ulong)uVar8;
      }
    }
    piVar1 = (int *)(lVar10 + 0x1a4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008681908(lVar2);
  }
  else {
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      if (*piVar1 != iVar7) goto LAB_ffffff800847f6dc;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = iVar7;
LAB_ffffff800847f6dc:
    if (iVar7 != iVar5) {
      do {
        if (iVar5 == 0) goto LAB_ffffff800847f724;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          if (*piVar1 != iVar5) goto LAB_ffffff800847f70c;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar5 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar5;
LAB_ffffff800847f70c:
        bVar6 = iVar7 != iVar5;
        iVar5 = iVar7;
      } while (bVar6);
    }
  }
  lVar10 = *(long *)(param_1 + 0x78);
  iVar7 = (**(code **)(lVar10 + 0x198))(param_1);
  uVar9 = (ulong)iVar7;
  if (-1 < iVar7) {
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    if (((*(code **)(lVar10 + 0x158) == (code *)0x0) ||
        (iVar7 = (**(code **)(lVar10 + 0x158))(param_1 + 0x148,param_1 + 0xd0), iVar7 != 0)) &&
       ((*(byte *)(param_1 + 0xf8) & 0xf0) != 0)) {
      uVar9 = 0xffffffa1;
    }
    else {
      *(ulong *)(param_1 + 0x158) = *(ulong *)(param_1 + 0x158) | uVar9;
      if (*(long *)(param_1 + 0xe0) == 0) {
        uVar9 = *(ulong *)(lVar10 + 0x1d0) >> 1;
        *(ulong *)(param_1 + 0x1d0) = uVar9;
        *(ulong *)(param_1 + 0x1d8) = uVar9;
        *(ulong *)(param_1 + 0x1e0) = uVar9;
      }
      if ((param_1 == *(long *)(param_1 + 0x70)) ||
         (iVar7 = FUN_ffffff800847f550(param_1), iVar7 == 0)) {
        return 0;
      }
      uVar9 = 0xffffffea;
    }
  }
  FUN_ffffff800847efb8(param_1);
  return uVar9 & 0xffffffff;
}

