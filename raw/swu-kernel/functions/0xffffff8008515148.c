// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008515148
// address: 0xffffff8008515148
// body: available
// range: 0xffffff8008515148-0xffffff80085151b3 inclusive
// range: 0xffffff80085151b8-0xffffff80085152b7 inclusive
// range: 0xffffff80085152c0-0xffffff80085152cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008515148(long param_1,long param_2)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if (*(byte *)(param_2 + 0x28) == 5) {
    lVar4 = *(long *)(param_2 + 0x18);
    if ((*(uint *)(param_2 + 0x2c) == 0 && lVar4 != 0) &&
       (plVar5 = (long *)(lVar4 + 0x350), param_1 == *(long *)(lVar4 + 0x498)))
    goto LAB_ffffff800851518c;
  }
  else {
    plVar5 = (long *)(param_1 + ((ulong)*(byte *)(param_2 + 0x28) + 0x30) * 0x40 +
                     (ulong)*(uint *)(param_2 + 0x2c) * 8);
    if (plVar5 != (long *)0x0) {
LAB_ffffff800851518c:
      FUN_ffffff8008681820(&DAT_ffffff8008a6f1b8);
      plVar2 = (long *)*plVar5;
      if (plVar2 != (long *)0x0) {
        plVar3 = plVar2;
        if (param_2 == plVar2[8]) {
          plVar3 = plVar5;
LAB_ffffff8008515204:
          *plVar3 = *plVar2;
          FUN_ffffff8008681908(&DAT_ffffff8008a6f1b8);
          if ((*(ulong *)(param_2 + 0x28) & 0xffffffff000000ff) == 5) {
            FUN_ffffff80084db3b0();
          }
          FUN_ffffff80080fc2a8
                    ((ulong)*(byte *)(param_2 + 0x28) * 0xc0 +
                     (ulong)*(uint *)(param_2 + 0x2c) * 0x18 + -0x7ff7528eb0);
          FUN_ffffff80084de1f0();
          FUN_ffffff8008516ec8(param_1,plVar2);
          FUN_ffffff80084de1f0();
          FUN_ffffff8008151e68(plVar2);
          return;
        }
        while (plVar2 = (long *)*plVar3, plVar2 != (long *)0x0) {
          if (param_2 == plVar2[8]) goto LAB_ffffff8008515204;
          plVar3 = plVar2;
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a6f1b8);
      FUN_ffffff80080fcfec(s_nf_unregister_net_hook__hook_not_ffffff80087e5a28);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085151ec);
      (*pcVar1)();
    }
  }
  if (DAT_ffffff8008a8b6bf == '\0') {
    DAT_ffffff8008a8b6bf = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085152b8);
    (*pcVar1)();
  }
  return;
}

