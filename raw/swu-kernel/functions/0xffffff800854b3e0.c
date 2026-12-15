// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800854b3e0
// address: 0xffffff800854b3e0
// body: available
// range: 0xffffff800854b3e0-0xffffff800854b68b inclusive
// range: 0xffffff800854b690-0xffffff800854b6cb inclusive
// range: 0xffffff800854b6d0-0xffffff800854b6f3 inclusive
// range: 0xffffff800854b6f8-0xffffff800854b71b inclusive
// range: 0xffffff800854b720-0xffffff800854b733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800854b3e0(long param_1,long *param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if (*(uint *)(param_2 + 0xf) < param_3) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800854b734);
    (*pcVar8)();
  }
  iVar6 = (*(uint *)(param_2 + 0xf) - *(int *)((long)param_2 + 0x7c)) - param_3;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (((((*(byte *)((long)param_2 + 0x86) & 1) == 0) ||
       ((*(uint *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 0x20) & 0xffff) == 1))
      || (iVar10 = FUN_ffffff80084ccbc8(param_2,0,0,param_5), iVar10 == 0)) &&
     (plVar11 = (long *)FUN_ffffff800853e2b8(param_1,iVar6,param_5,1), plVar11 != (long *)0x0)) {
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (int)plVar11[0x1a];
    iVar10 = (int)plVar11[0x1a];
    if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - iVar10;
      iVar10 = (int)plVar11[0x1a];
    }
    iVar5 = ((int)param_2[0xf] - param_3) - iVar6;
    *(int *)(plVar11 + 0x1a) = iVar5 + iVar10;
    *(int *)(param_2 + 0x1a) = (int)param_2[0x1a] - iVar5;
    iVar10 = param_3 + (int)param_2[5];
    *(int *)(plVar11 + 5) = iVar10;
    *(undefined4 *)((long)plVar11 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
    *(int *)((long)param_2 + 0x2c) = iVar10;
    bVar2 = *(byte *)((long)param_2 + 0x34);
    *(byte *)((long)param_2 + 0x34) = bVar2 & 0xf6;
    *(byte *)((long)plVar11 + 0x34) = bVar2;
    *(undefined1 *)((long)plVar11 + 0x35) = *(undefined1 *)((long)param_2 + 0x35);
    *(byte *)((long)plVar11 + 0x37) =
         *(byte *)((long)plVar11 + 0x37) & 0xfc |
         *(byte *)((long)plVar11 + 0x37) & 1 | (*(byte *)((long)param_2 + 0x37) >> 1 & 1) << 1;
    *(byte *)((long)param_2 + 0x37) = *(byte *)((long)param_2 + 0x37) & 0xfd;
    if ((*(char *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc)) == '\0') &&
       ((*(byte *)((long)param_2 + 0x89) & 3) != 3)) {
      lVar13 = param_2[0x19];
      uVar12 = FUN_ffffff80084cdec8(plVar11,iVar6);
      uVar9 = FUN_ffffff8008298ef8(lVar13 + (ulong)param_3,uVar12,iVar6,0);
      *(undefined4 *)((long)plVar11 + 0x8c) = uVar9;
      FUN_ffffff80084cc680(param_2,param_3);
      uVar4 = ~*(uint *)((long)plVar11 + 0x8c);
      uVar1 = uVar4 >> 8 | uVar4 << 0x18;
      if ((param_3 & 1) == 0) {
        uVar1 = uVar4;
      }
      uVar4 = *(int *)((long)param_2 + 0x8c) + uVar1;
      if (uVar4 < uVar1) {
        uVar4 = uVar4 + 1;
      }
      *(uint *)((long)param_2 + 0x8c) = uVar4;
    }
    else {
      *(byte *)((long)param_2 + 0x89) = *(byte *)((long)param_2 + 0x89) | 3;
      FUN_ffffff80084cdf58(param_2,plVar11,param_3);
    }
    *(byte *)((long)plVar11 + 0x89) =
         *(byte *)((long)plVar11 + 0x89) & 0xfc | *(byte *)((long)param_2 + 0x89) & 3;
    plVar11[2] = param_2[2];
    FUN_ffffff800854a520(param_2,plVar11);
    uVar3 = *(ushort *)(param_2 + 6);
    if ((param_4 < *(uint *)(param_2 + 0xf)) && ((*(byte *)((long)param_2 + 0x89) & 3) != 0)) {
      *(short *)((long)param_2 + 0x32) = (short)param_4;
      uVar7 = 0;
      if (param_4 != 0) {
        uVar7 = (undefined2)(((*(uint *)(param_2 + 0xf) - 1) + param_4) / param_4);
      }
      *(undefined2 *)(param_2 + 6) = uVar7;
    }
    else {
      *(undefined2 *)((long)param_2 + 0x32) = 0;
      *(undefined2 *)(param_2 + 6) = 1;
    }
    if ((param_4 < *(uint *)(plVar11 + 0xf)) && ((*(byte *)((long)plVar11 + 0x89) & 3) != 0)) {
      *(short *)((long)plVar11 + 0x32) = (short)param_4;
      uVar7 = 0;
      if (param_4 != 0) {
        uVar7 = (undefined2)(((*(uint *)(plVar11 + 0xf) - 1) + param_4) / param_4);
      }
      *(undefined2 *)(plVar11 + 6) = uVar7;
    }
    else {
      *(undefined2 *)((long)plVar11 + 0x32) = 0;
      *(undefined2 *)(plVar11 + 6) = 1;
    }
    lVar13 = param_2[9];
    plVar11[8] = param_2[8];
    plVar11[9] = lVar13;
    plVar11[10] = param_2[10];
    if ((-1 < *(int *)(param_1 + 0x4ec) - *(int *)((long)plVar11 + 0x2c)) &&
       (iVar6 = ((uint)uVar3 - (uint)*(ushort *)(param_2 + 6)) - (uint)*(ushort *)(plVar11 + 6),
       iVar6 != 0)) {
      FUN_ffffff800854a5e0(param_1,param_2,iVar6);
    }
    uVar12 = 0;
    *(byte *)((long)plVar11 + 0x86) = *(byte *)((long)plVar11 + 0x86) | 2;
    *(undefined4 *)(plVar11[0x18] + (ulong)*(uint *)((long)plVar11 + 0xbc) + 0x20) = 0x10001;
    lVar13 = *param_2;
    *plVar11 = lVar13;
    plVar11[1] = (long)param_2;
    *param_2 = (long)plVar11;
    *(long **)(lVar13 + 8) = plVar11;
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  }
  else {
    uVar12 = 0xfffffff4;
  }
  return uVar12;
}

