// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008661108
// address: 0xffffff8008661108
// body: available
// range: 0xffffff8008661108-0xffffff8008661163 inclusive
// range: 0xffffff8008661168-0xffffff8008661223 inclusive
// range: 0xffffff8008661228-0xffffff8008661243 inclusive
// range: 0xffffff8008661248-0xffffff8008661283 inclusive
// range: 0xffffff8008661288-0xffffff800866128b inclusive
// range: 0xffffff8008661290-0xffffff8008661293 inclusive
// range: 0xffffff8008661298-0xffffff80086612c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008661108(undefined8 *param_1,long *param_2,int *param_3,byte *param_4)

{
  code *pcVar1;
  int iVar2;
  
  FUN_ffffff8008014090();
  *param_2 = 0;
  *param_3 = 0;
  if ((param_1[4] != 0) && ((*(ulong *)(param_1[4] + 0x48) & 1) == 0)) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 1)) {
  case 0:
  case 0xd:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800866128c);
    (*pcVar1)();
  case 1:
    if (param_1[0x1a] == 0) {
      return;
    }
    iVar2 = 2;
    *param_2 = *(long *)(param_1[0x1a] + 0x68);
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar2 = (*(char *)((long)param_1 + 0x109) != '\0') + 1;
    }
    *param_3 = iVar2;
    if (*(char *)((long)param_1 + 0x109) == '\0') {
      return;
    }
    goto LAB_ffffff80086611b4;
  case 2:
  case 8:
    if (param_1[0x1a] != 0) {
      *param_2 = *(long *)(param_1[0x1a] + 0x68);
      *param_3 = 1;
    }
    break;
  case 3:
  case 9:
    if (*(char *)(param_1 + 0x23) != '\0') {
      *param_2 = param_1[0x1e];
      *param_3 = 1;
      *param_4 = (byte)(1L << ((ulong)*(uint *)(param_1 + 0x1f) & 0x3f)) | *param_4;
      return;
    }
    if (*(int *)(param_1 + 0x22) == 0) {
      return;
    }
    *param_2 = param_1[0x1e];
    *param_3 = 1;
    iVar2 = FUN_ffffff8008660890(*param_1,param_1 + 0x1e,*(undefined4 *)(param_1 + 1));
    if (iVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008661224);
      (*pcVar1)();
    }
    goto LAB_ffffff80086611b0;
  case 7:
    if (*(char *)((long)param_1 + 0x9b) == '\0') {
      return;
    }
    *param_2 = param_1[0x1e];
    *param_3 = 1;
    iVar2 = FUN_ffffff8008660890(*param_1,param_1 + 0x1e,*(undefined4 *)(param_1 + 1));
    if (iVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008661294);
      (*pcVar1)();
    }
LAB_ffffff80086611b0:
    if (iVar2 != 0) {
LAB_ffffff80086611b4:
      *param_4 = (byte)(1L << ((ulong)*(uint *)(param_1 + 0x1f) & 0x3f)) | *param_4;
    }
    break;
  case 0xb:
    if (param_1[0x1e] != 0) {
      *param_2 = param_1[0x1e];
      *param_3 = 1;
    }
  }
  return;
}

