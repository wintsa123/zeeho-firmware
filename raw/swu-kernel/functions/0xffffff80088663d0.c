// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088663d0
// address: 0xffffff80088663d0
// body: available
// range: 0xffffff80088663d0-0xffffff800886642f inclusive
// range: 0xffffff8008866434-0xffffff800886645f inclusive
// range: 0xffffff8008866464-0xffffff800886649f inclusive
// range: 0xffffff80088664a4-0xffffff8008866517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80088663d0(ulong param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  
  uVar5 = 0;
  while( true ) {
    iVar4 = (int)uVar5;
    if ((&DAT_ffffff8008891c70)[uVar5] == param_1) break;
    uVar5 = uVar5 + 1;
    if (uVar5 == 7) {
      FUN_ffffff80080fcfec(s_early_iounmap__p___08lx__not_fou_ffffff8008797850,param_1,param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008866430);
      (*pcVar1)();
    }
  }
  if (param_2 != *(long *)(&DAT_ffffff8008891ca8 + (long)iVar4 * 8)) {
    FUN_ffffff80080fcfec
              (s_early_iounmap__p___08lx____d__si_ffffff80087977f0,param_1,param_2,
               uVar5 & 0xffffffff);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008866460);
    (*pcVar1)();
  }
  if (DAT_ffffff8008891c68 != 0) {
    FUN_ffffff80080fcfec
              (s_early_iounmap__p___08lx____d__ffffff8008797830,param_1,param_2,uVar5 & 0xffffffff);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008866488);
    (*pcVar1)();
  }
  if (param_1 < 0xffffffbefe63c000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80088664a0);
    (*pcVar1)();
  }
  uVar5 = (param_1 & 0xfff) + param_2 + 0xfff >> 0xc;
  iVar2 = (int)uVar5;
  while( true ) {
    iVar3 = (int)uVar5;
    if (iVar3 == 0) break;
    FUN_ffffff800801b1c0(((iVar4 * -0x40 + 0x5c4) - iVar2) + iVar3,0,0);
    uVar5 = (ulong)(iVar3 - 1);
  }
  (&DAT_ffffff8008891c70)[iVar4] = 0;
  return;
}

