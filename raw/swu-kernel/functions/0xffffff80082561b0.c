// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082561b0
// address: 0xffffff80082561b0
// body: available
// range: 0xffffff80082561b0-0xffffff80082562e3 inclusive
// range: 0xffffff80082562e8-0xffffff800825631b inclusive
// range: 0xffffff8008256320-0xffffff8008256323 inclusive
// range: 0xffffff8008256328-0xffffff800825632f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082561b0(long *param_1,long param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff800825ab88(param_1);
  if (uVar6 == 0xffffffff) {
    lVar11 = 0;
  }
  else {
    lVar11 = *(long *)(*(long *)(*(long *)(param_1[3] + 0xf8) + 0x80) + (ulong)uVar6 * 8);
    if ((((uint)*(undefined8 *)(param_1[3] + 0xb0) >> 1 & 1) != 0) &&
       (cVar5 = FUN_ffffff800825aa80(), cVar5 != '\0')) {
      *(undefined8 *)(lVar11 + 0x48) = 0x20000000;
      piVar1 = (int *)(param_1[3] + 0x150);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    *(uint *)(lVar11 + 0xe8) = uVar6;
    lVar7 = *param_1;
    lVar10 = param_1[2];
    uVar8 = *(ulong *)(lVar7 + 0x440);
    *(long *)lVar11 = lVar11;
    *(long *)(lVar11 + 8) = lVar11;
    *(long *)(lVar11 + 0x30) = lVar7;
    *(long *)(lVar11 + 0x38) = lVar10;
    uVar3 = DAT_ffffff80089b6a80;
    uVar6 = param_3 | 0x2000000;
    if ((uVar8 & 0x2000) == 0) {
      uVar6 = param_3;
    }
    if (7 < (int)param_2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008256324);
      (*pcVar4)();
    }
    uVar9 = uVar6 >> 3 & 1;
    if ((int)param_2 == 0) {
      uVar9 = 1;
    }
    *(long *)(lVar11 + 0x100) = lVar11 + 0xf0;
    *(undefined2 *)(lVar11 + 0xd8) = 0;
    lVar10 = lVar10 + (long)(int)uVar9 * 8;
    *(undefined4 *)(lVar11 + 0x40) = 0xffffffff;
    *(ulong *)(lVar11 + 0x48) =
         *(ulong *)(lVar11 + 0x48) & 0x1fffffffffffffff | param_2 << 0x3d | (ulong)uVar6;
    *(undefined8 *)(lVar11 + 0x78) = 0;
    *(undefined8 *)(lVar11 + 0x80) = 0;
    *(long *)(lVar11 + 0x88) = lVar11 + 0x88;
    *(undefined8 *)(lVar11 + 0xc0) = 0;
    *(undefined8 *)(lVar11 + 200) = 0;
    *(undefined8 *)(lVar11 + 0xd0) = uVar3;
    *(undefined8 *)(lVar11 + 0xe0) = 0;
    *(undefined4 *)(lVar11 + 0xec) = 0;
    *(undefined4 *)(lVar11 + 0x10c) = 0;
    *(undefined4 *)(lVar11 + 0x110) = 0;
    *(undefined4 *)(lVar11 + 0x114) = 0;
    *(undefined8 *)(lVar11 + 0x118) = 0;
    *(long *)(lVar11 + 0x128) = lVar11 + 0x128;
    *(long *)(lVar11 + 0x130) = lVar11 + 0x128;
    *(undefined4 *)(lVar11 + 0x138) = 0;
    *(undefined8 *)(lVar11 + 0x140) = 0;
    *(undefined8 *)(lVar11 + 0x148) = 0;
    *(undefined8 *)(lVar11 + 0x150) = 0;
    *(long *)(lVar10 + 0x88) = *(long *)(lVar10 + 0x88) + 1;
  }
  return lVar11;
}

