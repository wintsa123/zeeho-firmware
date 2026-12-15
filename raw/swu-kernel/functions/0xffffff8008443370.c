// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_ffffff8008443370
// address: 0xffffff8008443370
// body: available
// range: 0xffffff8008443370-0xffffff800844348b inclusive
// range: 0xffffff8008443490-0xffffff80084434f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff8008443370(long param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    lVar3 = *(long *)(param_1 + 0x40);
    lVar1 = *(long *)(param_1 + 0x58);
    if (lVar3 != 0) {
      if ((*(int *)(lVar3 + 0x54) == 1) && (param_1 == *(long *)(lVar3 + 0x10))) {
        lVar1 = *(long *)(lVar3 + 0x60);
        if (lVar1 != 0) {
          *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 2;
          *(uint *)(*(long *)(lVar3 + 0x60) + 0xac) =
               *(uint *)(*(long *)(lVar3 + 0x60) + 0xac) & 0xffffffef;
          return *(int **)(lVar3 + 0x60);
        }
      }
      else {
        *(undefined8 *)(lVar3 + 0x60) = 0;
        piVar2 = *(int **)(param_1 + 0x10);
        if (piVar2 != (int *)0x0) {
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(piVar2 + 0x56);
          piVar2[0x56] = 0;
          piVar2[0x57] = 0;
          if ((((*piVar2 == 0) && (piVar2[2] == 0)) && (piVar2[1] == 0)) && (piVar2[3] == 0)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            *piVar2 = 1;
            if (*(int *)(lVar3 + 0x54) == 1) {
              *(int **)(lVar3 + 0x60) = piVar2 + 6;
              piVar2[0x31] = piVar2[0x31] | 1;
              *(uint *)(*(long *)(lVar3 + 0x60) + 0xac) =
                   *(uint *)(*(long *)(lVar3 + 0x60) + 0xac) | 0x10;
            }
            if ((*(int *)(lVar3 + 0x70) != 0) && (piVar2[9] < 0x1e0)) {
              (**(code **)(lVar1 + 0x18))
                        (lVar1,*(undefined8 *)(piVar2 + 0x1a),(piVar2[9] * piVar2[10] * 3) / 2);
            }
            return piVar2 + 6;
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d4310,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                     s_FbmRequestBuffer_ffffff80086f9da8,0x26a);
        }
      }
    }
  }
  return (int *)0x0;
}

