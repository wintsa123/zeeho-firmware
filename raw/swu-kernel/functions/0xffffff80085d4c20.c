// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80085d4c20
// address: 0xffffff80085d4c20
// body: available
// range: 0xffffff80085d4c20-0xffffff80085d4c63 inclusive
// range: 0xffffff80085d4c68-0xffffff80085d4d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085d4c20(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 0x200;
  if (*param_2 == 0) {
    return (long *)0x1;
  }
  plVar6 = *(long **)(param_1 + 0x80);
  lVar4 = *param_2 + -1;
  puVar5 = (undefined8 *)&DAT_ffffff8008adc278;
  iVar3 = 1;
  *(undefined4 *)(plVar6 + 2) = 0;
  do {
    for (plVar1 = (long *)*puVar5; plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
      if (*plVar6 == plVar1[0xc]) {
        if (lVar4 == 0) {
          return plVar1;
        }
        plVar6 = *(long **)(param_1 + 0x80);
        plVar1 = (long *)*plVar1;
        lVar2 = *plVar6;
        if (plVar1 != (long *)0x0) goto LAB_ffffff80085d4cc8;
LAB_ffffff80085d4cec:
        iVar3 = (int)plVar6[2];
        do {
          iVar3 = iVar3 + 1;
          *(int *)(plVar6 + 2) = iVar3;
          if (0xff < iVar3) {
            return (long *)0x0;
          }
          for (plVar1 = *(long **)(&DAT_ffffff8008adc278 + (long)iVar3 * 8); plVar1 != (long *)0x0;
              plVar1 = (long *)*plVar1) {
            if (lVar2 == plVar1[0xc]) goto joined_r0xffffff80085d4d28;
          }
        } while( true );
      }
    }
    *(int *)(plVar6 + 2) = iVar3;
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 1;
    if (iVar3 == 0x101) {
      return (long *)0x0;
    }
  } while( true );
joined_r0xffffff80085d4d28:
  lVar4 = lVar4 + -1;
  if (lVar4 == 0) {
    return plVar1;
  }
  plVar6 = *(long **)(param_1 + 0x80);
  plVar1 = (long *)*plVar1;
  lVar2 = *plVar6;
  while( true ) {
    if (plVar1 == (long *)0x0) goto LAB_ffffff80085d4cec;
LAB_ffffff80085d4cc8:
    if (lVar2 == plVar1[0xc]) break;
    plVar1 = (long *)*plVar1;
  }
  goto joined_r0xffffff80085d4d28;
}

