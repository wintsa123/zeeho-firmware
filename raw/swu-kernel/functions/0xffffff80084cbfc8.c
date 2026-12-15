// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cbfc8
// address: 0xffffff80084cbfc8
// body: available
// range: 0xffffff80084cbfc8-0xffffff80084cc06b inclusive
// range: 0xffffff80084cc070-0xffffff80084cc18f inclusive
// range: 0xffffff80084cc198-0xffffff80084cc1bb inclusive
// range: 0xffffff80084cc1c0-0xffffff80084cc1c3 inclusive
// range: 0xffffff80084cc1c8-0xffffff80084cc253 inclusive
// range: 0xffffff80084cc258-0xffffff80084cc263 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084cbfc8(long param_1,int param_2,long param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  iVar10 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  uVar12 = iVar10 - param_2;
  if ((int)uVar12 < 1) {
    uVar12 = 0;
  }
  else {
    if ((int)param_4 < (int)uVar12) {
      uVar12 = param_4;
    }
    param_5 = FUN_ffffff8008298ef8(*(long *)(param_1 + 200) + (long)param_2,param_3,uVar12,param_5);
    param_4 = param_4 - uVar12;
    if (param_4 == 0) {
      return param_5;
    }
    param_2 = param_2 + uVar12;
    param_3 = param_3 + (int)uVar12;
  }
  uVar8 = (ulong)*(uint *)(param_1 + 0xbc);
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar7 = lVar6 + uVar8;
  if (*(char *)(lVar6 + uVar8) != '\0') {
    puVar2 = (undefined8 *)sp_el0;
    iVar9 = 0;
    iVar13 = iVar10;
    while( true ) {
      if ((int)(param_2 + param_4) < iVar13) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cc190);
        (*pcVar3)();
      }
      lVar7 = lVar7 + (long)iVar9 * 0x10;
      iVar10 = iVar13 + *(int *)(lVar7 + 0x3c);
      uVar1 = iVar10 - param_2;
      if (0 < (int)uVar1) {
        uVar8 = *(ulong *)(lVar7 + 0x30);
        if ((int)param_4 < (int)uVar1) {
          uVar1 = param_4;
        }
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
        *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
        uVar4 = FUN_ffffff8008298ef8
                          (((uVar8 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                           (((ulong)*(uint *)(lVar7 + 0x38) + (long)param_2) - (long)iVar13),param_3
                           ,uVar1,0);
        iVar13 = *(int *)(puVar2 + 0xfd);
        *(int *)(puVar2 + 0xfd) = iVar13 + -1;
        if (iVar13 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cc1c4);
          (*pcVar3)();
        }
        iVar13 = *(int *)(puVar2 + 2);
        *(int *)(puVar2 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        uVar5 = uVar4 >> 8 | uVar4 << 0x18;
        if ((uVar12 & 1) == 0) {
          uVar5 = uVar4;
        }
        param_5 = uVar5 + param_5;
        if (param_5 < uVar5) {
          param_5 = param_5 + 1;
        }
        param_4 = param_4 - uVar1;
        if (param_4 == 0) {
          return param_5;
        }
        uVar8 = (ulong)*(uint *)(param_1 + 0xbc);
        param_2 = param_2 + uVar1;
        lVar6 = *(long *)(param_1 + 0xc0);
        param_3 = param_3 + (int)uVar1;
        uVar12 = uVar12 + uVar1;
      }
      iVar9 = iVar9 + 1;
      lVar7 = lVar6 + uVar8;
      if ((int)(uint)*(byte *)(lVar6 + uVar8) <= iVar9) break;
      iVar13 = iVar10;
    }
  }
  plVar11 = *(long **)(lVar7 + 8);
  if (plVar11 != (long *)0x0) {
    while( true ) {
      if ((int)(param_4 + param_2) < iVar10) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cc254);
        (*pcVar3)();
      }
      iVar9 = iVar10 + (int)plVar11[0xf];
      uVar1 = iVar9 - param_2;
      if (0 < (int)uVar1) {
        if ((int)param_4 < (int)uVar1) {
          uVar1 = param_4;
        }
        uVar5 = FUN_ffffff80084cbfc8(plVar11,param_2 - iVar10,param_3,uVar1,0);
        uVar4 = uVar5 >> 8 | uVar5 << 0x18;
        if ((uVar12 & 1) == 0) {
          uVar4 = uVar5;
        }
        param_5 = param_5 + uVar4;
        if (param_5 < uVar4) {
          param_5 = param_5 + 1;
        }
        param_4 = param_4 - uVar1;
        if (param_4 == 0) {
          return param_5;
        }
        param_2 = param_2 + uVar1;
        param_3 = param_3 + (int)uVar1;
        uVar12 = uVar12 + uVar1;
      }
      plVar11 = (long *)*plVar11;
      if (plVar11 == (long *)0x0) break;
      iVar10 = iVar9;
    }
  }
  if (param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cc264);
    (*pcVar3)();
  }
  return param_5;
}

