// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084ee7e8
// address: 0xffffff80084ee7e8
// body: available
// range: 0xffffff80084ee7e8-0xffffff80084ee903 inclusive
// range: 0xffffff80084ee908-0xffffff80084ee913 inclusive
// range: 0xffffff80084ee918-0xffffff80084ee973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ee7e8(char *param_1,long *param_2,long param_3)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff800811e8e0(&DAT_ffffff80089c02b0,0x548,0x24000c0);
  if (plVar3 == (long *)0x0) {
    return 0xffffff97;
  }
  plVar4 = plVar3 + 2;
  do {
    plVar4[5] = (long)param_1;
    plVar4[6] = (long)param_2;
    plVar1 = plVar4 + 8;
    *plVar4 = *plVar4 + (long)param_2;
    plVar4 = plVar1;
  } while (plVar1 != plVar3 + 0x82);
  if (param_1 == (char *)0x0) {
    lVar5 = param_2[6];
    param_1 = s_default_ffffff800879d650;
    plVar3[0x82] = lVar5 + 0xf0;
    plVar3[0x8a] = lVar5 + 0xf4;
    plVar3[0x92] = lVar5 + 0xf8;
    plVar3[0x9a] = lVar5 + 0xfc;
  }
  else {
    plVar3[0x81] = 0;
    plVar3[0x82] = 0;
    plVar3[0x83] = 0;
    plVar3[0x84] = 0;
    plVar3[0x85] = 0;
    plVar3[0x86] = 0;
    plVar3[0x87] = 0;
    plVar3[0x88] = 0;
  }
  if (param_3 == 0) {
    plVar3[0x2d] = (long)FUN_ffffff80084ef878;
    plVar3[0x7d] = (long)FUN_ffffff80084ef878;
  }
  else {
    plVar3[0x25] = param_3;
    plVar3[0x2d] = param_3;
    plVar3[0x75] = param_3;
    plVar3[0x7d] = param_3;
  }
  if (*(undefined **)(*param_2 + 0x48) != &DAT_ffffff80089cd650) {
    plVar3[1] = 0;
  }
  if (*(int *)param_2[6] == 2) {
    pcVar7 = &DAT_ffffff80087e4300;
  }
  else {
    if (*(int *)param_2[6] != 10) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ee904);
      (*pcVar2)();
    }
    pcVar7 = s_disable_ipv6_ffffff80087eab98 + 8;
  }
  FUN_ffffff800827cb48(auStack_30,0x2c,s_net__s_neigh__s_ffffff80087e4308,pcVar7,param_1);
  lVar5 = FUN_ffffff80086779c8(*param_2,auStack_30,plVar3 + 1);
  *plVar3 = lVar5;
  if (lVar5 == 0) {
    FUN_ffffff8008151e68(plVar3);
    uVar6 = 0xffffff97;
  }
  else {
    uVar6 = 0;
    param_2[7] = (long)plVar3;
  }
  return uVar6;
}

