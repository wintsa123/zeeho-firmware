// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008522778
// address: 0xffffff8008522778
// body: available
// range: 0xffffff8008522778-0xffffff80085229c3 inclusive
// range: 0xffffff80085229c8-0xffffff8008522aa3 inclusive
// range: 0xffffff8008522ab8-0xffffff8008522adb inclusive
// range: 0xffffff8008522ae0-0xffffff8008522ae3 inclusive
// range: 0xffffff8008522ae8-0xffffff8008522b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008522778(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x90);
  lVar11 = FUN_ffffff8008522080(param_1);
  if (lVar11 == 0) {
    return 1;
  }
  uVar10 = (uint)*(undefined8 *)(param_1 + 0x80);
  if (param_3 == 0) {
    uVar10 = uVar10 & 0x80;
  }
  else {
    uVar10 = uVar10 & 0x100;
  }
  if (uVar10 != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008522ae4);
    (*pcVar8)();
  }
  FUN_ffffff8008518598(&local_78,param_1 + 0x58);
  FUN_ffffff8008522178(&local_50,&local_78,param_2,param_1,param_3);
  if (((((local_50 != local_78) || (local_4c != local_74)) || (local_48 != local_70)) ||
      (((local_44 != local_6c || (local_40 != local_68)) ||
       ((local_3c != local_64 || ((local_38 != local_60 || (local_34 != local_5c)))))))) ||
     ((local_30 != local_58 || ((local_2c & 0xffffff) != (local_54 & 0xffffff))))) {
    FUN_ffffff8008518598(auStack_28,&local_50);
    FUN_ffffff800851a6f8(param_1,auStack_28);
    if (param_3 == 0) {
      *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) | 0x10;
    }
    else {
      *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) | 0x20;
    }
    lVar11 = *(long *)(param_1 + 0xb0);
    if (((((lVar11 != 0) && (*(ushort *)(lVar11 + 0x10) != 0)) &&
         (lVar11 + (ulong)*(ushort *)(lVar11 + 0x10) != 0)) &&
        ((*(ushort *)(lVar11 + 0x14) == 0 || (lVar11 + (ulong)*(ushort *)(lVar11 + 0x14) == 0)))) &&
       (lVar11 = FUN_ffffff8008520d28(param_1,2,0,0x2080020), lVar11 == 0)) {
      return 0;
    }
  }
  if (param_3 == 0) {
    cVar9 = FUN_ffffff80082890c0(0xffffff8008ad836c,auStack_28);
    if (cVar9 != '\0') {
      FUN_ffffff80083592f0(&DAT_ffffff80089c1490,4);
      FUN_ffffff8008289128(0xffffff8008ad836c,&DAT_ffffff8008a6fc38,auStack_28);
    }
    uVar7 = DAT_ffffff80089c1480;
    iVar1 = (DAT_ffffff80089c1490 ^ *(uint *)(lVar13 + 0xc) ^ (uint)*(byte *)(param_1 + 0x46)) +
            0xdeadbf03;
    uVar10 = iVar1 + *(int *)(param_1 + 0x28);
    iVar1 = iVar1 + *(int *)(param_1 + 0x24);
    iVar2 = iVar1 + uVar10;
    uVar10 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x28) ^ (uVar10 >> 0x1c | uVar10 * 0x10);
    iVar3 = uVar10 + iVar2;
    uVar10 = iVar1 - uVar10 ^ (uVar10 >> 0x1a | uVar10 << 6);
    iVar1 = uVar10 + iVar3;
    uVar10 = iVar2 - uVar10 ^ (uVar10 >> 0x18 | uVar10 << 8);
    iVar2 = uVar10 + iVar1;
    uVar10 = iVar3 - uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10);
    iVar3 = uVar10 + iVar2;
    uVar5 = iVar1 - uVar10 ^ (uVar10 >> 0xd | uVar10 << 0x13);
    uVar10 = iVar3 + *(int *)(param_1 + 0x30) + uVar5;
    uVar5 = (uVar10 ^ iVar2 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4)) -
            (uVar10 >> 0x12 | uVar10 * 0x4000);
    uVar6 = (iVar3 + *(int *)(param_1 + 0x2c) ^ uVar5) - (uVar5 >> 0x15 | uVar5 * 0x800);
    uVar10 = (uVar10 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
    uVar5 = (uVar5 ^ uVar10) - (uVar10 >> 0x10 | uVar10 * 0x10000);
    uVar6 = (uVar6 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
    uVar10 = (uVar10 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
    FUN_ffffff8008683ea0(0xffffff8008ad8368);
    uVar12 = (ulong)((uVar5 ^ uVar10) - (uVar10 >> 8 | uVar10 * 0x1000000)) * (ulong)uVar7 >> 0x20;
    plVar4 = (long *)(DAT_ffffff80089c1488 + uVar12 * 8);
    lVar11 = *(long *)(DAT_ffffff80089c1488 + uVar12 * 8);
    *(long *)(param_1 + 0x98) = lVar11;
    *(long **)(param_1 + 0xa0) = plVar4;
    *plVar4 = param_1 + 0x98;
    if (lVar11 != 0) {
      *(long *)(lVar11 + 8) = param_1 + 0x98;
    }
    FUN_ffffff80086842b0(0xffffff8008ad8368);
  }
  else if (param_3 == 1) {
    *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) | 0x100;
    return 1;
  }
  *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) | 0x80;
  return 1;
}

