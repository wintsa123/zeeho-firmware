// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: switchD_ffffff80080ea234::caseD_85
// address: 0xffffff800816aca0
// body: available
// range: 0xffffff800816aca0-0xffffff800816add3 inclusive
// range: 0xffffff800816add8-0xffffff800816adef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long switchD_ffffff80080ea234::caseD_85(char *param_1,undefined8 param_2,uint *param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined4 local_10;
  uint local_c;
  char *local_8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_3 + 0xc);
  if ((*(long *)(lVar5 + 0xa0) == 0) && (DAT_ffffff8008a8b60d == '\0')) {
    DAT_ffffff8008a8b60d = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800816adf0);
    (*pcVar2)();
  }
  local_c = param_4;
  local_8 = param_1;
  local_10 = FUN_ffffff8008166520(param_3,param_1,param_4);
  if (param_4 == 0) {
    return -0xd;
  }
  if (*param_1 == '.') {
    if ((int)param_4 < 2) {
      return -0xd;
    }
    if ((param_4 == 2) && (param_1[1] == '.')) {
      return -0xd;
    }
  }
  pcVar4 = param_1;
  while (pcVar4 != param_1 + param_4) {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '/' || cVar1 == '\0') {
      return -0xd;
    }
  }
  if ((*param_3 & 1) != 0) {
    iVar3 = (**(code **)(*(long *)(param_3 + 0x18) + 0x10))(param_3,&local_10);
    if (iVar3 < 0) goto LAB_ffffff800816ad60;
    lVar5 = *(long *)(param_3 + 0xc);
  }
  iVar3 = FUN_ffffff8008167998(param_2,lVar5,1);
  if (iVar3 == 0) {
    lVar5 = FUN_ffffff800816abf0(&local_10,param_3,0);
    return lVar5;
  }
LAB_ffffff800816ad60:
  return (long)iVar3;
}

