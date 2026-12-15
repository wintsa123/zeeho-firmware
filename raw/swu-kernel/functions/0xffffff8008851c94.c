// 功能：功能未能确认；可见将 0 写入 DAT_ffffff800888e678 的操作。
// rea decompile_all
// name: FUN_ffffff8008851c94
// address: 0xffffff8008851c94
// body: available
// range: 0xffffff8008851c94-0xffffff8008851eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008851d2c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_ffffff8008851c94(char *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  long local_8;
  
  DAT_ffffff800888e6a0 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x6e);
  DAT_ffffff800888e758 = FUN_ffffff80081273f8(0x2003,0x24000c0,2);
  DAT_ffffff800888e760 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24000c0,0x1002);
  if ((DAT_ffffff800888e6a0 == 0) || (DAT_ffffff800888e758 == 0 || DAT_ffffff800888e760 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_can_t_allocate_buffers_ffffff8008781f18);
  }
  DAT_ffffff800888e658 = (undefined *)0x0;
  DAT_ffffff800888e678 = 0;
  DAT_ffffff800888e680 = 0;
  do {
    while( true ) {
      uVar3 = DAT_ffffff800888e678;
      if (DAT_ffffff800888e658 != (undefined *)0x0 || param_2 == 0) {
        ppuVar7 = (undefined **)PTR_DAT_ffffff800888e7a8;
        ppuVar8 = *(undefined ***)PTR_DAT_ffffff800888e7a8;
        while (ppuVar7 != &PTR_DAT_ffffff800888e7a8) {
          puVar1 = *ppuVar7;
          plVar2 = (long *)ppuVar7[1];
          *(long **)(puVar1 + 8) = plVar2;
          *plVar2 = (long)puVar1;
          *ppuVar7 = &DAT_dead000000000100;
          ppuVar7[1] = &DAT_dead000000000200;
          FUN_ffffff8008851710(ppuVar7[2],ppuVar7[3]);
          FUN_ffffff8008151e68(ppuVar7[2]);
          FUN_ffffff8008151e68(ppuVar7);
          ppuVar7 = ppuVar8;
          ppuVar8 = (undefined **)*ppuVar8;
        }
        FUN_ffffff8008151e68(DAT_ffffff800888e760);
        FUN_ffffff8008151e68(DAT_ffffff800888e758);
        FUN_ffffff8008151e68(DAT_ffffff800888e6a0);
        return DAT_ffffff800888e658;
      }
      if (*param_1 != '0') break;
      if ((DAT_ffffff800888e678 & 3) == 0) {
        DAT_ffffff800888e680 = 0;
        lVar5 = FUN_ffffff8008851568(param_1,param_2);
        param_1 = param_1 + lVar5;
        param_2 = param_2 - lVar5;
      }
      else {
LAB_ffffff8008851dac:
        DAT_ffffff800888e678 = 0;
        pcVar6 = (code *)FUN_ffffff800886b40c(param_1,param_2,&local_8);
        if (pcVar6 == (code *)0x0) {
          if (local_8 == 0) {
            FUN_ffffff8008851464(s_junk_in_compressed_archive_ffffff8008781e88);
          }
          else if (DAT_ffffff800888e658 == (undefined *)0x0) {
            FUN_ffffff800827cb48
                      (&DAT_ffffff800888e768,0x40,
                       s_compression_method__s_not_config_ffffff8008781f48);
            DAT_ffffff800888e658 = &DAT_ffffff800888e768;
          }
        }
        else {
          iVar4 = (*pcVar6)(param_1,param_2,0,FUN_ffffff80088515b8,0,&DAT_ffffff8008a9f078,
                            FUN_ffffff8008851464);
          if (iVar4 != 0) {
            FUN_ffffff8008851464(s_decompressor_failed_ffffff8008781f30);
          }
        }
        if (DAT_ffffff800888e680 != 7) {
          FUN_ffffff8008851464(s_junk_in_compressed_archive_ffffff8008781e88);
        }
        DAT_ffffff800888e678 = uVar3 + _DAT_ffffff8008a9f078;
        param_1 = param_1 + _DAT_ffffff8008a9f078;
        param_2 = param_2 - _DAT_ffffff8008a9f078;
      }
    }
    if (*param_1 != '\0') goto LAB_ffffff8008851dac;
    DAT_ffffff800888e678 = DAT_ffffff800888e678 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while( true );
}

