// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80085764f8
// address: 0xffffff80085764f8
// body: available
// range: 0xffffff80085764f8-0xffffff8008576573 inclusive
// range: 0xffffff8008576578-0xffffff800857658b inclusive
// range: 0xffffff8008576590-0xffffff80085765d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085764f8(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  
  FUN_ffffff8008014090();
  puVar9 = *(uint **)(param_1 + 0x10);
  uVar7 = (ulong)*(uint *)(param_1 + 0x18);
  bVar3 = (byte)puVar9[1];
  do {
    if (0x1f < bVar3) {
      *(uint **)(param_1 + 0x10) = puVar9;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return 0;
    }
    puVar8 = puVar9 + (uVar7 + 1) * 2;
    while (bVar5 = uVar7 < (1L << ((ulong)*(byte *)((long)puVar9 + 5) & 0x3f) & 0xfffffffffffffffeU)
          , uVar7 = uVar7 + 1, bVar5) {
      lVar6 = *(long *)puVar8;
      puVar8 = puVar8 + 2;
      if (lVar6 != 0) {
        if (*(char *)(lVar6 + 5) == '\0') {
          *(uint **)(param_1 + 0x10) = puVar9;
          *(int *)(param_1 + 0x18) = (int)uVar7;
          return lVar6;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        return lVar6;
      }
    }
    uVar1 = *puVar9;
    puVar9 = *(uint **)(puVar9 + -2);
    uVar4 = puVar9[1];
    uVar2 = *puVar9;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    bVar3 = (byte)puVar9[1];
    uVar7 = (ulong)((uVar1 ^ uVar2) >> ((ulong)(byte)uVar4 & 0x3f)) + 1;
  } while( true );
}

