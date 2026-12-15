// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008860a34
// address: 0xffffff8008860a34
// body: available
// range: 0xffffff8008860a34-0xffffff8008860c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008860bec to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008860a34
               (undefined8 param_1,ulong param_2,ulong param_3,int param_4,uint param_5,
               uint *param_6,int *param_7,ulong param_8,ulong param_9)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  if (param_3 == 0) {
    param_3 = (DAT_ffffff8008894d08 - 1U | 0xff) + 1;
    if (param_4 < 0xd) {
      param_3 = param_3 << ((ulong)(0xc - param_4) & 0x3f);
    }
    else {
      param_3 = param_3 >> ((ulong)(param_4 - 0xc) & 0x3f);
    }
    if ((param_5 >> 1 & 1) == 0) {
      if ((param_3 * param_2 < 0x1000) && (param_3 = 0, param_2 != 0)) {
        param_3 = 0x1000 / param_2;
      }
    }
    else {
      if ((param_5 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008860aa8);
        (*pcVar1)();
      }
      if ((param_3 >> ((ulong)*param_6 & 0x3f) == 0) &&
         (param_3 = 1L << ((ulong)*param_6 & 0x3f), param_3 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008860ac4);
        (*pcVar1)();
      }
    }
  }
  uVar4 = 0;
  if (param_3 - 1 != 0) {
    uVar4 = (ulong)(0x40 - (int)LZCOUNT(param_3 - 1));
  }
  uVar4 = 1L << (uVar4 & 0x3f);
  if (param_9 == 0) {
    param_9 = 0;
    if ((param_2 & 0xffffffff) != 0) {
      param_9 = ((DAT_ffffff8008894d10 & 0xfffffffffffff) << 8) / (param_2 & 0xffffffff);
    }
  }
  if (param_8 < uVar4) {
    param_8 = uVar4;
  }
  iVar5 = 0;
  if (0x80000000 < param_8) {
    param_8 = 0x80000000;
  }
  if (param_8 < param_9) {
    param_9 = param_8;
  }
  if (param_9 != 0) {
    iVar5 = 0x40 - (int)LZCOUNT(param_9);
  }
  uVar4 = (ulong)(iVar5 + -1);
  while( true ) {
    uVar6 = param_2 << (uVar4 & 0x3f);
    if ((param_5 & 1) == 0) {
      uVar3 = uVar6 - 1 >> 0xc;
      if ((uVar3 == 0) || (lVar2 = 0, 0x40U - (int)LZCOUNT(uVar3) < 0xb)) {
        lVar2 = FUN_ffffff80081099e0(uVar6,0x2080020);
      }
    }
    else {
      lVar2 = FUN_ffffff8008864f38(uVar6,0,0,0,0xffffffff);
    }
    if (lVar2 != 0 || uVar6 < 0x1001) break;
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) {
LAB_ffffff8008860be0:
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Failed_to_allocate__s_hash_table_ffffff80087930a0,param_1);
    }
  }
  if (lVar2 != 0) {
    iVar5 = 0;
    if (uVar6 != 0) {
      iVar5 = 0x40 - (int)LZCOUNT(uVar6);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087930c8,param_1,1L << (uVar4 & 0x3f),iVar5 + -0xd,uVar6);
    if (param_6 != (uint *)0x0) {
      *param_6 = (uint)uVar4;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = (1 << (ulong)((uint)uVar4 & 0x1f)) + -1;
    }
    return lVar2;
  }
  goto LAB_ffffff8008860be0;
}

