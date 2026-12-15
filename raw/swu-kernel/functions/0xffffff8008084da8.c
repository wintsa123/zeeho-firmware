// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008084da8
// address: 0xffffff8008084da8
// body: available
// range: 0xffffff8008084da8-0xffffff8008084e5b inclusive
// range: 0xffffff8008084e60-0xffffff8008084f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008084da8(int param_1,int param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008080388(param_1);
  if (((lVar2 == 0) || (*(long *)(lVar2 + 0x20) == 0)) ||
     (*(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x18) + 0x30) == 0)) {
    FUN_ffffff80080fcfec(s_NULL_pointer__cannot_free_irq_ffffff800878b590);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008084f10);
    (*pcVar1)();
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d3778);
  if (param_2 != 0) {
    iVar6 = param_1;
    do {
      FUN_ffffff80080801f8(iVar6,0,0x800);
      FUN_ffffff80080810a0(iVar6,0,0,0);
      FUN_ffffff800807ce68(iVar6);
      DataMemoryBarrier(2,3);
      for (lVar3 = FUN_ffffff8008080388(iVar6); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x28)) {
        while( true ) {
          lVar5 = *(long *)(lVar3 + 0x20);
          uVar4 = *(ulong *)(lVar3 + 8);
          if (uVar4 < *(uint *)(lVar5 + 0x5c)) break;
          FUN_ffffff8008681820(&DAT_ffffff80089d37b0);
          FUN_ffffff8008277098(lVar5 + 0x60,uVar4);
          FUN_ffffff8008681908(&DAT_ffffff80089d37b0);
          lVar3 = *(long *)(lVar3 + 0x28);
          if (lVar3 == 0) goto LAB_ffffff8008084ea8;
        }
        *(undefined4 *)(lVar5 + (uVar4 + 0x1c) * 4) = 0;
      }
LAB_ffffff8008084ea8:
      iVar6 = iVar6 + 1;
    } while (param_1 + param_2 != iVar6);
  }
  FUN_ffffff80080844a8(*(undefined8 *)(lVar2 + 0x20),param_1,param_2);
  FUN_ffffff8008681908(&DAT_ffffff80089d3778);
  FUN_ffffff8008083d78(param_1,param_2);
  FUN_ffffff800807bdb8(param_1,param_2);
  return;
}

