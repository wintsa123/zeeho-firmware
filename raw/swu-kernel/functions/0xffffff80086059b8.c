// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80086059b8
// address: 0xffffff80086059b8
// body: available
// range: 0xffffff80086059b8-0xffffff8008605a33 inclusive
// range: 0xffffff8008605a38-0xffffff8008605bc3 inclusive
// range: 0xffffff8008605bc8-0xffffff8008605ddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086059b8(undefined8 param_1,long param_2,undefined4 *param_3,undefined2 param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  byte local_2;
  
  FUN_ffffff8008014090();
  local_2 = *(byte *)((long)param_3 + 6);
  local_8 = (undefined2)*param_3;
  uStack_6 = (undefined2)*(undefined4 *)((long)param_3 + 2);
  uStack_4 = (undefined2)((uint)*(undefined4 *)((long)param_3 + 2) >> 0x10);
  if ((2 < local_2) || (4 < *(byte *)((long)param_3 + 7))) {
    uVar6 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x19,0xd,&local_8,7);
    return uVar6;
  }
  FUN_ffffff8008681820(param_2 + 0x10);
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    uVar6 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x19,0xf,&local_8,7);
    uVar6 = uVar6 & 0xffffffff;
    goto LAB_ffffff8008605a80;
  }
  cVar3 = FUN_ffffff80085f3ee0(param_2,param_3,*(undefined1 *)((long)param_3 + 6));
  if (cVar3 != '\0') {
    uVar6 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x19,0x13,&local_8,7);
    uVar6 = uVar6 & 0xffffffff;
    goto LAB_ffffff8008605a80;
  }
  cVar3 = *(char *)((long)param_3 + 6);
  if (cVar3 == '\0') {
    uVar8 = FUN_ffffff80085f69e0(param_2,param_3,2);
  }
  else {
    lVar7 = FUN_ffffff80085f4f20(param_2,param_3,cVar3 != '\x01');
    if (*(int *)(lVar7 + 0x30) == 5) {
      *(undefined4 *)(lVar7 + 0x30) = 0;
    }
    uVar8 = FUN_ffffff80085f6778(param_2,param_3,cVar3 != '\x01',2,5000);
  }
  if (0xfffffffffffff000 < uVar8) {
    if (uVar8 == 0xfffffffffffffff0) {
      uVar4 = 10;
    }
    else if (uVar8 == 0xffffffffffffffa1) {
      uVar4 = 0xc;
    }
    else {
      uVar4 = 4;
      if (uVar8 == 0xffffffffffffff91) {
        uVar4 = 0xb;
      }
    }
    uVar6 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x19,uVar4,&local_8,7);
    uVar6 = uVar6 & 0xffffffff;
    goto LAB_ffffff8008605a80;
  }
  if (*(long *)(uVar8 + 0x568) == 0) {
    lVar7 = FUN_ffffff8008627738(param_1,0x19,param_2,param_3,param_4);
    if (lVar7 != 0) {
      *(code **)(lVar7 + 0x38) = FUN_ffffff8008606c00;
      if (*(char *)((long)param_3 + 6) == '\0') {
        *(code **)(uVar8 + 0x568) = FUN_ffffff8008600938;
        *(code **)(uVar8 + 0x570) = FUN_ffffff8008600938;
        *(code **)(uVar8 + 0x578) = FUN_ffffff8008600938;
      }
      else {
        *(code **)(uVar8 + 0x568) = FUN_ffffff80086075a8;
        *(code **)(uVar8 + 0x570) = FUN_ffffff80086075a8;
        *(code **)(uVar8 + 0x578) = FUN_ffffff80086075a8;
      }
      *(undefined1 *)(uVar8 + 0x5e) = *(undefined1 *)((long)param_3 + 7);
      FUN_ffffff8008370450(uVar8 + 0x288);
      *(ulong *)(lVar7 + 0x30) = uVar8;
      if ((*(short *)(uVar8 + 0x32) == 1 || *(short *)(uVar8 + 0x32) == 7) &&
         (iVar5 = FUN_ffffff80085f5e70(uVar8,2,2,1), iVar5 != 0)) {
        uVar6 = 0;
        (**(code **)(lVar7 + 0x38))(lVar7,0);
        FUN_ffffff8008627878(lVar7);
      }
      else {
        uVar6 = 0;
      }
      goto LAB_ffffff8008605a80;
    }
    piVar1 = (int *)(uVar8 + 0x10);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = 0xfffffff4;
    if (iVar5 + -1 != 0) goto LAB_ffffff8008605a80;
    cVar3 = *(char *)(uVar8 + 0x35);
    if (cVar3 == -0x80) {
LAB_ffffff8008605da4:
      uVar9 = 0;
      FUN_ffffff800803d568(uVar8 + 0x1a8);
      if (*(short *)(uVar8 + 0x32) == 1) {
        uVar9 = (ulong)*(ushort *)(uVar8 + 0x66) << 1;
        if (*(char *)(uVar8 + 0x37) != '\0') {
          uVar9 = (ulong)*(ushort *)(uVar8 + 0x66);
        }
      }
    }
    else if (cVar3 == -0x7f) {
      uVar9 = (ulong)*(ushort *)(uVar8 + 0x66);
    }
    else {
      uVar9 = 0;
      if (cVar3 == '\x01') goto LAB_ffffff8008605da4;
    }
    uVar6 = 0xfffffff4;
    FUN_ffffff800803d568(uVar8 + 0xe8);
    FUN_ffffff800803c1d0(4,*(undefined8 *)(*(long *)(uVar8 + 0x540) + 0x650),uVar8 + 0xe8,uVar9);
    goto LAB_ffffff8008605a80;
  }
  piVar1 = (int *)(uVar8 + 0x10);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    cVar3 = *(char *)(uVar8 + 0x35);
    if (cVar3 == -0x80) {
LAB_ffffff8008605bec:
      uVar6 = 0;
      FUN_ffffff800803d568(uVar8 + 0x1a8);
      if (*(short *)(uVar8 + 0x32) == 1) {
        uVar6 = (ulong)*(ushort *)(uVar8 + 0x66) << 1;
        if (*(char *)(uVar8 + 0x37) != '\0') {
          uVar6 = (ulong)*(ushort *)(uVar8 + 0x66);
        }
      }
    }
    else if (cVar3 == -0x7f) {
      uVar6 = (ulong)*(ushort *)(uVar8 + 0x66);
    }
    else {
      uVar6 = 0;
      if (cVar3 == '\x01') goto LAB_ffffff8008605bec;
    }
    FUN_ffffff800803d568(uVar8 + 0xe8);
    FUN_ffffff800803c1d0(4,*(undefined8 *)(*(long *)(uVar8 + 0x540) + 0x650),uVar8 + 0xe8,uVar6);
  }
  uVar6 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x19,10,&local_8,7);
  uVar6 = uVar6 & 0xffffffff;
LAB_ffffff8008605a80:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar6;
}

