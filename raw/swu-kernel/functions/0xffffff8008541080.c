// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008541080
// address: 0xffffff8008541080
// body: available
// range: 0xffffff8008541080-0xffffff80085412c3 inclusive
// range: 0xffffff80085412c8-0xffffff8008541323 inclusive
// range: 0xffffff8008541328-0xffffff800854136b inclusive
// range: 0xffffff8008541370-0xffffff8008541383 inclusive
// range: 0xffffff8008541388-0xffffff800854138b inclusive
// range: 0xffffff8008541390-0xffffff8008541393 inclusive
// range: 0xffffff8008541398-0xffffff80085413bb inclusive
// range: 0xffffff80085413c0-0xffffff80085413d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008541080
          (long param_1,long *param_2,long param_3,uint param_4,int param_5,undefined2 param_6,
          undefined1 param_7)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = param_2[1];
  if (lVar10 == param_1 + 0x130) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541384);
    (*pcVar5)();
  }
  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854138c);
    (*pcVar5)();
  }
  FUN_ffffff8008540e00
            (param_1,param_3,*(undefined1 *)((long)param_2 + 0x35),(int)param_2[5],
             (int)param_2[5] + param_5,param_7,param_4,param_2 + 2);
  FUN_ffffff8008559a10(param_1,param_2,*(undefined8 *)(param_3 + 0x18));
  if (param_2 == *(long **)(param_1 + 0x668)) {
    *(uint *)(param_1 + 0x6d8) = *(int *)(param_1 + 0x6d8) + param_4;
  }
  *(int *)(lVar10 + 0x2c) = *(int *)(lVar10 + 0x2c) + param_5;
  *(int *)(param_2 + 5) = (int)param_2[5] + param_5;
  *(short *)(lVar10 + 0x30) = (short)param_4 + *(short *)(lVar10 + 0x30);
  if (*(ushort *)(param_2 + 6) < param_4) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541394);
    (*pcVar5)();
  }
  param_4 = *(ushort *)(param_2 + 6) - param_4;
  *(short *)(param_2 + 6) = (short)param_4;
  if (*(short *)(lVar10 + 0x32) == 0) {
    *(undefined2 *)(lVar10 + 0x32) = param_6;
    if (1 < *(ushort *)(param_2 + 6)) goto LAB_ffffff8008541168;
  }
  else if (1 < (param_4 & 0xffff)) goto LAB_ffffff8008541168;
  *(undefined2 *)((long)param_2 + 0x32) = 0;
LAB_ffffff8008541168:
  *(byte *)(lVar10 + 0x35) = *(byte *)((long)param_2 + 0x35) & 0x80 | *(byte *)(lVar10 + 0x35);
  if ((int)param_2[0xf] == 0) {
    if (param_2 == *(long **)(param_1 + 0x670)) {
      *(long *)(param_1 + 0x670) = lVar10;
    }
    if (param_2 == *(long **)(param_1 + 0x668)) {
      *(long *)(param_1 + 0x668) = lVar10;
      *(uint *)(param_1 + 0x6d8) = *(int *)(param_1 + 0x6d8) - (uint)*(ushort *)(lVar10 + 0x30);
    }
    *(byte *)(lVar10 + 0x34) = *(byte *)(lVar10 + 0x34) | *(byte *)((long)param_2 + 0x34);
    *(byte *)(lVar10 + 0x37) =
         *(byte *)(lVar10 + 0x37) & 0xfc |
         *(byte *)(lVar10 + 0x37) & 1 | (*(byte *)((long)param_2 + 0x37) >> 1 & 1) << 1;
    if ((*(byte *)((long)param_2 + 0x34) & 1) == 0) {
      plVar7 = *(long **)(param_1 + 0x6d0);
    }
    else {
      *(int *)(lVar10 + 0x2c) = *(int *)(lVar10 + 0x2c) + 1;
      plVar7 = *(long **)(param_1 + 0x6d0);
    }
    if (param_2 == plVar7) {
      lVar8 = *param_2;
      if (param_1 + 0x130 == lVar8) {
        lVar8 = 0;
      }
      *(long *)(param_1 + 0x6d0) = lVar8;
    }
    FUN_ffffff800854e3e8(lVar10,param_2);
    if (*(long *)(lVar10 + 0x50) != 0) {
      *(undefined8 *)(lVar10 + 0x50) = 0;
    }
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
    lVar10 = *param_2;
    plVar7 = (long *)param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    *(long **)(lVar10 + 8) = plVar7;
    *plVar7 = lVar10;
    *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)param_2[0x1a];
    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
       (iVar1 = (int)param_2[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar1,
       0x1fffff < iVar1)) {
      FUN_ffffff80084c3ca0(param_1,0x100000);
    }
    FUN_ffffff80084c9e18(param_2);
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar7 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x250 + lVar10);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *plVar7 = *plVar7 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar1 = *(int *)(puVar4 + 2);
    uVar9 = 1;
    *(int *)(puVar4 + 2) = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return 1;
    }
    uVar6 = (uint)*puVar4;
  }
  else {
    if ((short)param_2[6] == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085413bc);
      (*pcVar5)();
    }
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar7 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x248 + lVar10);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *plVar7 = *plVar7 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar1 = *(int *)(puVar4 + 2);
    uVar9 = 0;
    *(int *)(puVar4 + 2) = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return 0;
    }
    uVar6 = (uint)*puVar4;
  }
  if ((uVar6 >> 1 & 1) != 0) {
    FUN_ffffff800867ff68();
  }
  return uVar9;
}

