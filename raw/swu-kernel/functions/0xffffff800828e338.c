// 功能：功能未能确认；函数体调用了 FUN_ffffff800828cdb0。
// rea decompile_all
// name: FUN_ffffff800828e338
// address: 0xffffff800828e338
// body: available
// range: 0xffffff800828e338-0xffffff800828e597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800828e338(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar18;
  byte *pbVar17;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  byte *pbVar22;
  ulong uVar23;
  uint uVar24;
  int *piVar25;
  
  piVar25 = (int *)param_1[7];
  lVar15 = param_1[3];
  uVar20 = param_1[4];
  if (*piVar25 != 0xb && *piVar25 != 0) {
    return 0xfffffffd;
  }
  param_1[3] = *param_1 + param_1[1];
  param_1[4] = 0;
  FUN_ffffff800828cdb0();
  param_1[3] = lVar15;
  param_1[4] = uVar20 & 0xffffffff;
  uVar23 = param_1[1] & 0xffffffff;
  uVar20 = *(ulong *)(piVar25 + 6) & 0xffff;
  uVar21 = *(ulong *)(piVar25 + 6) >> 0x10 & 0xffff;
  if ((byte *)*param_1 == (byte *)0x0) {
    uVar20 = 1;
  }
  else {
    uVar19 = (uint)param_1[1];
    pbVar22 = (byte *)*param_1;
    while (uVar19 != 0) {
      uVar19 = (uint)uVar23;
      uVar24 = uVar19;
      if (0x15b0 < uVar19) {
        uVar24 = 0x15b0;
      }
      uVar19 = uVar19 - uVar24;
      uVar23 = (ulong)uVar19;
      if (uVar24 < 0x10) {
LAB_ffffff800828e544:
        pbVar18 = pbVar22;
        do {
          pbVar17 = pbVar18 + 1;
          uVar20 = uVar20 + *pbVar18;
          uVar21 = uVar21 + uVar20;
          pbVar18 = pbVar17;
        } while (pbVar17 != pbVar22 + (ulong)(uVar24 - 1) + 1);
        pbVar17 = pbVar22 + (long)(int)(uVar24 - 1) + 1;
      }
      else {
        uVar16 = uVar24 - 0x10 >> 4;
        pbVar18 = pbVar22;
        do {
          pbVar17 = pbVar18 + 0x10;
          lVar15 = *pbVar18 + uVar20;
          lVar1 = (ulong)pbVar18[1] + lVar15;
          lVar2 = (ulong)pbVar18[2] + lVar1;
          lVar3 = (ulong)pbVar18[3] + lVar2;
          lVar4 = (ulong)pbVar18[4] + lVar3;
          lVar5 = (ulong)pbVar18[5] + lVar4;
          lVar6 = (ulong)pbVar18[6] + lVar5;
          lVar7 = (ulong)pbVar18[7] + lVar6;
          lVar8 = (ulong)pbVar18[8] + lVar7;
          lVar9 = (ulong)pbVar18[9] + lVar8;
          lVar10 = (ulong)pbVar18[10] + lVar9;
          lVar11 = (ulong)pbVar18[0xb] + lVar10;
          lVar12 = (ulong)pbVar18[0xc] + lVar11;
          lVar13 = (ulong)pbVar18[0xd] + lVar12;
          lVar14 = (ulong)pbVar18[0xe] + lVar13;
          uVar20 = (ulong)pbVar18[0xf] + lVar14;
          uVar21 = uVar21 + lVar2 + lVar3 + lVar15 + lVar1 + lVar4 + lVar5 + lVar6 + lVar7 +
                            lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14 + uVar20;
          pbVar18 = pbVar17;
        } while (pbVar17 != pbVar22 + (ulong)uVar16 * 0x10 + 0x10);
        uVar24 = (uVar24 - 0x10) + uVar16 * -0x10;
        pbVar22 = pbVar22 + (ulong)uVar16 * 0x10 + 0x10;
        if (uVar24 != 0) goto LAB_ffffff800828e544;
      }
      uVar20 = uVar20 % 0xfff1;
      uVar21 = uVar21 % 0xfff1;
      pbVar22 = pbVar17;
    }
    uVar20 = uVar20 | uVar21 << 0x10;
  }
  *(ulong *)(piVar25 + 6) = uVar20;
  param_1[10] = uVar20;
  lVar15 = param_1[1];
  *param_1 = *param_1 + lVar15;
  param_1[2] = param_1[2] + lVar15;
  param_1[5] = param_1[5] + lVar15;
  *(long *)(piVar25 + 8) = *(long *)(piVar25 + 8) + lVar15;
  param_1[1] = 0;
  return 0;
}

