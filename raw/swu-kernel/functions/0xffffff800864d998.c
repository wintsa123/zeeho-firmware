// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800864d998
// address: 0xffffff800864d998
// body: available
// range: 0xffffff800864d998-0xffffff800864da4b inclusive
// range: 0xffffff800864da50-0xffffff800864db43 inclusive
// range: 0xffffff800864db48-0xffffff800864db53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800864d998(long *param_1,long param_2,long *param_3,ulong *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x48) == 0) {
    uVar7 = 0xffffffea;
    uVar3 = **(uint **)(param_2 + 8);
    if (DAT_ffffff8008a78b44 + 0x14U <= uVar3) {
      uVar1 = DAT_ffffff8008a78b44 + 7U & 0xfffffffc;
      uVar3 = FUN_ffffff8008298710
                        (DAT_ffffff8008a78b88,DAT_ffffff8008a78b5c,
                         (long)*(uint **)(param_2 + 8) + (ulong)uVar1 + 0x10,(uVar3 - 0x10) - uVar1,
                         &DAT_ffffff8008710cf0);
      uVar7 = (ulong)uVar3;
      if (uVar3 == 0) {
        plVar5 = (long *)FUN_ffffff800863b370(*(undefined8 *)(*param_1 + 0x30),DAT_ffffff8008a78b88)
        ;
        *param_4 = (ulong)plVar5;
        if (plVar5 < (long *)0xfffffffffffff001) {
          lVar6 = *plVar5;
          if (lVar6 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800864db54);
            (*pcVar2)();
          }
          *param_3 = lVar6 + -0x2a0;
          *(long *)(param_2 + 0x48) = (long)(*(int *)(lVar6 + -0x234) + 1);
          *(ulong *)(param_2 + 0x50) = (ulong)*(uint *)(*param_4 + 0x28);
          return 0;
        }
        uVar7 = (ulong)plVar5 & 0xffffffff;
      }
    }
    return uVar7;
  }
  lVar6 = FUN_ffffff800862fa00((int)*(long *)(param_2 + 0x48) + -1);
  if (lVar6 != 0) {
    *param_3 = lVar6 + -0x2a0;
    *param_4 = 0;
    plVar5 = (long *)(*param_3 + 0x690);
    plVar4 = *(long **)(*param_3 + 0x690);
    if (plVar5 != plVar4) {
      uVar3 = *(uint *)(plVar4 + 3);
      while (*(ulong *)(param_2 + 0x50) != (ulong)uVar3) {
        plVar4 = (long *)*plVar4;
        if (plVar5 == plVar4) {
          return 0xffffffed;
        }
        uVar3 = *(uint *)(plVar4 + 3);
      }
      *param_4 = (ulong)(plVar4 + -2);
      if (plVar4 + -2 != (long *)0x0) {
        return 0;
      }
    }
  }
  return 0xffffffed;
}

