// 功能：功能未能确认；可见将 2 写入 _DAT_ffffff8008abdbf0 的操作。
// rea decompile_all
// name: FUN_ffffff8008854be0
// address: 0xffffff8008854be0
// body: available
// range: 0xffffff8008854be0-0xffffff8008854e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008854be0(void)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  if ((_DAT_ffffff8008abdbf0 == 1) || (DAT_ffffff80087f04b8 >> 0xc < _DAT_ffffff8008ab1430)) {
    FUN_ffffff800886e3b8(1);
  }
  else {
    _DAT_ffffff8008abdbf0 = 2;
  }
  _DAT_ffffff8008ab13a0 =
       (long)(((_DAT_ffffff8008ab1430 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000) -
             _DAT_ffffff8008ab1398) >> 6;
  FUN_ffffff8008864640();
  FUN_ffffff8008860838(0);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785d68);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785d90,0xffffff8000000000,thunk_FUN_ffffff8008850000,0x80);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785dc0,thunk_FUN_ffffff8008850000,0xffffffbebfff0000,0xfa);
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008785df0,thunk_FUN_ffffff8008850000,s_initcall_debug_ffffff8008690000,
             0x1a40);
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008785e20,s_initcall_debug_ffffff8008690000,FUN_ffffff8008850000,0x700);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785e50,FUN_ffffff8008850000,&DAT_ffffff80089b0000,0x580);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785e80,&DAT_ffffff80089b0000,0xffffff8008a9b008,0x3ad);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785eb0,0xffffff8008a9b008,0xffffff8008add510,0x10a);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785ee0,0xffffffbefe7fb000,0xffffffbefec00000,0x1014);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785f10,0xffffffbefee00000,0xffffffbeffe00000,0x10);
  FUN_ffffff80080fcfec(&DAT_ffffff8008785f40,0xffffffbf00000000,0xffffffc000000000,4);
  uVar1 = FUN_ffffff80081456b8();
  uVar4 = _DAT_ffffff8008ab1390;
  lVar3 = DAT_ffffff80087f04b0 >> 0xc;
  uVar2 = FUN_ffffff80081456b8();
  uVar4 = (uVar4 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008785f78,((uVar1 >> 0xc) - lVar3) * 0x40 + -0x4100000000,uVar4,
             uVar4 - (((uVar2 >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000) >>
             0x14);
  lVar3 = FUN_ffffff80081456b8();
  uVar4 = _DAT_ffffff8008ab1390;
  uVar1 = lVar3 - DAT_ffffff80087f04b0;
  lVar3 = FUN_ffffff80081456b8();
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008785fb0,uVar1 | 0xffffffc000000000,uVar4,
             uVar4 - (lVar3 - DAT_ffffff80087f04b0 | 0xffffffc000000000U) >> 0x14);
  return;
}

