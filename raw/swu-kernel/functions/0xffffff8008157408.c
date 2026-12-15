// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008157408
// address: 0xffffff8008157408
// body: available
// range: 0xffffff8008157408-0xffffff800815761b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008157408(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_20;
  char local_10 [8];
  char local_8;
  
  iVar12 = 1;
  FUN_ffffff8008014090();
  iVar8 = *(int *)(param_2 + 7);
  local_10[0] = s__________ffffff8008794a90[0];
  local_10[1] = s__________ffffff8008794a90[1];
  local_10[2] = s__________ffffff8008794a90[2];
  local_10[3] = s__________ffffff8008794a90[3];
  local_10[4] = s__________ffffff8008794a90[4];
  local_10[5] = s__________ffffff8008794a90[5];
  local_10[6] = s__________ffffff8008794a90[6];
  local_10[7] = s__________ffffff8008794a90[7];
  local_8 = s__________ffffff8008794a90[8];
  while (iVar8 = iVar8 / 10, iVar8 != 0) {
    iVar12 = iVar12 + 1;
  }
  iVar8 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
  iVar11 = 1;
  while( true ) {
    iVar8 = iVar8 / 10;
    if (iVar8 == 0) break;
    iVar11 = iVar11 + 1;
  }
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  iVar8 = iVar11;
  if (8 < iVar11) {
    iVar8 = 8;
  }
  iVar10 = 0;
  iVar5 = 0;
  if (uVar2 != 0) {
    iVar5 = (int)((ulong)param_2[5] / uVar2);
  }
  iVar13 = 0;
  iVar9 = 0;
  uVar6 = 0;
  if (param_2[4] != 0) {
    uVar6 = (ulong)param_2[5] / (ulong)param_2[4];
  }
  local_10[iVar8] = '\0';
  iVar8 = iVar12 + (iVar11 + 1) * iVar5 + 3;
  iVar3 = 0;
  if (iVar8 != 0) {
    iVar3 = 0x3c / iVar8;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  FUN_ffffff80080fcfec
            (s__spcpu_alloc__s_zu_r_zu_d_zu_u_z_ffffff8008794a30,param_1,*param_2,param_2[1],uVar1,
             uVar2,uVar6);
  while( true ) {
    if (*(int *)(param_2 + 7) <= iVar10) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
      return;
    }
    iVar8 = 0;
    if (iVar5 != 0) {
      iVar8 = *(int *)(param_2 + (long)iVar10 * 3 + 8) / iVar5;
    }
    if (*(int *)(param_2 + (long)iVar10 * 3 + 8) != iVar8 * iVar5) break;
    iVar13 = iVar13 + iVar8;
    iVar14 = 0;
    iVar8 = 0;
    for (; iVar9 < iVar13; iVar9 = iVar9 + 1) {
      local_20 = (int)(1L << (0x3fU - LZCOUNT((long)iVar3) & 0x3f));
      iVar4 = 0;
      if (local_20 != 0) {
        iVar4 = iVar9 / local_20;
      }
      if (iVar9 == iVar4 * local_20) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
        FUN_ffffff80080fcfec(s__spcpu_alloc__ffffff8008794a60,param_1);
      }
      iVar14 = iVar14 + iVar5;
      FUN_ffffff80080fcfec(&DAT_ffffff8008794a70,iVar12,iVar10);
      for (; iVar8 < iVar14; iVar8 = iVar8 + 1) {
        if (*(int *)(param_2[(long)iVar10 * 3 + 10] + (long)iVar8 * 4) == 4) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008794a88,local_10);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff8008794a80,iVar11);
        }
      }
    }
    iVar10 = iVar10 + 1;
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008157548);
  (*pcVar7)();
}

