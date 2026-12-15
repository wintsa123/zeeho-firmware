// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f2eb8
// address: 0xffffff80080f2eb8
// body: available
// range: 0xffffff80080f2eb8-0xffffff80080f2f53 inclusive
// range: 0xffffff80080f2f5c-0xffffff80080f2f63 inclusive
// range: 0xffffff80080f2f68-0xffffff80080f2fab inclusive
// range: 0xffffff80080f2fb0-0xffffff80080f300b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080f2eb8(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  lVar1 = tpidr_el1;
  plVar5 = *(long **)(param_1 + 0x208);
  lVar1 = *(long *)(*plVar5 + 0x40) + lVar1;
  plVar8 = *(long **)(lVar1 + 0xe8);
  FUN_ffffff8008683b40(lVar1 + 8);
  if (plVar5[0x13] == 0) {
    if (plVar8 != (long *)0x0) {
      FUN_ffffff8008683b40(plVar8 + 1);
    }
  }
  else {
    lVar2 = sp_el0;
    FUN_ffffff8008683b40(plVar5 + 1);
    lVar6 = plVar5[0x13];
    iVar4 = FUN_ffffff800804e210(lVar6);
    plVar8 = plVar5;
    if (iVar4 == 0) {
      if (lVar6 != lVar2) {
        uVar7 = 0;
        FUN_ffffff80080eeb88(param_1,plVar5);
        goto LAB_ffffff80080f2f7c;
      }
      if (!(*(long **)(lVar1 + 0xe8) == plVar5 || *(long **)(lVar1 + 0xe8) == (long *)0x0))
      goto LAB_ffffff80080f2f34;
    }
    else {
      if (lVar6 != lVar2) {
        uVar7 = 0xfffffffd;
        goto LAB_ffffff80080f2f7c;
      }
      if (!(plVar5 == *(long **)(lVar1 + 0xe8) || *(long **)(lVar1 + 0xe8) == (long *)0x0)) {
LAB_ffffff80080f2f34:
        if (DAT_ffffff8008a8b5c9 == '\0') {
          DAT_ffffff8008a8b5c9 = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2f54);
          (*pcVar3)();
        }
      }
    }
  }
  uVar7 = 0;
  FUN_ffffff80080f2228(plVar5,lVar1,4);
  FUN_ffffff80080eeb88(param_1,plVar5);
  FUN_ffffff80080f2cf8(lVar1,plVar8);
  plVar5 = plVar8;
LAB_ffffff80080f2f7c:
  if (plVar5 != (long *)0x0) {
    FUN_ffffff8008683fb8(plVar5 + 1);
  }
  FUN_ffffff8008683fb8(lVar1 + 8);
  return uVar7;
}

