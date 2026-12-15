// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x75 处的操作。
// rea decompile_all
// name: FUN_ffffff8008008000
// address: 0xffffff8008008000
// body: available
// range: 0xffffff8008008000-0xffffff8008008057 inclusive
// range: 0xffffff8008008108-0xffffff800800817b inclusive
// range: 0xffffff8008008180-0xffffff8008008193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008008000(long param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar2 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  if (((uint)*puVar2 >> 8 & 1) == 0) {
    uVar4 = *(ulong *)(param_1 + 0x118);
  }
  else {
    lVar1 = 7;
    if ((*puVar2 & 0x400000) != 0) {
      lVar1 = 0xc;
    }
    uVar5 = *(undefined8 *)(param_1 + lVar1 * 8);
    *(undefined8 *)(param_1 + lVar1 * 8) = 0;
    if ((puVar2[6] & 1) != 0) {
      uVar3 = 5;
      if ((puVar2[6] & 8) != 0) {
        uVar3 = 0x85;
      }
      FUN_ffffff8008031468(uVar3);
      if ((int)puVar2[0x75] != 0) {
        FUN_ffffff8008030948((int)puVar2[0x75],puVar2,1);
        *(undefined4 *)(puVar2 + 0x75) = 0;
      }
      puVar2 = (ulong *)sp_el0;
      if (((*puVar2 & 1) != 0) && (((uint)puVar2[0xc9] >> 8 & 1) != 0)) {
        uVar4 = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + lVar1 * 8) = uVar5;
        goto LAB_ffffff8008008030;
      }
    }
    uVar4 = *(ulong *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + lVar1 * 8) = uVar5;
  }
LAB_ffffff8008008030:
  uVar5 = sp_el0;
  return uVar4 & 0xffffffff;
}

