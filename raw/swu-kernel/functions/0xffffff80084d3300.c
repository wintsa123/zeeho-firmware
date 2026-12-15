// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084d3300
// address: 0xffffff80084d3300
// body: available
// range: 0xffffff80084d3300-0xffffff80084d33ff inclusive
// range: 0xffffff80084d3404-0xffffff80084d3407 inclusive
// range: 0xffffff80084d3418-0xffffff80084d341b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084d3300(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  long *plVar7;
  
  plVar1 = (long *)(param_1 + 0xa8);
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 0xa8);
  if (plVar1 != plVar7 && plVar7 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      lVar2 = *plVar7;
      plVar3 = (long *)plVar7[1];
      *plVar7 = 0;
      plVar7[1] = 0;
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      FUN_ffffff80084c9b70(plVar7);
      plVar7 = (long *)*plVar1;
    } while (plVar7 != (long *)0x0 && plVar1 != plVar7);
  }
  plVar7 = *(long **)(param_1 + 0x188);
  plVar1 = (long *)(param_1 + 0x188);
  if (plVar1 != plVar7 && plVar7 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
      lVar2 = *plVar7;
      plVar3 = (long *)plVar7[1];
      *plVar7 = 0;
      plVar7[1] = 0;
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      FUN_ffffff80084c9b70(plVar7);
      plVar7 = (long *)*plVar1;
    } while (plVar1 != plVar7 && plVar7 != (long *)0x0);
  }
  if (*(long *)(param_1 + 0x130) != param_1 + 0x130) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d341c);
    (*pcVar6)();
  }
  iVar4 = *(int *)(param_1 + 0xd8);
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) || (iVar4 < 0x1000)) {
    iVar5 = *(int *)(param_1 + 0x14c);
  }
  else {
    FUN_ffffff80084c3ca0(param_1);
    iVar5 = *(int *)(param_1 + 0x14c);
    iVar4 = *(int *)(param_1 + 0xd8);
  }
  if (iVar5 != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d3400);
    (*pcVar6)();
  }
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d3408);
    (*pcVar6)();
  }
  return;
}

