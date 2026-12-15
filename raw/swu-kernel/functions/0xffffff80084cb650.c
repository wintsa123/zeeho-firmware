// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cb650
// address: 0xffffff80084cb650
// body: available
// range: 0xffffff80084cb650-0xffffff80084cb703 inclusive
// range: 0xffffff80084cb708-0xffffff80084cb79b inclusive
// range: 0xffffff80084cb7a0-0xffffff80084cb7bb inclusive
// range: 0xffffff80084cb7c0-0xffffff80084cb7eb inclusive
// range: 0xffffff80084cb7f0-0xffffff80084cb7f3 inclusive
// range: 0xffffff80084cb7f8-0xffffff80084cb877 inclusive
// range: 0xffffff80084cb880-0xffffff80084cb8ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084cb650(long param_1,ulong *param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  iVar9 = iVar7 - param_3;
  if (0x17 < param_5) {
    return 0xffffffa6;
  }
  if (iVar9 < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(long *)(param_1 + 200) + (long)param_3;
    if (param_4 < iVar9) {
      iVar9 = param_4;
    }
    *(uint *)(param_2 + 1) = (uint)uVar11 & 0xfff;
    *(int *)((long)param_2 + 0xc) = iVar9;
    param_4 = param_4 - iVar9;
    *param_2 = *param_2 & 3 | 0xffffffbf00000000 | (uVar11 >> 0xc & 0x3ffffff) << 6;
    if (param_4 == 0) {
      return 1;
    }
    param_3 = param_3 + iVar9;
    uVar11 = 1;
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0xbc);
  lVar10 = *(long *)(param_1 + 0xc0);
  lVar8 = lVar10 + uVar4;
  if (*(char *)(lVar10 + uVar4) != '\0') {
    iVar9 = 0;
    iVar6 = iVar7;
    do {
      if (param_4 + param_3 < iVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cb79c);
        (*pcVar3)();
      }
      lVar8 = lVar8 + (long)iVar9 * 0x10;
      iVar7 = iVar6 + *(int *)(lVar8 + 0x3c);
      iVar2 = iVar7 - param_3;
      if (0 < iVar2) {
        puVar5 = param_2;
        if (((int)uVar11 != 0) &&
           (puVar5 = (ulong *)((long)param_2 +
                              (-(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5)),
           ((uint)puVar5[-4] >> 1 & 1) != 0)) {
          return 0xffffffa6;
        }
        iVar1 = param_4;
        if (iVar2 < param_4) {
          iVar1 = iVar2;
        }
        iVar2 = *(int *)(lVar8 + 0x38);
        if ((*(ulong *)(lVar8 + 0x30) & 3) != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cb7f4);
          (*pcVar3)();
        }
        param_4 = param_4 - iVar1;
        *puVar5 = *puVar5 & 3 | *(ulong *)(lVar8 + 0x30);
        uVar11 = (ulong)((int)uVar11 + 1);
        *(int *)(puVar5 + 1) = (param_3 + iVar2) - iVar6;
        *(int *)((long)puVar5 + 0xc) = iVar1;
        if (param_4 == 0) {
          return uVar11;
        }
        uVar4 = (ulong)*(uint *)(param_1 + 0xbc);
        param_3 = param_3 + iVar1;
        lVar10 = *(long *)(param_1 + 0xc0);
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar10 + uVar4;
      iVar6 = iVar7;
    } while (iVar9 < (int)(uint)*(byte *)(lVar10 + uVar4));
  }
  plVar12 = *(long **)(lVar8 + 8);
  if (plVar12 != (long *)0x0) {
    while( true ) {
      if (param_3 + param_4 < iVar7) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cb878);
        (*pcVar3)();
      }
      iVar9 = iVar7 + (int)plVar12[0xf];
      iVar6 = iVar9 - param_3;
      if (0 < iVar6) {
        puVar5 = param_2;
        if (((int)uVar11 != 0) &&
           (puVar5 = (ulong *)((long)param_2 +
                              (-(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5)),
           ((uint)puVar5[-4] >> 1 & 1) != 0)) {
          return 0xffffffa6;
        }
        if (param_4 < iVar6) {
          iVar6 = param_4;
        }
        uVar4 = FUN_ffffff80084cb650(plVar12,puVar5,param_3 - iVar7,iVar6,param_5 + 1);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        param_4 = param_4 - iVar6;
        uVar11 = (ulong)(uint)((int)uVar11 + (int)uVar4);
        if (param_4 == 0) {
          return uVar11;
        }
        param_3 = param_3 + iVar6;
      }
      plVar12 = (long *)*plVar12;
      if (plVar12 == (long *)0x0) break;
      iVar7 = iVar9;
    }
  }
  if (param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cb8ac);
    (*pcVar3)();
  }
  return uVar11;
}

