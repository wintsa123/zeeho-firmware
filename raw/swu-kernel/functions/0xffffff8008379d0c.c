// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008379d0c
// address: 0xffffff8008379d0c
// body: available
// range: 0xffffff8008379d0c-0xffffff8008379d5b inclusive
// range: 0xffffff8008379d60-0xffffff8008379de7 inclusive
// range: 0xffffff8008379e04-0xffffff8008379e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008379e04 to 0xffffff80083797c0 FUN_ffffff80083797c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008379d0c(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008683c10(param_1 + 0x248);
  plVar6 = *(long **)(param_1 + 600);
  plVar1 = (long *)(param_1 + 0x250);
  if (plVar6 != plVar1) {
    plVar5 = plVar6;
    do {
      while ((code *)plVar5[2] != FUN_ffffff800837a488) {
LAB_ffffff8008379d60:
        plVar5 = (long *)plVar5[1];
        if (plVar5 == plVar1) goto LAB_ffffff8008379de4;
      }
      if (param_2 != 0) {
        if (param_2 != plVar5[6]) goto LAB_ffffff8008379d60;
LAB_ffffff8008379d88:
        if (plVar5 != (long *)0x0) {
          plVar2 = plVar5 + 3;
          if (plVar2 != (long *)plVar5[3]) {
                    /* WARNING: Subroutine does not return */
            FUN_ffffff80083797c0();
          }
          *(long **)(param_1 + 600) = plVar2;
          plVar5[3] = (long)plVar1;
          plVar5[4] = (long)plVar6;
          *plVar6 = (long)plVar2;
          FUN_ffffff8008684008(param_1 + 0x248,uVar4);
          return;
        }
        break;
      }
      if (plVar5 + 3 == (long *)plVar5[3]) goto LAB_ffffff8008379d88;
      plVar5 = (long *)plVar5[1];
    } while (plVar5 != plVar1);
  }
LAB_ffffff8008379de4:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008379de8);
  (*pcVar3)();
}

