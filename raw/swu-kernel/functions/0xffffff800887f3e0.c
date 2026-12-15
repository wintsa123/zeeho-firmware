// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800887f3e0
// address: 0xffffff800887f3e0
// body: available
// range: 0xffffff800887f3e0-0xffffff800887f67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800887f4e0 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800887f3e0(void)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff80082961c0(0xffffff8008ad84a8,0,0x24000c0,0xffffff8008ad84a8);
  FUN_ffffff80082961c0(0xffffff8008ad84d0,0,0x24000c0);
  _DAT_ffffff8008ad85a8 = FUN_ffffff8008127c68(s_tcp_bind_bucket_ffffff80087e7070,0x30,0,0x42000,0);
  _DAT_ffffff8008ad8580 =
       FUN_ffffff8008860a34
                 (s_TCP_established_ffffff80087e7080,8,DAT_ffffff8008894cf0,0x11,0,0,
                  &DAT_ffffff8008ad8590,0,(ulong)(DAT_ffffff8008894cf0 == 0) << 0x13);
  for (uVar6 = 0; (uint)uVar6 <= _DAT_ffffff8008ad8590; uVar6 = (ulong)((uint)uVar6 + 1)) {
    *(ulong *)(_DAT_ffffff8008ad8580 + uVar6 * 8) = uVar6 << 1 | 1;
  }
  iVar3 = FUN_ffffff8008536df8(&DAT_ffffff8008ad8580);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_TCP__failed_to_alloc_ehash_locks_ffffff80087e7090);
  }
  _DAT_ffffff8008ad8598 =
       FUN_ffffff8008860a34
                 (s_TCP_bind_ffffff80087e70b8,0x10,_DAT_ffffff8008ad8590 + 1,0x11,0,
                  &DAT_ffffff8008ad85a0,0,0,0x10000);
  _DAT_ffffff8008ad85a0 = 1 << (ulong)(_DAT_ffffff8008ad85a0 & 0x1f);
  for (uVar6 = 0; (uint)uVar6 < _DAT_ffffff8008ad85a0; uVar6 = (ulong)((uint)uVar6 + 1)) {
    lVar1 = uVar6 * 0x10;
    lVar4 = _DAT_ffffff8008ad8598 + lVar1;
    *(undefined2 *)(_DAT_ffffff8008ad8598 + lVar1) = 0;
    *(undefined2 *)(lVar4 + 2) = 0;
    *(undefined8 *)(_DAT_ffffff8008ad8598 + lVar1 + 8) = 0;
  }
  DAT_ffffff8008a6a2a8 = (int)(_DAT_ffffff8008ad8590 + 1) / 0x100;
  DAT_ffffff80089c2c34 = (int)(_DAT_ffffff8008ad8590 + 1) / 2;
  if (DAT_ffffff8008a6a2a8 < 0x80) {
    DAT_ffffff8008a6a2a8 = 0x80;
  }
  DAT_ffffff8008a70a0c = DAT_ffffff80089c2c34;
  uVar6 = FUN_ffffff8008105c08();
  DAT_ffffff80089c2bd0 = uVar6 >> 4;
  if (DAT_ffffff80089c2bd0 < 0x80) {
    DAT_ffffff80089c2bd0 = 0x80;
  }
  DAT_ffffff80089c2bc8 = (DAT_ffffff80089c2bd0 >> 2) * 3;
  DAT_ffffff80089c2bd8 = (DAT_ffffff80089c2bd0 >> 2) * 6;
  lVar4 = FUN_ffffff8008105c08();
  uVar5 = lVar4 * 0x20;
  uVar6 = uVar5;
  if (0x400000 < uVar5) {
    uVar6 = 0x400000;
  }
  DAT_ffffff80089c2ba8 = (int)uVar6;
  if (DAT_ffffff80089c2ba8 < 0x10000) {
    DAT_ffffff80089c2ba8 = 0x10000;
  }
  if (0x600000 < uVar5) {
    uVar5 = 0x600000;
  }
  DAT_ffffff80089c2bb8 = (int)uVar5;
  if ((int)uVar5 < 0x15554) {
    DAT_ffffff80089c2bb8 = 0x15554;
  }
  DAT_ffffff80089c2ba0 = 0x1000;
  DAT_ffffff80089c2bb0 = 0x1000;
  DAT_ffffff80089c2bb4 = 0x15554;
  DAT_ffffff80089c2ba4 = 0x4000;
  FUN_ffffff80080fcfec(&DAT_ffffff80087e70c8,_DAT_ffffff8008ad8590 + 1,_DAT_ffffff8008ad85a0);
  FUN_ffffff800887f7bc();
  iVar3 = FUN_ffffff80085564d8(&DAT_ffffff8008a70a90);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800887f664);
    (*pcVar2)();
  }
  FUN_ffffff800887f67c();
  return;
}

