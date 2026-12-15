// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff80081dac00
// address: 0xffffff80081dac00
// body: available
// range: 0xffffff80081dac00-0xffffff80081dacab inclusive
// range: 0xffffff80081dacb0-0xffffff80081dad0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081dac00(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008abc400);
  lVar3 = *(long *)(param_2 + 0x30);
  if (lVar3 == 0) {
    FUN_ffffff8008683fb8(0xffffff8008abc400);
    return 0xfffffffe;
  }
  FUN_ffffff80081d5f98(lVar3);
  FUN_ffffff8008683fb8(0xffffff8008abc400);
  lVar1 = FUN_ffffff80081d6910(*(undefined8 *)(param_2 + 0x30),param_3,0);
  if (lVar1 == 0) {
    FUN_ffffff80081d62d8(lVar3);
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_ffffff80081d9498(*(undefined8 *)(param_1 + 0x30),param_3,lVar1);
    if (uVar2 < 0xfffffffffffff001) {
      FUN_ffffff80081d62d8(lVar1);
      FUN_ffffff80081d62d8(lVar3);
      uVar2 = 0;
    }
    else {
      if (uVar2 == 0xffffffffffffffef) {
        FUN_ffffff80081da1c0(*(undefined8 *)(param_1 + 0x30),param_3);
      }
      FUN_ffffff80081d62d8(lVar1);
      FUN_ffffff80081d62d8(lVar3);
      uVar2 = uVar2 & 0xffffffff;
    }
  }
  return uVar2;
}

