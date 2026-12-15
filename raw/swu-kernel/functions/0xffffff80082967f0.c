// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082967f0
// address: 0xffffff80082967f0
// body: available
// range: 0xffffff80082967f0-0xffffff800829692b inclusive
// range: 0xffffff8008296930-0xffffff8008296973 inclusive
// range: 0xffffff8008296978-0xffffff8008296af7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008296af4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082967f0(long param_1,ulong param_2,long param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (DAT_ffffff8008abdbf4 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Can_not_allocate_SWIOTLB_buffer_e_ffffff80087a6328);
  }
  if ((*(long *)(param_1 + 0x1f0) == 0) ||
     (uVar6 = *(ulong *)(*(long *)(param_1 + 0x1f0) + 8), uVar6 == 0)) {
    uVar12 = 0x200000;
    uVar10 = (param_2 & 0xffffffff) + 0x7ff >> 0xb;
LAB_ffffff800829684c:
    uVar6 = param_4 + 0x7ff >> 0xb;
    iVar5 = (int)uVar6;
  }
  else {
    uVar12 = 0x20000000000000;
    uVar10 = (uVar6 & param_2) + 0x7ff >> 0xb;
    if (uVar6 == 0xffffffffffffffff) goto LAB_ffffff800829684c;
    uVar12 = uVar6 + 0x800 >> 0xb;
    uVar6 = param_4 + 0x7ff >> 0xb;
    iVar5 = (int)uVar6;
  }
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008296974);
    (*pcVar3)();
  }
  iVar11 = (0xfff < param_4) + 1;
  uVar7 = FUN_ffffff8008683c10(0xffffff8008abdbf8);
  uVar2 = _DAT_ffffff8008abdbfc + -1 + iVar11 & -iVar11;
  uVar1 = uVar2;
  if (_DAT_ffffff8008abdbd8 <= uVar2) {
    uVar2 = 0;
    uVar1 = uVar2;
  }
  while( true ) {
    uVar13 = (ulong)uVar2;
    iVar4 = FUN_ffffff8008297a48(uVar13,uVar6 & 0xffffffff,uVar10,uVar12);
    lVar9 = _DAT_ffffff8008abdc00;
    if ((iVar4 == 0) && ((uint)uVar6 <= *(uint *)(_DAT_ffffff8008abdc00 + uVar13 * 4))) break;
    uVar2 = uVar2 + iVar11;
    if (_DAT_ffffff8008abdbd8 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar1 == uVar2) {
      FUN_ffffff8008684008(0xffffff8008abdbf8,uVar7);
      iVar5 = FUN_ffffff8008077c60(s_swiotlb_tbl_map_single_ffffff80086c5a48);
      if (iVar5 == 0) {
        return -1;
      }
      FUN_ffffff8008371700(param_1,s_swiotlb_buffer_is_full__sz___zd_b_ffffff80087a6388,param_4);
      return -1;
    }
  }
  _DAT_ffffff8008abdbfc = uVar2 + iVar5;
  uVar6 = uVar13;
  if ((int)uVar2 < (int)_DAT_ffffff8008abdbfc) {
    do {
      *(undefined4 *)(lVar9 + (long)(int)uVar6 * 4) = 0;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
    } while (uVar1 != _DAT_ffffff8008abdbfc);
  }
  uVar1 = uVar2 - 1;
  if ((uVar1 & 0x7f) == 0x7f) {
    lVar9 = (uVar13 & 0x1fffff) * 0x800 + _DAT_ffffff8008abdc08;
    if (_DAT_ffffff8008abdbfc < _DAT_ffffff8008abdbd8) {
      FUN_ffffff8008684008(0xffffff8008abdbf8,uVar7);
      goto LAB_ffffff8008296a18;
    }
    _DAT_ffffff8008abdbfc = 0;
  }
  else {
    lVar8 = (long)(int)uVar1;
    iVar11 = 0;
    iVar4 = *(int *)(lVar9 + lVar8 * 4);
    while (iVar4 != 0) {
      uVar1 = uVar1 - 1;
      iVar11 = iVar11 + 1;
      *(int *)(lVar9 + lVar8 * 4) = iVar11;
      if ((uVar1 & 0x7f) == 0x7f) break;
      lVar8 = (long)(int)uVar1;
      iVar4 = *(int *)(lVar9 + lVar8 * 4);
    }
    lVar9 = (uVar13 & 0x1fffff) * 0x800 + _DAT_ffffff8008abdc08;
    if (_DAT_ffffff8008abdbd8 <= _DAT_ffffff8008abdbfc) {
      _DAT_ffffff8008abdbfc = 0;
      FUN_ffffff8008684008(0xffffff8008abdbf8,uVar7);
      goto LAB_ffffff8008296a18;
    }
  }
  FUN_ffffff8008684008(0xffffff8008abdbf8,uVar7);
LAB_ffffff8008296a18:
  lVar8 = _DAT_ffffff8008abdc10;
  iVar11 = 0;
  do {
    uVar1 = iVar11 + uVar2;
    iVar4 = iVar11 << 0xb;
    iVar11 = iVar11 + 1;
    *(long *)(lVar8 + (ulong)uVar1 * 8) = param_3 + iVar4;
  } while (iVar11 != iVar5);
  if (param_5 < 2) {
    FUN_ffffff8008270300
              (lVar9 - DAT_ffffff80087f04b0 | 0xffffffc000000000,
               param_3 - DAT_ffffff80087f04b0 | 0xffffffc000000000,param_4);
    return lVar9;
  }
  return lVar9;
}

