// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800805e390
// address: 0xffffff800805e390
// body: available
// range: 0xffffff800805e390-0xffffff800805e49b inclusive
// range: 0xffffff800805e4a0-0xffffff800805e4cb inclusive
// range: 0xffffff800805e4d0-0xffffff800805e56b inclusive
// range: 0xffffff800805e570-0xffffff800805e613 inclusive
// range: 0xffffff800805e618-0xffffff800805e673 inclusive
// range: 0xffffff800805e678-0xffffff800805e68f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800805e390(undefined *param_1)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  code *pcVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  long *local_70;
  undefined *local_68;
  uint local_60;
  uint uStack_5c;
  undefined *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x8e0);
  uVar4 = *(uint *)(param_1 + 0x918);
  local_70 = (long *)0x0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  puVar2 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[(int)uVar3];
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_68 = param_1;
  local_60 = uVar4;
  uStack_5c = uVar3;
  local_58 = puVar2;
  FUN_ffffff8008683ba8(param_1);
  lVar13 = tpidr_el1;
  if (((uVar4 != *(uint *)(&DAT_ffffff8008978018 + lVar13)) || (*(int *)(param_1 + 0x8dc) == 0)) ||
     (*(uint *)(param_1 + 4) < 2)) {
    *(undefined4 *)(param_1 + 0x8dc) = 0;
    FUN_ffffff8008683fb8(param_1);
    uVar7 = daif;
    daif = uVar7 & 0xffffffffffffff7f;
    return 0;
  }
  if (param_1 == puVar2) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800805e56c);
    (*pcVar10)();
  }
  lVar13 = *(long *)(param_1 + 0x8e8);
  if (lVar13 != 0) {
    if ((*(int *)(lVar13 + 100) == 1) && (uVar4 == *(uint *)(lVar13 + 0x44))) {
      uVar4 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3;
      }
      if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar4 >> 6] >> ((ulong)uVar3 & 0x3f) & 1) == 0)
      goto LAB_ffffff800805e44c;
      FUN_ffffff8008056e48(lVar13,&local_70);
      *(undefined4 *)(param_1 + 0x8dc) = 0;
      *(undefined8 *)(param_1 + 0x8e8) = 0;
      FUN_ffffff8008683fb8(param_1);
      FUN_ffffff8008683b40(puVar2);
      FUN_ffffff800805d208(puVar2,lVar13);
      FUN_ffffff8008683fb8(puVar2);
    }
    else {
LAB_ffffff800805e44c:
      *(undefined4 *)(param_1 + 0x8dc) = 0;
      *(undefined8 *)(param_1 + 0x8e8) = 0;
      FUN_ffffff8008683fb8(param_1);
    }
    piVar1 = (int *)(lVar13 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar11 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar11 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar11 + -1 == 0) {
      FUN_ffffff800801d080(lVar13);
      uVar7 = daif;
      daif = uVar7 & 0xffffffffffffff7f;
      return 0;
    }
    goto LAB_ffffff800805e47c;
  }
  FUN_ffffff8008086b80();
  plVar12 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[(int)uVar3]);
  if (plVar12 != (long *)0x0) {
    uVar3 = uVar4 + 0x3f;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    do {
      if (((*(uint *)(plVar12 + 10) & 1) != 0) &&
         ((1L << ((ulong)uVar4 & 0x3f) &
          *(ulong *)((long)plVar12 +
                    (-(ulong)((uint)((int)uVar3 >> 6) >> 0x1f) & 0xfffffff800000000 |
                    (ulong)(uint)((int)uVar3 >> 6) << 3) + 0xa0)) != 0)) {
        local_70 = plVar12;
        FUN_ffffff800804d680(param_1);
        puVar14 = *(undefined8 **)(local_68 + 0x920);
        puVar9 = (undefined8 *)*puVar14;
        if (puVar14 != (undefined8 *)(local_68 + 0x920)) goto LAB_ffffff800805e640;
        break;
      }
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
  }
  goto LAB_ffffff800805e5c0;
  while (puVar9 = (undefined8 *)*puVar8, puVar14 = puVar8,
        puVar8 != (undefined8 *)(local_68 + 0x920)) {
LAB_ffffff800805e640:
    puVar8 = puVar9;
    puVar14 = puVar14 + -0x15;
    iVar11 = FUN_ffffff800805ce28(puVar14,&local_70);
    if (iVar11 != 0) {
      FUN_ffffff8008056e48(puVar14,&local_70);
      if (puVar14 != (undefined8 *)0x0) {
        *(undefined4 *)((long)plVar12 + 100) = 0;
      }
      goto LAB_ffffff800805e5c4;
    }
  }
LAB_ffffff800805e5c0:
  puVar14 = (undefined8 *)0x0;
LAB_ffffff800805e5c4:
  FUN_ffffff8008086d88();
  *(undefined4 *)(param_1 + 0x8dc) = 0;
  FUN_ffffff8008683fb8(param_1);
  if (puVar14 != (undefined8 *)0x0) {
    FUN_ffffff8008683b40(puVar2);
    FUN_ffffff800805d208(puVar2,puVar14);
    FUN_ffffff8008683fb8(puVar2);
    uVar7 = daif;
    daif = uVar7 & 0xffffffffffffff7f;
    return 0;
  }
LAB_ffffff800805e47c:
  uVar7 = daif;
  daif = uVar7 & 0xffffffffffffff7f;
  return 0;
}

