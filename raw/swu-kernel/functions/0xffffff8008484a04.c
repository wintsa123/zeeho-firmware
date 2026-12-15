// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x200 处的操作。
// rea decompile_all
// name: FUN_ffffff8008484a04
// address: 0xffffff8008484a04
// body: available
// range: 0xffffff8008484a04-0xffffff8008484a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008484a04(int *param_1)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  long *plVar5;
  undefined4 uVar6;
  
  FUN_ffffff8008014090();
  if (param_1 == (int *)0x0) {
    uVar6 = 0xffffffea;
  }
  else {
    piVar2 = param_1 + 0x146;
    FUN_ffffff8008683b40(piVar2);
    if (param_1[0x147] != 0) {
      FUN_ffffff8008683fb8(piVar2);
      return 0;
    }
    param_1[0x147] = 1;
    FUN_ffffff8008683fb8(piVar2);
    FUN_ffffff8008681820(&DAT_ffffff8008a669d0);
    *(undefined8 *)((long)*param_1 * 8 + -0x7ff752a7c8) = 0;
    FUN_ffffff800826f450(*param_1,&DAT_ffffff8008ad5830);
    FUN_ffffff8008681908(&DAT_ffffff8008a669d0);
    FUN_ffffff8008683b40(piVar2);
    for (piVar4 = *(int **)(param_1 + 0x140); param_1 + 0x140 != piVar4; piVar4 = *(int **)piVar4) {
      plVar5 = (long *)(piVar4 + -8);
      *(undefined8 *)(piVar4 + -6) = *(undefined8 *)(*plVar5 + 0x28);
      FUN_ffffff8008683b40(0xffffff8008ad5878);
      piVar3 = DAT_ffffff8008a669f8;
      plVar1 = (long *)(DAT_ffffff8008a669f8 + 2);
      DAT_ffffff8008a669f8 = piVar4 + -4;
      *plVar1 = (long)(piVar4 + -4);
      *(int **)(piVar4 + -4) = piVar3;
      *(int ***)(piVar4 + -2) = &DAT_ffffff8008a669f8;
      FUN_ffffff8008683fb8(0xffffff8008ad5878);
      *(undefined **)(*plVar5 + 0x28) = &DAT_ffffff80086fd338;
      if (*(undefined8 **)(*plVar5 + 0x28) != (undefined8 *)0x0) {
        FUN_ffffff80080abf30(**(undefined8 **)(*plVar5 + 0x28));
      }
    }
    FUN_ffffff8008683fb8(piVar2);
    FUN_ffffff800848a910(param_1);
    FUN_ffffff800848bcc0(param_1);
    if ((char)param_1[0x200] != '\0') {
      FUN_ffffff8008370b40(param_1 + 0x14c);
      *(undefined1 *)(param_1 + 0x200) = 0;
    }
    FUN_ffffff800806db08(param_1 + 0x20c,3,1,0);
    uVar6 = 0;
  }
  return uVar6;
}

