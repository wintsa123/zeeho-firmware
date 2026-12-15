// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800856d838
// address: 0xffffff800856d838
// body: available
// range: 0xffffff800856d838-0xffffff800856d893 inclusive
// range: 0xffffff800856d898-0xffffff800856d9e3 inclusive
// range: 0xffffff800856d9e8-0xffffff800856dae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800856d838(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar6 = (ulong)param_2;
  FUN_ffffff8008014090();
  uVar3 = *(ushort *)(param_1 + 0x24c);
  uVar9 = *(undefined8 *)(param_1 + 0x498);
  iVar10 = ((uint)*(ushort *)(param_1 + 0x246) + (uint)*(ushort *)(param_1 + 0x24a) & 0xfffffff0) +
           0x10;
  while (lVar5 = FUN_ffffff80084cc840((int)uVar6 + (uint)uVar3 + iVar10,0x2080220,0,0xffffffff),
        lVar5 == 0) {
    uVar6 = uVar6 >> 1;
    if ((uint)uVar6 < 0x100) {
      return 0;
    }
  }
  *(undefined4 *)(lVar5 + 0x90) = 7;
  local_2c = 0;
  local_38 = *(undefined4 *)(param_1 + 0x128);
  local_2b = 0;
  uStack_34 = 1;
  local_29 = 0;
  local_2a = 2;
  local_8 = 0;
  local_6 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  local_c = 0x160000e0;
  uVar6 = FUN_ffffff8008529bc0(uVar9,&local_38,0);
  if (0xfffffffffffff000 < uVar6) {
    FUN_ffffff80084c9b70(lVar5);
    return 0;
  }
  iVar2 = iVar10 + *(int *)(lVar5 + 0xb8);
  lVar1 = *(long *)(lVar5 + 200) + (long)iVar10;
  *(long *)(lVar5 + 0x20) = param_1;
  *(ulong *)(lVar5 + 0x58) = uVar6;
  *(int *)(lVar5 + 0xb8) = iVar2;
  *(long *)(lVar5 + 200) = lVar1;
  if (*(int *)(lVar5 + 0x7c) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800856dadc);
    (*pcVar4)();
  }
  iVar2 = *(int *)(lVar5 + 0xbc) - iVar2;
  if (param_2 < iVar2 - (uint)uVar3) {
    *(uint *)(lVar5 + 0xa4) = iVar2 - param_2;
  }
  else {
    *(uint *)(lVar5 + 0xa4) = (uint)uVar3;
  }
  lVar7 = *(long *)(lVar5 + 0xc0);
  uVar8 = lVar1 - lVar7;
  uVar6 = uVar8 & 0xffff;
  *(short *)(lVar5 + 0xb4) = (short)uVar8;
  lVar1 = lVar7 + uVar6;
  FUN_ffffff80084cdec8(lVar5,0x18);
  *(undefined1 *)(lVar7 + uVar6) = 0x46;
  *(undefined1 *)(lVar1 + 1) = 0xc0;
  *(undefined2 *)(lVar1 + 6) = 0x40;
  *(undefined1 *)(lVar1 + 8) = 1;
  *(undefined4 *)(lVar1 + 0x10) = local_c;
  FUN_ffffff8008086b80();
  iVar10 = 0;
  if ((*(long *)(param_1 + 0x2e0) != 0) &&
     (lVar7 = *(long *)(*(long *)(param_1 + 0x2e0) + 0x10), lVar7 != 0)) {
    if (*(int *)(lVar7 + 0x30) == local_10) {
      iVar10 = *(int *)(lVar7 + 0x30);
    }
    else {
      do {
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 == 0) goto LAB_ffffff800856d9fc;
      } while (local_10 != *(int *)(lVar7 + 0x30));
      iVar10 = local_10;
    }
  }
LAB_ffffff800856d9fc:
  *(int *)(lVar1 + 0xc) = iVar10;
  FUN_ffffff8008086d88();
  *(undefined2 *)(lVar1 + 2) = 0;
  *(undefined1 *)(lVar1 + 9) = 2;
  lVar7 = *(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb4);
  if (((*(ushort *)(lVar7 + 6) >> 6 & 1) == 0) || ((*(byte *)(lVar5 + 0x88) >> 3 & 1) != 0)) {
    FUN_ffffff80085279f0(uVar9,lVar7,1);
  }
  else {
    *(undefined2 *)(lVar7 + 4) = 0;
  }
  *(undefined1 *)(lVar1 + 0x16) = 0;
  *(undefined1 *)(lVar1 + 0x14) = 0x94;
  *(undefined1 *)(lVar1 + 0x15) = 4;
  *(undefined1 *)(lVar1 + 0x17) = 0;
  *(short *)(lVar5 + 0xb2) = *(short *)(lVar5 + 0xb4) + 0x18;
  FUN_ffffff80084cdec8(lVar5,8);
  lVar1 = *(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb2);
  *(undefined1 *)(*(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb2)) = 0x22;
  *(undefined1 *)(lVar1 + 1) = 0;
  *(undefined2 *)(lVar1 + 2) = 0;
  *(undefined2 *)(lVar1 + 4) = 0;
  *(undefined2 *)(lVar1 + 6) = 0;
  return lVar5;
}

