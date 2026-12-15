// 功能：功能未能确认；可见发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008010de0
// address: 0xffffff8008010de0
// body: available
// range: 0xffffff8008010de0-0xffffff8008010e9f inclusive
// range: 0xffffff8008010f44-0xffffff8008010f6b inclusive
// range: 0xffffff8008010fd0-0xffffff800801102f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008010de0(uint param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  FUN_ffffff8008014090();
  lVar1 = tpidr_el1;
  uVar3 = (ulong)*(uint *)(&DAT_ffffff8008978018 + lVar1);
  uVar2 = *(undefined8 *)(&DAT_ffffff8008981308 + lVar1);
  *(undefined8 *)(&DAT_ffffff8008981308 + lVar1) = param_2;
  if (param_1 < 6) {
    lVar1 = (uVar3 * 0x20 + (long)(int)param_1) * 4;
    *(int *)(lVar1 + -0x7ff75601fc) = *(int *)(lVar1 + -0x7ff75601fc) + 1;
  }
  switch(param_1) {
  case 0:
    FUN_ffffff8008051c40();
    break;
  case 1:
    FUN_ffffff8008026650();
    FUN_ffffff80080aa238();
    FUN_ffffff80080266c8();
    break;
  case 2:
    FUN_ffffff8008026650();
    FUN_ffffff800826f450(uVar3,&DAT_ffffff80089bd8c8);
    uVar3 = daif;
    daif = uVar3 | 0x80;
    FUN_ffffff800801a5f0();
    do {
      Yield();
      Yield();
    } while( true );
  case 3:
    FUN_ffffff8008026650();
    FUN_ffffff80080a2a40();
    FUN_ffffff80080266c8();
    break;
  case 4:
    FUN_ffffff8008026650();
    FUN_ffffff80080e92f0();
    FUN_ffffff80080266c8();
    break;
  default:
    FUN_ffffff80080fcfec(&DAT_ffffff8008784710,uVar3,param_1);
  }
  lVar1 = tpidr_el1;
  *(undefined8 *)(&DAT_ffffff8008981308 + lVar1) = uVar2;
  return;
}

