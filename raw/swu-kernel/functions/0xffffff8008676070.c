// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008676070
// address: 0xffffff8008676070
// body: available
// range: 0xffffff8008676070-0xffffff8008676103 inclusive
// range: 0xffffff8008676108-0xffffff80086763e3 inclusive
// range: 0xffffff80086763e8-0xffffff80086763fb inclusive
// range: 0xffffff8008676400-0xffffff8008676423 inclusive
// range: 0xffffff8008676428-0xffffff800867642b inclusive
// range: 0xffffff8008676438-0xffffff800867643b inclusive
// range: 0xffffff8008676450-0xffffff8008676463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008676070(long param_1,uint param_2,long param_3,long param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  code *pcVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  short local_1c;
  undefined2 local_18;
  int local_14;
  undefined2 local_4;
  undefined2 local_2;
  
  FUN_ffffff8008014090();
  if (param_2 == 0x8b19 && param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008676104);
    (*pcVar5)();
  }
  if (param_2 < 0x8c00) {
    if (0x36 < param_2 - 0x8b00) goto LAB_ffffff80086760d0;
    pbVar1 = &DAT_ffffff80087125b8 + (ulong)(param_2 - 0x8b00) * 0xc;
    bVar3 = *pbVar1;
  }
  else {
    if (9 < param_2 - 0x8c00) {
LAB_ffffff80086760d0:
      FUN_ffffff80084def30(param_1,s__WE____Invalid_Unknown_Wireless_E_ffffff80087f02f0,param_2);
      return;
    }
    pbVar1 = &DAT_ffffff8008712850 + (ulong)(param_2 - 0x8c00) * 0xc;
    bVar3 = *pbVar1;
  }
  if (bVar3 == 8) {
    uVar4 = *(ushort *)(param_3 + 8);
    if ((uint)*(ushort *)(pbVar1 + 6) < (uint)uVar4) {
      FUN_ffffff80084def30(param_1,s__WE____Wireless_Event__cmd_0x_04_ffffff80087f0280,param_2);
      return;
    }
    if ((uint)uVar4 <= (uint)*(ushort *)(pbVar1 + 4) && (uint)*(ushort *)(pbVar1 + 4) != (uint)uVar4
       ) {
      FUN_ffffff80084def30(param_1,s__WE____Wireless_Event__cmd_0x_04_ffffff80087f02b8,param_2);
      return;
    }
    local_14 = 8;
    if (param_4 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (uint)*(ushort *)(pbVar1 + 2) * (uint)uVar4;
    }
  }
  else {
    iVar9 = 0;
    local_14 = 0;
  }
  iVar2 = *(int *)(&DAT_ffffff80087128c8 + (long)(int)(uint)bVar3 * 4);
  lVar6 = FUN_ffffff80084cc840(0xe80,0x2080020,0,0xffffffff);
  if (lVar6 == 0) {
    return;
  }
  piVar7 = (int *)FUN_ffffff8008675f80(param_1,lVar6);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800867642c);
    (*pcVar5)();
  }
  local_1c = (short)iVar9 + (short)iVar2;
  lVar8 = FUN_ffffff8008298ac0(lVar6,0xb);
  if (lVar8 != 0) {
    lVar10 = (long)iVar2;
    FUN_ffffff8008270600(lVar8 + 4,0,lVar10);
    local_18 = (undefined2)param_2;
    *(short *)(lVar8 + 4) = local_1c;
    *(undefined2 *)(lVar8 + 6) = local_18;
    FUN_ffffff8008270300(lVar8 + 0xc,param_3 + local_14,lVar10 + -8);
    if (iVar9 != 0) {
      FUN_ffffff8008270300(lVar8 + 4 + lVar10,param_4,(long)iVar9);
    }
    *piVar7 = ((int)*(undefined8 *)(lVar6 + 0xc0) + *(int *)(lVar6 + 0xb8)) - (int)piVar7;
    iVar2 = *(int *)(&DAT_ffffff80087128f8 + (ulong)*pbVar1 * 4);
    lVar8 = FUN_ffffff80084cc840(0xe80,0x2080020,0,0xffffffff);
    local_14._0_2_ = (short)iVar9 + (short)iVar2;
    if (lVar8 != 0) {
      piVar7 = (int *)FUN_ffffff8008675f80(param_1,lVar8);
      if (piVar7 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800867643c);
        (*pcVar5)();
      }
      lVar10 = FUN_ffffff8008298ac0(lVar8,0xb,iVar9 + iVar2);
      if (lVar10 == 0) {
        FUN_ffffff80084c9b70(lVar6);
        FUN_ffffff80084c9b70(lVar8);
        return;
      }
      *(short *)(lVar10 + 4) = (short)local_14;
      *(undefined2 *)(lVar10 + 6) = local_18;
      if (*pbVar1 == 8) {
        local_4 = *(undefined2 *)(param_3 + 8);
        local_2 = *(undefined2 *)(param_3 + 10);
        FUN_ffffff8008270300(lVar10 + 8,&local_4,(long)iVar2 + -4);
        if (iVar9 != 0) {
          FUN_ffffff8008270300(lVar10 + (long)iVar2 + 4,param_4,(long)iVar9);
        }
      }
      else {
        FUN_ffffff8008270300(lVar10 + 8,param_3,(long)iVar2 + -4);
      }
      *piVar7 = ((int)*(undefined8 *)(lVar8 + 0xc0) + *(int *)(lVar8 + 0xb8)) - (int)piVar7;
      *(long *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xbc) + 8) = lVar8;
      FUN_ffffff80084c9238(*(long *)(param_1 + 0x498) + 0x1178,lVar6);
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&DAT_ffffff8008a82f40);
      return;
    }
  }
  FUN_ffffff80084c9b70(lVar6);
  return;
}

