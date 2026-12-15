// 功能：功能未能确认；可见将 5 写入 lVar2 偏移 0x32 处的操作。
// rea decompile_all
// name: FUN_ffffff800862aff8
// address: 0xffffff800862aff8
// body: available
// range: 0xffffff800862aff8-0xffffff800862b09b inclusive
// range: 0xffffff800862b0a0-0xffffff800862b0ab inclusive
// range: 0xffffff800862b0b0-0xffffff800862b0b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800862aff8(undefined8 param_1,long param_2,undefined1 param_3,byte param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  ushort uVar4;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff80085f6408(param_1,0x81,**(long **)(param_2 + 0x10) + 0x14,param_4 ^ 1);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    *(undefined2 *)(lVar2 + 0x32) = 5;
    *(char *)(lVar2 + 0x38) = *(char *)(lVar2 + 0x38) + '\x01';
    bVar1 = *(char *)(param_2 + 0x2d) + 1;
    uVar4 = (ushort)bVar1;
    if (bVar1 == 0) {
      uVar4 = 1;
      bVar1 = 1;
    }
    *(byte *)(param_2 + 0x2d) = bVar1;
    *(ushort *)(lVar2 + 0x30) = uVar4;
    *(undefined1 *)(lVar2 + 0xba) = param_3;
    uVar3 = FUN_ffffff8008629b10(param_2);
    *(undefined8 *)(lVar2 + 0x558) = uVar3;
  }
  return lVar2;
}

