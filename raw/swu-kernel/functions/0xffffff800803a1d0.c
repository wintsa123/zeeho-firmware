// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803a1d0
// address: 0xffffff800803a1d0
// body: available
// range: 0xffffff800803a1d0-0xffffff800803a2a3 inclusive
// range: 0xffffff800803a2a8-0xffffff800803a2df inclusive
// range: 0xffffff800803a2e8-0xffffff800803a317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800803a1d0(long param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 0x18);
  }
  if ((*(uint *)(param_1 + 0x100) >> 3 & 1) == 0) {
    lVar3 = sp_el0;
    if (((*(uint *)(lVar3 + 0x10) & 0x1f0100) == 0) && ((*(uint *)(lVar3 + 0x2c) >> 5 & 1) != 0)) {
      lVar2 = FUN_ffffff8008043dd8(lVar3);
      if (((*(uint *)(lVar3 + 0x2c) >> 0xb & 1) != 0) && (DAT_ffffff8008a8b4de == '\0')) {
LAB_ffffff800803a240:
        lVar3 = sp_el0;
        DAT_ffffff8008a8b4de = 1;
        FUN_ffffff80080fcfec
                  (s_workqueue__PF_MEMALLOC_task__d___ffffff80087885e8,
                   *(undefined4 *)(lVar3 + 0x408),lVar3 + 0x5c8,param_1 + 0xb8,uVar4);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a270);
        (*pcVar1)();
      }
      if ((lVar2 != 0) &&
         ((lVar3 = *(long *)(*(long *)(lVar2 + 0x20) + 8), (*(uint *)(lVar3 + 0x100) & 0x40008) == 8
          && (DAT_ffffff8008a8b4df == '\0')))) {
        DAT_ffffff8008a8b4df = 1;
        FUN_ffffff80080fcfec
                  (s_workqueue__WQ_MEM_RECLAIM__s__pf_ffffff8008788630,lVar3 + 0xb8,
                   *(undefined8 *)(lVar2 + 0x18),param_1 + 0xb8,uVar4);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a2e0);
        (*pcVar1)();
      }
    }
    else {
      lVar3 = sp_el0;
      if (((*(uint *)(lVar3 + 0x2c) >> 0xb & 1) != 0) && (DAT_ffffff8008a8b4de == '\0'))
      goto LAB_ffffff800803a240;
    }
  }
  return;
}

