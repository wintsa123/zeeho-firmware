// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f20b0
// address: 0xffffff80080f20b0
// body: available
// range: 0xffffff80080f20b0-0xffffff80080f217b inclusive
// range: 0xffffff80080f2180-0xffffff80080f21c3 inclusive
// range: 0xffffff80080f21c8-0xffffff80080f21e3 inclusive
// range: 0xffffff80080f21e8-0xffffff80080f2203 inclusive
// range: 0xffffff80080f2208-0xffffff80080f2223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f20b0(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  lVar5 = tpidr_el1;
  plVar6 = *(long **)(param_1 + 0x208);
  plVar1 = (long *)(*(long *)(*plVar6 + 0x40) + lVar5);
  uVar3 = daif;
  if ((((uint)uVar3 >> 7 & 1) == 0) && (DAT_ffffff8008a8b5be == '\0')) {
    DAT_ffffff8008a8b5be = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f21e4);
    (*pcVar4)();
  }
  if (plVar6[0x13] == 0) {
    FUN_ffffff8008683b40(plVar1 + 1);
LAB_ffffff80080f218c:
    lVar5 = plVar6[0x13];
    plVar7 = (long *)0x0;
    if (lVar5 == -1) goto LAB_ffffff80080f2160;
    if (lVar5 != 0) goto LAB_ffffff80080f2120;
LAB_ffffff80080f21a0:
    if ((plVar6 != plVar1) && (DAT_ffffff8008a8b5c1 == '\0')) {
      DAT_ffffff8008a8b5c1 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f21c4);
      (*pcVar4)();
    }
    goto LAB_ffffff80080f2140;
  }
  if (plVar6[0x13] == -1) {
    return;
  }
  FUN_ffffff8008683b40(plVar1 + 1);
  if (plVar6 == (long *)0x0) goto LAB_ffffff80080f218c;
  FUN_ffffff8008683b40(plVar6 + 1);
  lVar5 = plVar6[0x13];
  if (lVar5 != -1) {
    plVar7 = plVar6;
    if (lVar5 == 0) goto LAB_ffffff80080f21a0;
LAB_ffffff80080f2120:
    if ((int)plVar6[0x10] == 0) {
LAB_ffffff80080f2140:
      FUN_ffffff80080f2010(param_1,plVar1,plVar6,0);
      plVar6 = plVar7;
    }
    else {
      lVar2 = sp_el0;
      if (lVar5 == lVar2) {
        if (plVar6 == (long *)plVar1[0x1d]) goto LAB_ffffff80080f2140;
        plVar6 = plVar7;
        if (DAT_ffffff8008a8b5c0 == '\0') {
          DAT_ffffff8008a8b5c0 = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2204);
          (*pcVar4)();
        }
      }
      else {
        plVar6 = plVar7;
        if (DAT_ffffff8008a8b5bf == '\0') {
          DAT_ffffff8008a8b5bf = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2224);
          (*pcVar4)();
        }
      }
    }
    if (plVar6 == (long *)0x0) goto LAB_ffffff80080f2160;
  }
  FUN_ffffff8008683fb8(plVar6 + 1);
LAB_ffffff80080f2160:
  FUN_ffffff8008683fb8(plVar1 + 1);
  return;
}

