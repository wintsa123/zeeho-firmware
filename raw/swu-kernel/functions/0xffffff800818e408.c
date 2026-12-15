// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800818e408
// address: 0xffffff800818e408
// body: available
// range: 0xffffff800818e408-0xffffff800818e54b inclusive
// range: 0xffffff800818e550-0xffffff800818e563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800818e408(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar1 = param_1 + 0x80;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  if (*(int *)(param_1 + 0x140) == 0) {
    uVar5 = *(ulong *)(param_1 + 0x98);
    if ((uVar5 & 0x30) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800818e564);
      (*pcVar2)();
    }
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x98);
    if (((uint)uVar5 >> 4 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800818e54c);
      (*pcVar2)();
    }
  }
  if (((uint)uVar5 >> 7 & 1) != 0) {
    if (*(int *)(param_2 + 0x20) != 1) goto LAB_ffffff800818e458;
    FUN_ffffff800818c1c0(param_1);
    uVar5 = *(ulong *)(param_1 + 0x98);
    if (((uint)uVar5 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800818e48c);
      (*pcVar2)();
    }
  }
  if ((uVar5 & 0x807) == 0) {
    if ((*(int *)(param_2 + 0x20) != 1) ||
       (iVar3 = FUN_ffffff800810c078(*(undefined8 *)(param_1 + 0x30)), iVar3 == 0)) {
LAB_ffffff800818e458:
      FUN_ffffff8008683fb8(lVar1);
      return 0;
    }
    uVar5 = *(ulong *)(param_1 + 0x98);
  }
  *(ulong *)(param_1 + 0x98) = uVar5 | 0x80;
  FUN_ffffff8008683fb8(lVar1);
  uVar4 = FUN_ffffff800818d170(param_1,param_2);
  lVar6 = FUN_ffffff8008189c08(param_1);
  FUN_ffffff8008683b40(lVar1);
  if ((*(ulong *)(param_1 + 0x98) & 0x807) == 0) {
    FUN_ffffff800818c960(param_1,lVar6);
  }
  FUN_ffffff8008683fb8(lVar6 + 0x58);
  *(ulong *)(param_1 + 0x98) = *(ulong *)(param_1 + 0x98) & 0xffffffffffffff7f;
  FUN_ffffff800817ac88(param_1);
  DataMemoryBarrier(2,3);
  FUN_ffffff800806e170(param_1 + 0x98,7);
  FUN_ffffff8008683fb8(lVar1);
  return uVar4;
}

