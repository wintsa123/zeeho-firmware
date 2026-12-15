// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085b7e48
// address: 0xffffff80085b7e48
// body: available
// range: 0xffffff80085b7e48-0xffffff80085b7f1f inclusive
// range: 0xffffff80085b7f28-0xffffff80085b7f3b inclusive
// range: 0xffffff80085b7f40-0xffffff80085b7f93 inclusive
// range: 0xffffff80085b7f98-0xffffff80085b7fbb inclusive
// range: 0xffffff80085b7fc0-0xffffff80085b7fe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085b7e48(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  plVar3 = *(long **)(param_1 + 0x18);
switchD_ffffff80085b7ebc_default:
  do {
    if (plVar3 == (long *)0x0) {
      return 0;
    }
    if (*(char *)(param_1 + 0x2c) != '\0') {
      if (*(long **)(param_1 + 0x10) == plVar3) break;
      if ((*(ushort *)((long)plVar3 + 0x22) >> 2 & 1) == 0) goto LAB_ffffff80085b7f70;
      uVar4 = *(uint *)(param_1 + 0x28);
      if (1 < uVar4) goto LAB_ffffff80085b7ea8;
      goto LAB_ffffff80085b7ec0;
    }
LAB_ffffff80085b7f70:
    uVar4 = *(uint *)(param_1 + 0x28);
LAB_ffffff80085b7ea8:
    switch(uVar4) {
    case 0:
      goto switchD_ffffff80085b7ebc_caseD_0;
    case 1:
      goto switchD_ffffff80085b7ebc_caseD_1;
    case 2:
      goto switchD_ffffff80085b7ebc_caseD_2;
    case 3:
      goto switchD_ffffff80085b7ebc_caseD_3;
    }
  } while( true );
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0:
switchD_ffffff80085b7ebc_caseD_0:
    plVar6 = (long *)plVar3[1];
    if ((long *)plVar3[1] != (long *)0x0) goto LAB_ffffff80085b7f58;
    *(undefined4 *)(param_1 + 0x28) = 1;
  case 1:
switchD_ffffff80085b7ebc_caseD_1:
    plVar6 = (long *)plVar3[2];
    if ((long *)plVar3[2] != (long *)0x0) {
LAB_ffffff80085b7f58:
      plVar3 = plVar6;
      *(long **)(param_1 + 0x18) = plVar3;
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto switchD_ffffff80085b7ebc_default;
    }
LAB_ffffff80085b7ec0:
    *(undefined4 *)(param_1 + 0x28) = 2;
    lVar5 = plVar3[3];
    *(long *)(param_1 + 0x20) = lVar5;
    break;
  case 2:
switchD_ffffff80085b7ebc_caseD_2:
    lVar5 = *(long *)(param_1 + 0x20);
    break;
  case 3:
    goto LAB_ffffff80085b7f2c;
  default:
    goto switchD_ffffff80085b7ebc_default;
  }
  if ((lVar5 != 0) && ((*(ushort *)((long)plVar3 + 0x22) >> 2 & 1) != 0)) {
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar2 = (**(code **)(param_1 + 0x38))(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      plVar3 = *(long **)(param_1 + 0x18);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      goto switchD_ffffff80085b7ebc_default;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  }
  *(undefined4 *)(param_1 + 0x28) = 3;
switchD_ffffff80085b7ebc_caseD_3:
  if (*(long **)(param_1 + 0x10) == plVar3) {
    return 0;
  }
  plVar6 = (long *)*plVar3;
  *(long **)(param_1 + 0x18) = plVar6;
  if ((long *)plVar6[1] == plVar3) {
    *(undefined4 *)(param_1 + 0x28) = 1;
    plVar3 = plVar6;
  }
  else {
    if ((long *)plVar6[2] != plVar3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b7f20);
      (*pcVar1)();
    }
    *(undefined4 *)(param_1 + 0x28) = 2;
    *(long *)(param_1 + 0x20) = plVar6[3];
    plVar3 = plVar6;
  }
  goto switchD_ffffff80085b7ebc_default;
LAB_ffffff80085b7f2c:
  return 0;
}

