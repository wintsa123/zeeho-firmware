// 功能：功能未能确认；可见将 param_1 写入 piVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008420a68
// address: 0xffffff8008420a68
// body: available
// range: 0xffffff8008420a68-0xffffff8008420acb inclusive
// range: 0xffffff8008420ad0-0xffffff8008420b7b inclusive
// range: 0xffffff8008420b80-0xffffff8008420bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008420a68(long param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(0xffffff8008ad2298);
  if (DAT_ffffff8008a5ea80 != (int *)&DAT_ffffff8008a5ea78) {
    lVar4 = *(long *)(DAT_ffffff8008a5ea80 + -4);
    piVar5 = DAT_ffffff8008a5ea80;
    while (param_1 != lVar4) {
      piVar5 = *(int **)(piVar5 + 2);
      if (piVar5 == (int *)&DAT_ffffff8008a5ea78) goto LAB_ffffff8008420aec;
      lVar4 = *(long *)(piVar5 + -4);
    }
    if (piVar5[-6] == param_3) {
      uVar6 = 0;
      goto LAB_ffffff8008420b54;
    }
  }
LAB_ffffff8008420aec:
  piVar5 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2080020,0x28);
  if (piVar5 == (int *)0x0) {
    uVar6 = 0xfffffff4;
    FUN_ffffff80080fcfec(&DAT_ffffff80087cedb8,param_3);
  }
  else {
    cVar2 = FUN_ffffff80080abf30(param_2);
    if (cVar2 == '\0') {
      uVar6 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cede8,param_3);
      FUN_ffffff8008151e68(piVar5);
    }
    else {
      *piVar5 = param_3;
      *(long *)(piVar5 + 2) = param_1;
      *(undefined8 *)(piVar5 + 4) = param_2;
      piVar1 = DAT_ffffff8008a5ea80;
      uVar6 = 0;
      DAT_ffffff8008a5ea80 = piVar5 + 6;
      *(undefined8 **)(piVar5 + 6) = &DAT_ffffff8008a5ea78;
      *(int **)(piVar5 + 8) = piVar1;
      *(int **)piVar1 = piVar5 + 6;
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd900,&DAT_ffffff8008a5eab0);
    }
  }
LAB_ffffff8008420b54:
  FUN_ffffff8008684008(0xffffff8008ad2298,uVar3);
  return uVar6;
}

