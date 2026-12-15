// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80082b9be8
// address: 0xffffff80082b9be8
// body: available
// range: 0xffffff80082b9be8-0xffffff80082b9c23 inclusive
// range: 0xffffff80082b9c28-0xffffff80082b9cb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80082b9be8(long param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  plVar8 = (long *)*param_2;
  if (param_2 == plVar8) {
    plVar7 = (long *)0x0;
  }
  else {
    uVar10 = 0xffffffff;
    plVar7 = (long *)0x0;
    uVar9 = 0xffffffff;
    do {
      while( true ) {
        plVar1 = plVar8 + 2;
        iVar4 = *(int *)((long)plVar8 + 0x1c) - *(int *)(param_1 + 0xc);
        iVar3 = -iVar4;
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        iVar5 = (int)plVar8[4] - *(int *)(param_1 + 0x10);
        iVar4 = -iVar5;
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        uVar2 = iVar3 + iVar4;
        if (uVar2 < uVar10) break;
        if (uVar2 != uVar10) goto LAB_ffffff80082b9c40;
        uVar6 = (int)plVar8[3] - *(int *)(param_1 + 8);
        uVar2 = -uVar6;
        if (-1 < (int)uVar6) {
          uVar2 = uVar6;
        }
        if (uVar9 <= uVar2) goto LAB_ffffff80082b9c40;
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
        uVar9 = uVar2;
        if (param_2 == plVar8) {
          return plVar1;
        }
      }
      uVar10 = (int)plVar8[3] - *(int *)(param_1 + 8);
      uVar9 = -uVar10;
      if (-1 < (int)uVar10) {
        uVar9 = uVar10;
      }
      plVar7 = plVar1;
      uVar10 = uVar2;
LAB_ffffff80082b9c40:
      plVar8 = (long *)*plVar8;
    } while (param_2 != plVar8);
  }
  return plVar7;
}

