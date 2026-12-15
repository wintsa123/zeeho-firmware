// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800851bdd8
// address: 0xffffff800851bdd8
// body: available
// range: 0xffffff800851bdd8-0xffffff800851be2b inclusive
// range: 0xffffff800851be30-0xffffff800851beb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800851bdd8(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  uVar1 = DAT_ffffff80089c0c08;
  lVar9 = *(long *)(param_1 + 0x80);
  lVar8 = *param_2;
  *(undefined4 *)(lVar9 + 8) = 0;
  plVar2 = DAT_ffffff80089c0c10;
  if (uVar1 != 0) {
    uVar4 = 1;
    plVar5 = (long *)*DAT_ffffff80089c0c10;
    plVar7 = DAT_ffffff80089c0c10;
    while( true ) {
      if (plVar5 != (long *)0x0) {
        do {
          if (lVar8 == 0) {
            return plVar5;
          }
          plVar5 = (long *)*plVar5;
          lVar9 = *(long *)(param_1 + 0x80);
          if (plVar5 == (long *)0x0) {
            uVar4 = *(int *)(lVar9 + 8) + 1;
            *(uint *)(lVar9 + 8) = uVar4;
            while( true ) {
              if (uVar1 <= uVar4) {
                return (long *)0x0;
              }
              uVar6 = (ulong)uVar4;
              uVar4 = uVar4 + 1;
              plVar5 = (long *)plVar2[uVar6];
              if (plVar5 != (long *)0x0) break;
              *(uint *)(lVar9 + 8) = uVar4;
            }
          }
          lVar8 = lVar8 + -1;
        } while( true );
      }
      plVar7 = plVar7 + 1;
      bVar3 = uVar4 == uVar1;
      *(uint *)(lVar9 + 8) = uVar4;
      uVar4 = uVar4 + 1;
      if (bVar3) break;
      plVar5 = (long *)*plVar7;
    }
  }
  return (long *)0x0;
}

