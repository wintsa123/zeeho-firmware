// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acd428 的操作。
// rea decompile_all
// name: FUN_ffffff8008871998
// address: 0xffffff8008871998
// body: available
// range: 0xffffff8008871998-0xffffff8008871acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80088719e8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871a54 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008871998(void)

{
  int iVar1;
  
  FUN_ffffff800833a718();
  FUN_ffffff80081609c0(0xffffff8008acd358,&DAT_ffffff80086e77f0);
  iVar1 = FUN_ffffff8008160748(0xffffff8008acd358,0x500000,1);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_ffffff8008160500(0x500000,1,s__dev_tty_ffffff800879b050), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register__dev_tty_drive_ffffff80087b3a88);
  }
  FUN_ffffff80083726b0(_DAT_ffffff8008acd340,0,0x500000,0,&DAT_ffffff800879b048);
  FUN_ffffff80081609c0(0xffffff8008acd3c0,&DAT_ffffff80086e78f8);
  iVar1 = FUN_ffffff8008160748(0xffffff8008acd3c0,0x500001,1);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_ffffff8008160500(0x500001,1,s__dev_console_ffffff80087819a8), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register__dev_console_d_ffffff80087b3ab0);
  }
  _DAT_ffffff8008acd428 =
       FUN_ffffff8008372750
                 (_DAT_ffffff8008acd340,0,0x500001,0,&PTR_DAT_ffffff8008a41e80,
                  s_console_ffffff8008781710);
  if (0xfffffffffffff000 < _DAT_ffffff8008acd428) {
    _DAT_ffffff8008acd428 = 0;
  }
  FUN_ffffff80088723fc(&DAT_ffffff80086e78f8);
  return 0;
}

