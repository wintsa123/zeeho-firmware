// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800811cd78
// address: 0xffffff800811cd78
// body: available
// range: 0xffffff800811cd78-0xffffff800811ce1b inclusive
// range: 0xffffff800811ce20-0xffffff800811cedf inclusive
// range: 0xffffff800811cee4-0xffffff800811cf07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800811cd78(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (*(undefined ***)(*(long *)(param_1 + 0x30) + 0x68) == &PTR_LAB_ffffff80086a6600) {
    lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
    if (((uint)*(undefined8 *)(param_1 + -0x50) >> 0x15 & 1) == 0) {
      FUN_ffffff80082960c0
                (0xffffff8008ab1180,-(*(long *)(param_1 + 0x48) + 0xfff >> 0xc),DAT_ffffff80089e0568
                );
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    FUN_ffffff800811cd20(param_1,0,0xffffffffffffffff);
    lVar1 = param_1 + -0x38;
    if (lVar1 != *(long *)(param_1 + -0x38)) {
      FUN_ffffff8008683b40(lVar6 + 0x58);
      if (lVar1 != *(long *)(param_1 + -0x38)) {
        lVar2 = *(long *)(param_1 + -0x38);
        plVar3 = *(long **)(param_1 + -0x30);
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        *(long *)(param_1 + -0x38) = lVar1;
        *(long *)(param_1 + -0x30) = lVar1;
        *(long *)(lVar6 + 0x70) = *(long *)(lVar6 + 0x70) + -1;
      }
      FUN_ffffff8008683fb8(lVar6 + 0x58);
    }
    lVar6 = param_1 + -0x28;
    if (lVar6 != *(long *)(param_1 + -0x28)) {
      FUN_ffffff8008681820(&DAT_ffffff80089e00a8);
      lVar1 = *(long *)(param_1 + -0x28);
      plVar3 = *(long **)(param_1 + -0x20);
      *(long **)(lVar1 + 8) = plVar3;
      *plVar3 = lVar1;
      *(long *)(param_1 + -0x28) = lVar6;
      *(long *)(param_1 + -0x20) = lVar6;
      FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
    }
  }
  plVar3 = *(long **)(param_1 + -0x18);
  plVar4 = (long *)**(long **)(param_1 + -0x18);
  while (plVar3 != (long *)(param_1 + -0x18)) {
    FUN_ffffff8008151e68(plVar3[2]);
    FUN_ffffff8008151e68(plVar3);
    plVar3 = plVar4;
    plVar4 = (long *)*plVar4;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800811cee0);
    (*pcVar5)();
  }
  FUN_ffffff800811a558(*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x458));
  FUN_ffffff8008178800(param_1);
  return;
}

