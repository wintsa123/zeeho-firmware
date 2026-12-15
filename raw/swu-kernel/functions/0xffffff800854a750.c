// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800854a750
// address: 0xffffff800854a750
// body: available
// range: 0xffffff800854a750-0xffffff800854a8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800854a750(long param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 uVar17;
  int iVar18;
  
  FUN_ffffff8008014090();
  uVar14 = *(int *)(param_1 + 0x78) - *(uint *)(param_1 + 0x7c);
  if ((int)param_2 < (int)uVar14) {
    uVar14 = param_2;
  }
  if (uVar14 != 0) {
    uVar9 = *(int *)(param_1 + 0x78) - uVar14;
    *(uint *)(param_1 + 0x78) = uVar9;
    if (uVar9 < *(uint *)(param_1 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800854a8c0);
      (*pcVar10)();
    }
    param_2 = param_2 - uVar14;
    *(ulong *)(param_1 + 200) = *(long *)(param_1 + 200) + (ulong)uVar14;
    if (param_2 == 0) {
      return 0;
    }
  }
  uVar15 = (ulong)*(uint *)(param_1 + 0xbc);
  lVar16 = *(long *)(param_1 + 0xc0);
  pbVar2 = (byte *)(lVar16 + uVar15);
  uVar17 = 0;
  if (*(char *)(lVar16 + uVar15) != '\0') {
    iVar18 = 0;
    iVar13 = 0;
    uVar14 = param_2;
    do {
      lVar11 = ((long)iVar13 + 3) * 0x10;
      pbVar3 = pbVar2 + lVar11;
      iVar5 = *(int *)(pbVar3 + 0xc);
      if ((int)uVar14 < iVar5) {
        uVar4 = *(undefined8 *)(pbVar3 + 8);
        *(undefined8 *)(pbVar2 + (long)iVar18 * 0x10 + 0x30) = *(undefined8 *)pbVar3;
        *(undefined8 *)(pbVar2 + (long)iVar18 * 0x10 + 0x38) = uVar4;
        if (uVar14 != 0) {
          iVar5 = *(int *)(pbVar2 + (long)iVar18 * 0x10 + 0x3c);
          *(uint *)(pbVar2 + (long)iVar18 * 0x10 + 0x38) =
               *(int *)(pbVar2 + (long)iVar18 * 0x10 + 0x38) + uVar14;
          *(uint *)(pbVar2 + (long)iVar18 * 0x10 + 0x3c) = iVar5 - uVar14;
        }
        iVar18 = iVar18 + 1;
        uVar14 = 0;
      }
      else {
        lVar11 = *(long *)(*(long *)(param_1 + 0xc0) + lVar11 + (ulong)*(uint *)(param_1 + 0xbc));
        uVar12 = *(ulong *)(lVar11 + 0x20);
        if ((uVar12 & 1) != 0) {
          lVar11 = uVar12 - 1;
        }
        piVar1 = (int *)(lVar11 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar6 = *piVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar8) {
            *piVar1 = iVar6 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        uVar14 = uVar14 - iVar5;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(uint)*pbVar2);
    uVar17 = (undefined1)iVar18;
  }
  *(undefined1 *)(lVar16 + uVar15) = uVar17;
  iVar13 = *(int *)(param_1 + 0x7c) - param_2;
  *(int *)(param_1 + 0x78) = iVar13;
  *(int *)(param_1 + 0x7c) = iVar13;
  *(int *)(param_1 + 0xb8) =
       (int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0);
  return param_2;
}

