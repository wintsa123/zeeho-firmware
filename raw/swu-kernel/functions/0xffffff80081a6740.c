// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081a6740
// address: 0xffffff80081a6740
// body: available
// range: 0xffffff80081a6740-0xffffff80081a67f3 inclusive
// range: 0xffffff80081a67f8-0xffffff80081a6833 inclusive
// range: 0xffffff80081a6838-0xffffff80081a6877 inclusive
// range: 0xffffff80081a6880-0xffffff80081a68d7 inclusive
// range: 0xffffff80081a68e0-0xffffff80081a690b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081a6740(long param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0xa0);
  if (*(int *)(param_2 + 0x50) == -1) {
    if (DAT_ffffff8008a8b62c == '\0') {
      DAT_ffffff8008a8b62c = 1;
      FUN_ffffff80080fcfec
                (s__s__i_mark__p_i_mark_>wd__d_i_ma_ffffff80087997c0,
                 s_inotify_remove_from_idr_ffffff80086ab590,param_2,0xffffffff,
                 *(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x38));
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a6834);
      (*pcVar1)();
    }
  }
  else {
    lVar2 = FUN_ffffff80081a66a0(param_1);
    if (lVar2 == 0) {
      if (DAT_ffffff8008a8b62d == '\0') {
        DAT_ffffff8008a8b62d = 1;
        FUN_ffffff80080fcfec
                  (s__s__i_mark__p_i_mark_>wd__d_i_ma_ffffff80087997c0,
                   s_inotify_remove_from_idr_ffffff80086ab590,param_2,
                   *(undefined4 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 8),
                   *(undefined8 *)(param_2 + 0x38));
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a6878);
        (*pcVar1)();
      }
    }
    else {
      if (param_2 == lVar2) {
        if (*(int *)(param_2 + 4) < 3) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008799890,s_inotify_remove_from_idr_ffffff80086ab590,param_2,
                     *(undefined4 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 8),
                     *(undefined8 *)(param_2 + 0x38));
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a6908);
          (*pcVar1)();
        }
        DataMemoryBarrier(2,3);
        if ((*(uint *)(param_1 + 0xa0) & 0xffff) == *(uint *)(param_1 + 0xa0) >> 0x10) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a690c);
          (*pcVar1)();
        }
        FUN_ffffff8008272408(param_1 + 0xa8,*(undefined4 *)(param_2 + 0x50));
        FUN_ffffff80081a4b10(param_2);
      }
      else if (DAT_ffffff8008a8b62e == '\0') {
        DAT_ffffff8008a8b62e = 1;
        FUN_ffffff80080fcfec
                  (s__s__i_mark__p_i_mark_>wd__d_i_ma_ffffff8008799800,
                   s_inotify_remove_from_idr_ffffff80086ab590,param_2,
                   *(undefined4 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 8),
                   *(undefined8 *)(param_2 + 0x38),lVar2,*(undefined4 *)(lVar2 + 0x50),
                   *(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x38));
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a68d8);
        (*pcVar1)();
      }
      FUN_ffffff80081a4b10(lVar2);
    }
  }
  *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
  FUN_ffffff8008683fb8(param_1 + 0xa0);
  return;
}

