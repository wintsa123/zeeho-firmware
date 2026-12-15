// 功能：功能未能确认；通过 lVar3 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080808c0
// address: 0xffffff80080808c0
// body: available
// range: 0xffffff80080808c0-0xffffff8008080993 inclusive
// range: 0xffffff8008080998-0xffffff80080809eb inclusive
// range: 0xffffff80080809f0-0xffffff8008080a2b inclusive
// range: 0xffffff8008080a30-0xffffff8008080a67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080808c0(long param_1)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x9c);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xffffff3f;
  cVar1 = FUN_ffffff8008080550(param_1);
  if (cVar1 == '\0') {
    lVar3 = *(long *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x200;
    pcVar2 = *(code **)(lVar3 + 0x40);
    if (pcVar2 != (code *)0x0) goto LAB_ffffff8008080920;
LAB_ffffff8008080978:
    (**(code **)(lVar3 + 0x38))(param_1 + 0x20);
    pcVar2 = *(code **)(*(long *)(param_1 + 0x38) + 0x30);
    if (pcVar2 != (code *)0x0) goto LAB_ffffff8008080920;
  }
  else {
    if (((**(uint **)(param_1 + 0x30) >> 0x10 & 1) == 0) && (*(long *)(param_1 + 0x68) != 0)) {
      lVar3 = tpidr_el1;
      *(int *)(*(long *)(param_1 + 0x58) + lVar3) = *(int *)(*(long *)(param_1 + 0x58) + lVar3) + 1;
      lVar3 = tpidr_el1;
      *(long *)(&DAT_ffffff800897cb18 + lVar3) = *(long *)(&DAT_ffffff800897cb18 + lVar3) + 1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      (**(code **)(*(long *)(param_1 + 0x38) + 0x30))(param_1 + 0x20);
      while (*(long *)(param_1 + 0x68) != 0) {
        if (((((*(uint *)(param_1 + 0x74) >> 9 & 1) != 0) &&
             ((**(uint **)(param_1 + 0x30) >> 0x10 & 1) == 0)) &&
            ((**(uint **)(param_1 + 0x30) >> 0x11 & 1) != 0)) &&
           (pcVar2 = *(code **)(*(long *)(param_1 + 0x38) + 0x48), pcVar2 != (code *)0x0)) {
          (*pcVar2)(param_1 + 0x20);
          **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) & 0xfffdffff;
        }
        FUN_ffffff800807cc98(param_1);
        if (((*(uint *)(param_1 + 0x74) >> 9 & 1) == 0) ||
           ((**(uint **)(param_1 + 0x30) >> 0x10 & 1) != 0)) goto LAB_ffffff8008080938;
      }
      pcVar2 = *(code **)(*(long *)(param_1 + 0x38) + 0x38);
      if (pcVar2 != (code *)0x0) goto LAB_ffffff8008080920;
      goto LAB_ffffff8008080938;
    }
    lVar3 = *(long *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x200;
    pcVar2 = *(code **)(lVar3 + 0x40);
    if (pcVar2 == (code *)0x0) goto LAB_ffffff8008080978;
LAB_ffffff8008080920:
    (*pcVar2)(param_1 + 0x20);
  }
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 0x20000;
LAB_ffffff8008080938:
  FUN_ffffff8008683fb8(param_1 + 0x9c);
  return;
}

