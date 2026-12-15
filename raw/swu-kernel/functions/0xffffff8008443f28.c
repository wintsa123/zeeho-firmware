// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008443f28
// address: 0xffffff8008443f28
// body: available
// range: 0xffffff8008443f28-0xffffff8008443fdb inclusive
// range: 0xffffff8008443fe0-0xffffff8008444033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008443f28(long param_1)

{
  long lVar1;
  int *piVar2;
  
  FUN_ffffff8008014090();
  if (((param_1 != 0) && (lVar1 = *(long *)(param_1 + 0x40), lVar1 != 0)) &&
     ((*(int *)(lVar1 + 0x54) != 1 || (param_1 != *(long *)(lVar1 + 0x10))))) {
    while (piVar2 = *(int **)(param_1 + 0x18), piVar2 != (int *)0x0) {
      while( true ) {
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(piVar2 + 0x56);
        piVar2[0x31] = 0;
        piVar2[0x56] = 0;
        piVar2[0x57] = 0;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        if ((piVar2[1] != 0) || (piVar2[3] != 0)) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d4968,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                     s_FbmFlush_ffffff80086f9e10,0x460);
          return;
        }
        piVar2[2] = 0;
        if (*piVar2 != 0) break;
        lVar1 = *(long *)(param_1 + 0x10);
        if (*(long *)(param_1 + 0x10) == 0) {
          *(int **)(param_1 + 0x10) = piVar2;
          piVar2[0x56] = 0;
          piVar2[0x57] = 0;
        }
        else {
          while (*(long *)(lVar1 + 0x158) != 0) {
            lVar1 = *(long *)(lVar1 + 0x158);
          }
          *(int **)(lVar1 + 0x158) = piVar2;
          piVar2[0x56] = 0;
          piVar2[0x57] = 0;
        }
        piVar2 = *(int **)(param_1 + 0x18);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        if (piVar2 == (int *)0x0) {
          return;
        }
      }
      piVar2[3] = 1;
    }
  }
  return;
}

