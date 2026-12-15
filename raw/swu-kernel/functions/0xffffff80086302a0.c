// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80086302a0
// address: 0xffffff80086302a0
// body: available
// range: 0xffffff80086302a0-0xffffff8008630333 inclusive
// range: 0xffffff8008630338-0xffffff8008630373 inclusive
// range: 0xffffff8008630378-0xffffff800863039b inclusive
// range: 0xffffff80086303a0-0xffffff80086303ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086302a0(long *param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *param_1;
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630374);
    (*pcVar3)();
  }
  lVar6 = lVar5 + -0x2a0;
  iVar4 = FUN_ffffff80084f3220();
  if (iVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_core_c_ffffff80087eda08,0x3b0);
    FUN_ffffff8008271810();
  }
  if (param_1[4] != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863039c);
    (*pcVar3)();
  }
  FUN_ffffff8008657700(lVar6,param_1,8);
  lVar1 = param_1[2];
  plVar2 = (long *)param_1[3];
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  param_1[3] = (long)&DAT_dead000000000200;
  *(int *)(lVar5 + -0x230) = *(int *)(lVar5 + -0x230) + 1;
  if ((int)param_1[1] == 10) {
    FUN_ffffff800865c618(param_1);
    FUN_ffffff800862fd58(lVar6,param_1);
    return;
  }
  if ((int)param_1[1] == 0xc) {
    FUN_ffffff800862ff90(lVar6,param_1);
    return;
  }
  if (DAT_ffffff8008a8b6d9 == '\0') {
    DAT_ffffff8008a8b6d9 = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80086303ac);
    (*pcVar3)();
  }
  return;
}

