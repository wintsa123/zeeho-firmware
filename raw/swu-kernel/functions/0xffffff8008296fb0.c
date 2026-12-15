// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008296fb0
// address: 0xffffff8008296fb0
// body: available
// range: 0xffffff8008296fb0-0xffffff8008297043 inclusive
// range: 0xffffff8008297048-0xffffff80082970df inclusive
// range: 0xffffff8008297180-0xffffff8008297183 inclusive
// range: 0xffffff8008297188-0xffffff8008297203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80082971dc to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80082971f4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008297200 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008296fb0(long param_1,long param_2,long param_3,ulong param_4,int param_5)

{
  code *pcVar1;
  undefined2 *puVar2;
  long lVar3;
  long lVar4;
  
  param_3 = param_3 + (param_2 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 >> 6) * 0x1000;
  lVar3 = param_3 + *(long *)(param_1 + 0x1e8) * -0x1000;
  if (param_5 == 3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008297184);
    (*pcVar1)();
  }
  if (((*(ulong **)(param_1 + 0x1d8) != (ulong *)0x0) &&
      ((param_4 - 1) + lVar3 <= **(ulong **)(param_1 + 0x1d8))) && (_DAT_ffffff8008abdbf0 != 1)) {
    return lVar3;
  }
  lVar3 = FUN_ffffff8008296d90(param_1,param_3,param_4,param_5);
  if (lVar3 == -1) {
    if (_DAT_ffffff8008abdbf0 != 2) {
      if (param_1 == 0) {
        puVar2 = &DAT_ffffff8008782a00;
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + 0x50);
        if (puVar2 == (undefined2 *)0x0) {
          puVar2 = *(undefined2 **)(param_1 + 0x10);
        }
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087a64b0,param_4,puVar2);
      if (0x8000 < param_4) {
        if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_ffffff80080fcb70(s_DMA__Random_memory_could_be_DMA_a_ffffff80087a64f0);
        }
        if (param_5 == 2) {
                    /* WARNING: Subroutine does not return */
          FUN_ffffff80080fcb70(s_DMA__Random_memory_could_be_DMA_w_ffffff80087a6520);
        }
        if (param_5 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_ffffff80080fcb70(s_DMA__Random_memory_could_be_DMA_r_ffffff80087a6550);
        }
      }
    }
  }
  else {
    lVar4 = lVar3 + *(long *)(param_1 + 0x1e8) * -0x1000;
    if ((*(ulong **)(param_1 + 0x1d8) != (ulong *)0x0) &&
       ((param_4 - 1) + lVar4 <= **(ulong **)(param_1 + 0x1d8))) {
      return lVar4;
    }
    FUN_ffffff8008296af8(param_1,lVar3,param_4,param_5);
  }
  return _DAT_ffffff8008abdbe0 + *(long *)(param_1 + 0x1e8) * -0x1000;
}

