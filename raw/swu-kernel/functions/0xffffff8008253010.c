// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008253010
// address: 0xffffff8008253010
// body: available
// range: 0xffffff8008253010-0xffffff8008253183 inclusive
// range: 0xffffff8008253188-0xffffff8008253213 inclusive
// range: 0xffffff8008253230-0xffffff8008253243 inclusive
// range: 0xffffff8008253248-0xffffff800825330b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008253010(long param_1,long *param_2,char param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  
  FUN_ffffff8008014090();
  if (param_2 == (long *)0x0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 3) >> 0x1d) - 2 < 3) {
    return 1;
  }
  uVar15 = 0;
  cVar2 = *(char *)(param_1 + 0x610);
  uVar17 = 0;
  lVar20 = 0;
  iVar18 = 0;
  uVar21 = 0;
  bVar5 = false;
  plVar19 = param_2;
  while( true ) {
    uVar12 = *(uint *)(plVar19 + 5);
    uVar16 = *(uint *)((long)plVar19 + 0x2c);
    iVar13 = (int)plVar19[6];
    if (uVar12 != 0) break;
LAB_ffffff8008253248:
    if ((long *)*plVar19 == (long *)0x0) {
      uVar16 = (uint)uVar21;
      if ((iVar18 == 1) && (*(uint *)((long)param_2 + 0x3c) < uVar16)) {
        *(uint *)((long)param_2 + 0x3c) = uVar16;
      }
      if (*(uint *)(plVar19 + 8) < uVar16) {
        *(uint *)(plVar19 + 8) = uVar16;
      }
      return iVar18;
    }
    plVar19 = (long *)*plVar19;
  }
  uVar14 = (ulong)uVar16;
  uVar10 = uVar15;
  lVar11 = lVar20;
  uVar9 = uVar17;
  do {
    lVar7 = plVar19[0xc] + uVar14 * 0x10;
    lVar20 = *(long *)(plVar19[0xc] + uVar14 * 0x10);
    uVar3 = *(int *)(lVar7 + 8) - iVar13;
    uVar17 = (ulong)(uint)(iVar13 + *(int *)(lVar7 + 0xc));
    if (uVar12 < uVar3) {
      uVar3 = uVar12;
    }
    uVar15 = (ulong)uVar3;
    uVar8 = (uint)uVar21;
    if (((param_3 == '\0') && (bVar5 && cVar2 != '\0')) &&
       (uVar3 + uVar8 <= *(uint *)(param_1 + 0x5e0))) {
      lVar7 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40;
      uVar9 = uVar9 + (lVar11 + lVar7 + 0x4100000000 >> 6) * 0x1000;
      lVar11 = uVar9 + uVar10;
      if ((lVar11 != uVar17 + (lVar20 + 0x4100000000 + lVar7 >> 6) * 0x1000) ||
         ((uVar9 | *(ulong *)(param_1 + 0x5c0)) !=
          (((ulong)uVar3 - 1) + lVar11 | *(ulong *)(param_1 + 0x5c0)))) goto LAB_ffffff8008253140;
      uVar21 = (ulong)(uVar3 + uVar8);
    }
    else {
LAB_ffffff8008253140:
      if ((iVar18 == 1) && (*(uint *)((long)param_2 + 0x3c) < uVar8)) {
        *(uint *)((long)param_2 + 0x3c) = uVar8;
      }
      iVar18 = iVar18 + 1;
      bVar5 = true;
      uVar21 = uVar15;
    }
    if ((*(uint *)(plVar19 + 3) >> 0x1d) - 2 < 3) {
      uVar12 = uVar12 - uVar3;
LAB_ffffff800825316c:
      if (uVar12 == 0) goto LAB_ffffff8008253248;
      uVar14 = (ulong)uVar16;
    }
    else {
      if ((uVar12 < uVar3) && (DAT_ffffff8008a8b64b == '\0')) {
        DAT_ffffff8008a8b64b = 1;
        FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008253214);
        (*pcVar6)();
      }
      if (uVar3 != 0) {
        uVar9 = uVar15;
        while( true ) {
          uVar8 = (uint)uVar9;
          uVar3 = uVar8;
          if (uVar12 < uVar8) {
            uVar3 = uVar12;
          }
          iVar1 = *(int *)(plVar19[0xc] + uVar14 * 0x10 + 8);
          uVar4 = iVar1 - iVar13;
          if (uVar3 < uVar4) {
            uVar4 = uVar3;
          }
          iVar13 = iVar13 + uVar4;
          uVar9 = (ulong)(uVar8 - uVar4);
          uVar12 = uVar12 - uVar4;
          if (iVar1 == iVar13) {
            uVar16 = uVar16 + 1;
            iVar13 = 0;
          }
          if (uVar8 - uVar4 == 0) break;
          uVar14 = (ulong)uVar16;
        }
        goto LAB_ffffff800825316c;
      }
    }
    uVar10 = uVar15;
    lVar11 = lVar20;
    uVar9 = uVar17;
  } while( true );
}

