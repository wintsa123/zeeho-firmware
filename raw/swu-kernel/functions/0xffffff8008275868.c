// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008275868
// address: 0xffffff8008275868
// body: available
// range: 0xffffff8008275868-0xffffff800827593f inclusive
// range: 0xffffff8008275950-0xffffff8008275953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008275868(int *param_1,long *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = param_1 + 6;
  if (piVar1 != *(int **)(param_1 + 6)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008275940);
    (*pcVar3)();
  }
  piVar2 = param_1 + 2;
  if (piVar2 != *(int **)(param_1 + 2)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008275954);
    (*pcVar3)();
  }
  if (param_2 == (long *)*param_2) {
    plVar4 = (long *)param_2[1];
    param_2[1] = (long)piVar1;
    *(long **)(param_1 + 6) = param_2;
    *(long **)(param_1 + 8) = plVar4;
    *plVar4 = (long)piVar1;
    return;
  }
  piVar7 = (int *)(*param_2 + -0x18);
  piVar5 = piVar7;
  piVar6 = (int *)0x0;
  while (*piVar5 <= *param_1) {
    piVar6 = piVar5;
    if ((int *)(*(long *)(piVar5 + 2) + -8) == piVar7) goto LAB_ffffff80082758e0;
    piVar5 = (int *)(*(long *)(piVar5 + 2) + -8);
  }
  param_2 = (long *)(piVar5 + 6);
  piVar7 = piVar5;
LAB_ffffff80082758e0:
  if ((piVar6 == (int *)0x0) || (*param_1 != *piVar6)) {
    plVar4 = *(long **)(piVar7 + 4);
    *(int **)(piVar7 + 4) = piVar2;
    *(int **)(param_1 + 2) = piVar7 + 2;
    *(long **)(param_1 + 4) = plVar4;
    *plVar4 = (long)piVar2;
  }
  plVar4 = (long *)param_2[1];
  param_2[1] = (long)piVar1;
  *(long **)(param_1 + 6) = param_2;
  *(long **)(param_1 + 8) = plVar4;
  *plVar4 = (long)piVar1;
  return;
}

