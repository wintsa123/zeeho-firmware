// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80085f2048
// address: 0xffffff80085f2048
// body: available
// range: 0xffffff80085f2048-0xffffff80085f20a3 inclusive
// range: 0xffffff80085f20a8-0xffffff80085f210b inclusive
// range: 0xffffff80085f2110-0xffffff80085f2133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f2048(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 0x10);
  plVar1 = *(long **)(param_2 + 0x18);
  *(long **)(lVar6 + 8) = plVar1;
  *plVar1 = lVar6;
  plVar1 = (long *)(param_1 + 0xac0);
  *(undefined1 **)(param_2 + 0x10) = &DAT_dead000000000100;
  *(undefined1 **)(param_2 + 0x18) = &DAT_dead000000000200;
  plVar8 = *(long **)(param_1 + 0xac0);
  if (plVar1 != plVar8) {
    plVar4 = plVar8;
    plVar9 = plVar1;
    while( true ) {
      plVar8 = plVar4;
      if ((int)plVar8[2] != 2) {
        cVar2 = *(char *)((long)plVar8 + 0x26);
        cVar3 = *(char *)(param_2 + 0x36);
        iVar7 = -(int)cVar2;
        if (-1 < cVar2) {
          iVar7 = (int)cVar2;
        }
        iVar5 = -(int)cVar3;
        if (-1 < cVar3) {
          iVar5 = (int)cVar3;
        }
        if (iVar5 <= iVar7) {
          lVar6 = *plVar9;
          *(long *)(lVar6 + 8) = param_2 + 0x10;
          *(long *)(param_2 + 0x10) = lVar6;
          *(long **)(param_2 + 0x18) = plVar9;
          *plVar9 = param_2 + 0x10;
          return;
        }
      }
      if (plVar1 == (long *)*plVar8) break;
      plVar4 = (long *)*plVar8;
      plVar9 = plVar8;
    }
  }
  lVar6 = *plVar8;
  *(long *)(lVar6 + 8) = param_2 + 0x10;
  *(long *)(param_2 + 0x10) = lVar6;
  *(long **)(param_2 + 0x18) = plVar8;
  *plVar8 = param_2 + 0x10;
  return;
}

