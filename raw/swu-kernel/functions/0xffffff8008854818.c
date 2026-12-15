// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008854818
// address: 0xffffff8008854818
// body: available
// range: 0xffffff8008854818-0xffffff800885495b inclusive
// range: 0xffffff8008854960-0xffffff8008854a6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80088548d8) */
/* WARNING: Removing unreachable block (ram,0xffffff8008854854) */
/* WARNING: Removing unreachable block (ram,0xffffff8008854968) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008854818(void)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = FUN_ffffff80081456b8();
  DAT_ffffff80087f04b0 = uVar2 & 0xffffffffc0000000;
  uVar2 = -DAT_ffffff80087f04c0 - 0x7ff751c000U;
  if (-DAT_ffffff80087f04c0 - 0x7ff751c000U < DAT_ffffff80087f04b0 + 0x4000000000) {
    uVar2 = DAT_ffffff80087f04b0 + 0x4000000000;
  }
  FUN_ffffff80081453e8(uVar2,0xffffffffffffffff);
  uVar2 = DAT_ffffff80087f04b0 + 0x4000000000;
  uVar3 = FUN_ffffff80081456e0();
  if (uVar2 < uVar3) {
    lVar4 = FUN_ffffff80081456e0();
    DAT_ffffff80087f04b0 = (lVar4 - 0x4000000001U | 0x3fffffff) + 1;
    FUN_ffffff80081453e8(0,DAT_ffffff80087f04b0);
  }
  if (DAT_ffffff80089c81d8 != -1) {
    FUN_ffffff8008865294();
    FUN_ffffff80081450b8((long)thunk_FUN_ffffff8008850000 - DAT_ffffff80087f04c0,0xae4000);
  }
  uVar2 = _DAT_ffffff8008a9f068;
  if (_DAT_ffffff8008a9f070 != 0) {
    uVar6 = _DAT_ffffff8008a9f070 & 0xfffffffffffff000;
    uVar3 = FUN_ffffff80081456b8();
    uVar2 = uVar2 + 0xfff & 0xfffffffffffff000;
    lVar4 = uVar2 - uVar6;
    if ((uVar6 < uVar3) || (lVar5 = FUN_ffffff80081456b8(), lVar5 + 0x4000000000U < uVar2)) {
      FUN_ffffff80080fcfec(s_initrd_not_fully_accessible_via_t_ffffff8008785d10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885495c);
      (*pcVar1)();
    }
    FUN_ffffff80081453e8(uVar6,lVar4);
    FUN_ffffff80081450b8(uVar6,lVar4);
    FUN_ffffff8008145140(uVar6,lVar4);
  }
  FUN_ffffff8008145140((long)thunk_FUN_ffffff8008850000 - DAT_ffffff80087f04c0,0xae4000);
  if (_DAT_ffffff8008a9f070 != 0) {
    FUN_ffffff8008145140(_DAT_ffffff8008a9f070,_DAT_ffffff8008a9f068 - _DAT_ffffff8008a9f070);
    _DAT_ffffff8008a9f070 = _DAT_ffffff8008a9f070 - DAT_ffffff80087f04b0 | 0xffffffc000000000;
    _DAT_ffffff8008a9f068 = _DAT_ffffff8008a9f068 - DAT_ffffff80087f04b0 | 0xffffffc000000000;
  }
  FUN_ffffff800887b0b0();
  uVar2 = FUN_ffffff80081456b8();
  uVar3 = FUN_ffffff80081456e0();
  DAT_ffffff80087f04b8 = (uVar2 & 0xffffffff00000000) + 0x100000000;
  if (uVar3 < DAT_ffffff80087f04b8) {
    DAT_ffffff80087f04b8 = uVar3;
  }
  lVar4 = FUN_ffffff80081456e0();
  _DAT_ffffff8008ab1390 = (~DAT_ffffff80087f04b0 + lVar4 | 0xffffffc000000000) + 1;
  FUN_ffffff8008874320(DAT_ffffff80087f04b8);
  FUN_ffffff80088653ec();
  return;
}

