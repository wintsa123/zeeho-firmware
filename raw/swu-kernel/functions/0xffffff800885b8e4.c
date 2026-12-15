// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008aaca08 的操作。
// rea decompile_all
// name: FUN_ffffff800885b8e4
// address: 0xffffff800885b8e4
// body: available
// range: 0xffffff800885b8e4-0xffffff800885ba73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800885b8e4(void)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  code *local_80;
  code *pcStack_78;
  undefined8 local_70;
  code *local_68;
  code *pcStack_60;
  code *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uStack_88 = 0;
  local_90 = FUN_ffffff800809fdd0;
  uStack_98 = 0;
  local_70 = 0;
  local_68 = FUN_ffffff80080a03d8;
  pcStack_60 = FUN_ffffff80080a0390;
  local_a0 = FUN_ffffff800809f7f0;
  local_80 = FUN_ffffff800809fe50;
  pcStack_78 = FUN_ffffff80080a05e8;
  local_58 = FUN_ffffff800809fd38;
  FUN_ffffff8008431770(0xffffff8008aaca68,0,0);
  FUN_ffffff8008096080(8,&local_a0);
  FUN_ffffff8008096080(9,&local_a0);
  _DAT_ffffff8008aaca08 = 0;
  _DAT_ffffff8008aaca0a = 0;
  _DAT_ffffff8008aaca30 = 0;
  _DAT_ffffff8008aaca32 = 0;
  DAT_ffffff80089d63c8 = _DAT_ffffff8008ad2350;
  _DAT_ffffff8008aaca10 = 0;
  _DAT_ffffff8008aaca18 = 0;
  _DAT_ffffff8008aaca20 = FUN_ffffff800809f6b0;
  _DAT_ffffff8008aaca28 = 0;
  _DAT_ffffff8008aaca38 = 0;
  _DAT_ffffff8008aaca40 = 0;
  _DAT_ffffff8008aaca48 = FUN_ffffff800809f6c8;
  _DAT_ffffff8008aaca50 = 7;
  uVar1 = FUN_ffffff8008376d28(&DAT_ffffff80089d63b8);
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar2 = FUN_ffffff8008377948(&DAT_ffffff80089d63e0,0);
    uVar3 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) {
      local_50 = 0;
      uStack_48 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_40 = s_alarmtimer_ffffff800878cf90;
      local_38 = 0xffffffff;
      uVar3 = FUN_ffffff8008378338(&local_50);
      if (uVar3 < 0xfffffffffffff001) {
        _DAT_ffffff8008aacaa8 = FUN_ffffff8008388458(s_alarmtimer_ffffff800878cf90);
        return 0;
      }
      FUN_ffffff8008377ad8(&DAT_ffffff80089d63e0);
    }
    uVar3 = uVar3 & 0xffffffff;
    FUN_ffffff8008376df0(&DAT_ffffff80089d63b8);
  }
  return uVar3;
}

