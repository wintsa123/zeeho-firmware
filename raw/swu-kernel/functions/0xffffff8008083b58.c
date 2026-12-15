// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008681908。
// rea decompile_all
// name: FUN_ffffff8008083b58
// address: 0xffffff8008083b58
// body: available
// range: 0xffffff8008083b58-0xffffff8008083c23 inclusive
// range: 0xffffff8008083c28-0xffffff8008083c3b inclusive
// range: 0xffffff8008083c40-0xffffff8008083c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_ffffff8008083b58(undefined8 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined **ppuVar4;
  int *piVar5;
  
  FUN_ffffff8008014090();
  piVar5 = (int *)*param_1;
  FUN_ffffff8008681820(&DAT_ffffff80089d3778);
  for (ppuVar4 = (undefined **)PTR_DAT_ffffff80089d37a0; ppuVar4 != &PTR_DAT_ffffff80089d37a0;
      ppuVar4 = (undefined **)*ppuVar4) {
    pcVar3 = *(code **)((long)ppuVar4[3] + 8);
    if ((pcVar3 == (code *)0x0) || (*(int *)(param_1 + 1) == 0)) {
      pcVar3 = *(code **)ppuVar4[3];
      if (pcVar3 != (code *)0x0) {
        if ((piVar5 == (int *)0x0) || ((int *)0xfffffffffffff000 < piVar5)) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = piVar5 + -8;
          if (*piVar5 != 1) {
            piVar2 = (int *)0x0;
          }
        }
        iVar1 = (*pcVar3)(ppuVar4,piVar2,param_2);
        goto LAB_ffffff8008083bec;
      }
      if (((piVar5 != (int *)0x0) && (piVar5 == (int *)ppuVar4[6])) &&
         ((param_2 == 0 || (param_2 == *(int *)(ppuVar4 + 7))))) goto LAB_ffffff8008083c00;
    }
    else {
      iVar1 = (*pcVar3)(ppuVar4,param_1,param_2);
LAB_ffffff8008083bec:
      if (iVar1 != 0) goto LAB_ffffff8008083c00;
    }
  }
  ppuVar4 = (undefined **)0x0;
LAB_ffffff8008083c00:
  FUN_ffffff8008681908(&DAT_ffffff80089d3778);
  return ppuVar4;
}

