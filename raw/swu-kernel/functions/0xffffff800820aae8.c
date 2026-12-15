// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff800820aae8
// address: 0xffffff800820aae8
// body: available
// range: 0xffffff800820aae8-0xffffff800820abd3 inclusive
// range: 0xffffff800820abd8-0xffffff800820ac0b inclusive
// range: 0xffffff800820ac10-0xffffff800820ac2b inclusive
// range: 0xffffff800820ac30-0xffffff800820ad0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800820aae8(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  if (param_2 == param_3) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x14) >> 0x1d == 1) || (*(uint *)(param_3 + 0x14) >> 0x1d == 1)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,0xb3,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if ((iVar1 == 1) || (iVar2 = *(int *)(param_3 + 0x20), iVar2 == 1)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,0xb5,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    iVar1 = *(int *)(param_2 + 0x20);
    iVar2 = *(int *)(param_3 + 0x20);
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return *(int *)(param_3 + 0x28) - *(int *)(param_2 + 0x28);
    }
  }
  else {
    if (iVar2 == 0) {
      return 1;
    }
    if (1 < (*(uint *)(param_2 + 0x14) >> 0x1d) - 2) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,0xc1,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    if (1 < (*(uint *)(param_3 + 0x14) >> 0x1d) - 2) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,0xc3,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    if (1 < *(int *)(param_2 + 0x20) - 2U) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,0xc5,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    if (1 < *(int *)(param_3 + 0x20) - 2U) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_nondata_nodes_cmp_ffffff80086b9a30,199,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(uint *)(param_3 + 0x10) == *(uint *)(param_2 + 0x10)) {
      if ((*(uint *)(param_3 + 0x14) & 0x1fffffff) < (*(uint *)(param_2 + 0x14) & 0x1fffffff)) {
        return 1;
      }
    }
    else if (*(uint *)(param_3 + 0x10) < *(uint *)(param_2 + 0x10)) {
      return 1;
    }
  }
  return -1;
}

