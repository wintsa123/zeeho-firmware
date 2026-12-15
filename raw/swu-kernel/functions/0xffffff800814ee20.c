// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800814ee20
// address: 0xffffff800814ee20
// body: available
// range: 0xffffff800814ee20-0xffffff800814eec3 inclusive
// range: 0xffffff800814eec8-0xffffff800814ef53 inclusive
// range: 0xffffff800814ef58-0xffffff800814f0eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814ee20(long param_1,ulong *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)sp_el0;
  *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
  while (iVar3 = FUN_ffffff800826f530(0,param_2), iVar3 != 0) {
    iVar3 = *(int *)(puVar2 + 2);
    *(int *)(puVar2 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      Yield();
    } while ((*param_2 & 1) != 0);
    *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
  }
  iVar3 = FUN_ffffff800814ecb0(param_1,param_2);
  if ((iVar3 == 0) || (iVar3 = FUN_ffffff800814da50(param_1,param_2,0), iVar3 == 0))
  goto LAB_ffffff800814ee80;
  uVar9 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
  FUN_ffffff8008270600
            (param_3,0,(((ulong)*(ushort *)((long)param_2 + 0x1a) & 0x7fff) + 0x3f >> 6) << 3);
  FUN_ffffff800814e138(param_1 + 0x18,param_1 + 0x20,param_2,param_3);
  uVar6 = *(ulong *)(param_1 + 8);
  uVar11 = uVar9;
  uVar10 = uVar9;
  if ((uVar6 & 0x210d00) == 0) {
    uVar8 = (uint)*(ushort *)((long)param_2 + 0x1a);
    iVar3 = *(int *)(param_1 + 0x18);
    if (uVar9 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) * iVar3) <= uVar9)
    goto LAB_ffffff800814ee80;
LAB_ffffff800814ef4c:
    lVar7 = (long)iVar3;
    do {
      while( true ) {
        uVar6 = 0;
        if (lVar7 != 0) {
          uVar6 = (long)(uVar10 - uVar9) / lVar7;
        }
        iVar5 = (int)uVar6;
        iVar1 = iVar5 + 0x3f;
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        if ((*(ulong *)(param_3 + (long)(iVar1 >> 6) * 8) >> (uVar6 & 0x3f) & 1) == 0) break;
        iVar3 = FUN_ffffff800814dde0(param_1,param_2,uVar10,0xffffffbb);
        if (iVar3 == 0) goto LAB_ffffff800814ee80;
        uVar8 = (uint)*(ushort *)((long)param_2 + 0x1a);
        iVar3 = *(int *)(param_1 + 0x18);
        lVar7 = (long)iVar3;
        uVar10 = uVar10 + lVar7;
        uVar4 = uVar9 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) * iVar3);
        if (uVar4 <= uVar10) goto LAB_ffffff800814efd8;
      }
      lVar7 = (long)iVar3;
      uVar10 = uVar10 + lVar7;
      uVar4 = uVar9 + (long)(int)((uVar8 & 0x7fff) * iVar3);
    } while (uVar10 < uVar4);
LAB_ffffff800814efd8:
    uVar6 = *(ulong *)(param_1 + 8);
    if ((uVar6 & 0x210d00) != 0) goto LAB_ffffff800814f0d0;
  }
  else {
    if (((uint)uVar6 >> 10 & 1) != 0) {
      uVar10 = uVar9 + (long)*(int *)(param_1 + 0x78);
    }
    uVar8 = (uint)*(ushort *)((long)param_2 + 0x1a);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar4 = uVar9 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) * iVar3);
    if (uVar10 < uVar4) goto LAB_ffffff800814ef4c;
LAB_ffffff800814f0d0:
    if ((uVar6 & 0x400) != 0) {
      uVar11 = uVar9 + (long)*(int *)(param_1 + 0x78);
    }
  }
  if (uVar11 < uVar4) {
    lVar7 = (long)iVar3;
    do {
      uVar10 = 0;
      if (lVar7 != 0) {
        uVar10 = (long)(uVar11 - uVar9) / lVar7;
      }
      iVar5 = (int)uVar10;
      iVar1 = iVar5 + 0x3f;
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      if ((*(ulong *)(param_3 + (long)(iVar1 >> 6) * 8) >> (uVar10 & 0x3f) & 1) == 0) {
        iVar3 = FUN_ffffff800814dde0(param_1,param_2,uVar11,0xffffffcc);
        if (iVar3 == 0) break;
        uVar8 = (uint)*(ushort *)((long)param_2 + 0x1a);
        iVar3 = *(int *)(param_1 + 0x18);
      }
      lVar7 = (long)iVar3;
      uVar11 = uVar11 + lVar7;
    } while (uVar11 < uVar9 + (long)(int)((uVar8 & 0x7fff) * iVar3));
  }
LAB_ffffff800814ee80:
  DataMemoryBarrier(2,3);
  FUN_ffffff800826f450(0,param_2);
  puVar2 = (undefined8 *)sp_el0;
  iVar3 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

