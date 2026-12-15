// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800806db08。
// rea decompile_all
// name: FUN_ffffff8008491430
// address: 0xffffff8008491430
// body: available
// range: 0xffffff8008491430-0xffffff80084915bb inclusive
// range: 0xffffff80084915c0-0xffffff80084915d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008491430(long param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x20);
  plVar6 = (long *)(lVar5 + 0xd0);
  FUN_ffffff8008681820(&DAT_ffffff8008a66c28);
  FUN_ffffff8008681820(lVar5 + 0x688);
  FUN_ffffff800806db08(lVar5 + 0x6b0,3,1,0);
  lVar3 = *(long *)(lVar5 + 8);
  plVar1 = *(long **)(lVar5 + 0x10);
  *(long **)(lVar3 + 8) = plVar1;
  *plVar1 = lVar3;
  *(long *)(lVar5 + 8) = lVar5 + 8;
  *(long *)(lVar5 + 0x10) = lVar5 + 8;
  do {
    puVar4 = DAT_ffffff8008a66c60;
    for (lVar3 = *plVar6; DAT_ffffff8008a66c60 = puVar4, lVar3 != 0;
        lVar3 = *(long *)(lVar3 + 0x130)) {
      FUN_ffffff80084949b8(lVar3);
      if (*(long *)(lVar3 + 0x118) != 0) {
        **(undefined4 **)(*(long *)(lVar3 + 0x118) + 0x100) = 8;
        FUN_ffffff800806db08(*(long *)(lVar3 + 0x118) + 0x118,3,1,0);
        FUN_ffffff800806db08(*(long *)(lVar3 + 0x118) + 0x130,3,1,0);
      }
      FUN_ffffff8008494ab0(lVar3);
      puVar4 = DAT_ffffff8008a66c60;
    }
    plVar6 = plVar6 + 0x5d;
  } while (plVar6 != (long *)(lVar5 + 0x6a0));
  cVar2 = *(char *)(lVar5 + 0x6d8);
  if ((cVar2 == '\0') && ((undefined8 **)puVar4 != &DAT_ffffff8008a66c60)) {
    do {
      (*(code *)puVar4[-2])(lVar5);
      puVar4 = (undefined8 *)*puVar4;
    } while ((undefined8 **)puVar4 != &DAT_ffffff8008a66c60);
    cVar2 = *(char *)(lVar5 + 0x6d8);
  }
  lVar3 = lVar5 + 0xf0;
  while( true ) {
    if (cVar2 == '\0') {
      FUN_ffffff8008483eb8(lVar3);
    }
    if (*(long *)(lVar3 + -8) != 0) {
      FUN_ffffff8008487ac0(**(undefined8 **)(lVar3 + -0x30),*(long *)(lVar3 + -8));
      *(undefined8 *)(lVar3 + -8) = 0;
    }
    lVar3 = lVar3 + 0x2e8;
    if (lVar3 == lVar5 + 0x6c0) break;
    cVar2 = *(char *)(lVar5 + 0x6d8);
  }
  FUN_ffffff8008681908(lVar5 + 0x688);
  FUN_ffffff8008681908(&DAT_ffffff8008a66c28);
  return 0;
}

