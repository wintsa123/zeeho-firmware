// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ea0、FUN_ffffff80086842b0。
// rea decompile_all
// name: FUN_ffffff8008553040
// address: 0xffffff8008553040
// body: available
// range: 0xffffff8008553040-0xffffff8008553083 inclusive
// range: 0xffffff8008553088-0xffffff80085530db inclusive
// range: 0xffffff80085530e0-0xffffff8008553113 inclusive
// range: 0xffffff8008553118-0xffffff800855314b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff8008553040(ulong *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  uVar3 = (uint)param_1[3];
  uVar5 = *param_1;
  if (uVar3 <= _DAT_ffffff8008ad8590) {
    do {
      while (uVar2 = _DAT_ffffff8008ad8590,
            (*(ulong *)(_DAT_ffffff8008ad8580 + (long)(int)uVar3 * 8) & 1) != 0) {
        uVar3 = uVar3 + 1;
        *(uint *)(param_1 + 3) = uVar3;
        if (uVar2 < uVar3) {
          return (ulong *)0x0;
        }
      }
      lVar1 = _DAT_ffffff8008ad8588 + (ulong)(uVar3 & _DAT_ffffff8008ad8594) * 4;
      FUN_ffffff8008683ea0(lVar1);
      puVar4 = *(ulong **)(_DAT_ffffff8008ad8580 + (long)(int)param_1[3] * 8);
      if (((ulong)puVar4 & 1) == 0) {
        do {
          if (((short)puVar4[-0xb] == (short)param_1[1]) && (uVar5 == puVar4[-7])) {
            return puVar4 + -0xd;
          }
          puVar4 = (ulong *)*puVar4;
        } while (((ulong)puVar4 & 1) == 0);
      }
      FUN_ffffff80086842b0(lVar1);
      uVar2 = _DAT_ffffff8008ad8590;
      uVar3 = (int)param_1[3] + 1;
      *(uint *)(param_1 + 3) = uVar3;
    } while (uVar3 <= uVar2);
  }
  return (ulong *)0x0;
}

