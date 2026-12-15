// 功能：功能未能确认；可见将 0x7fffffff 写入 _DAT_ffffff8008ad8390 的操作。
// rea decompile_all
// name: FUN_ffffff800887efb0
// address: 0xffffff800887efb0
// body: available
// range: 0xffffff800887efb0-0xffffff800887f1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800887eff8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800887f048 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800887f100 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800887f128 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecov
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800887efb0(void)

{
  int iVar1;
  long lVar2;
  
  DAT_ffffff80089c1b38 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24000c0,0x2000);
  if (DAT_ffffff80089c1b38 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_IP__failed_to_allocate_ip_idents_ffffff80087e6be0);
  }
  FUN_ffffff800827e268(DAT_ffffff80089c1b38,0x2000);
  DAT_ffffff80089c1b30 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24080c0,0x2000);
  if (DAT_ffffff80089c1b30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_IP__failed_to_allocate_ip_tstamp_ffffff80087e6c08);
  }
  iVar1 = -1;
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    lVar2 = (&DAT_ffffff80089be8c8)[iVar1];
    *(undefined **)(&DAT_ffffff8008984a08 + lVar2) = &DAT_ffffff8008984a08 + lVar2;
    *(undefined **)(&DAT_ffffff8008984a10 + lVar2) = &DAT_ffffff8008984a08 + lVar2;
    *(undefined2 *)(&DAT_ffffff8008984a00 + lVar2) = 0;
    *(undefined2 *)(&DAT_ffffff8008984a02 + lVar2) = 0;
  }
  DAT_ffffff8008a6fdf0 = FUN_ffffff8008127c68(s_ip_dst_cache_ffffff80087e6c30,0xd8,0,0x42000,0);
  DAT_ffffff8008a6ff70 = DAT_ffffff8008a6fdf0;
  iVar1 = FUN_ffffff80082961c0(&DAT_ffffff8008a6fe00,0,0x24000c0,&DAT_ffffff8008ad8390);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_IP__failed_to_allocate_ipv4_dst__ffffff80087e6c40);
  }
  iVar1 = FUN_ffffff80082961c0(&DAT_ffffff8008a6ff80,0,0x24000c0,&DAT_ffffff8008ad8390);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_IP__failed_to_allocate_ipv4_dst__ffffff80087e6c70);
  }
  _DAT_ffffff8008ad8390 = 0x7fffffff;
  DAT_ffffff8008a6fd84 = 0xffffffff;
  FUN_ffffff800887fb84();
  FUN_ffffff800887ff98();
  iVar1 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a70000);
  if (iVar1 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e6ca8);
  }
  FUN_ffffff8008880848();
  FUN_ffffff80088807d4();
  FUN_ffffff80084f35e8(2,0x1a,FUN_ffffff8008529c30,0,0);
  FUN_ffffff80084d5fd0(&DAT_ffffff8008a70038);
  FUN_ffffff80084d5fd0(&DAT_ffffff8008a70070);
  FUN_ffffff80084d5fd0(&DAT_ffffff8008a700a8);
  return 0;
}

