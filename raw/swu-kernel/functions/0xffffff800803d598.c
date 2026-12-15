// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800803d598
// address: 0xffffff800803d598
// body: available
// range: 0xffffff800803d598-0xffffff800803d6c3 inclusive
// range: 0xffffff800803d6c8-0xffffff800803d713 inclusive
// range: 0xffffff800803d718-0xffffff800803d72f inclusive
// range: 0xffffff800803d738-0xffffff800803d73f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800803d598(ulong *param_1,undefined1 param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_38;
  undefined4 local_30 [2];
  undefined8 local_28;
  code *pcStack_20;
  undefined8 ***local_18;
  undefined8 ***local_10;
  ulong *puStack_8;
  
  FUN_ffffff8008014090();
  uVar1 = sp_el0;
  do {
    while (iVar3 = FUN_ffffff800803d2c0(param_1,param_2,&local_38), iVar3 == -2) {
      local_30[0] = 0;
      pcStack_20 = FUN_ffffff800803aac8;
      local_28 = uVar1;
      local_18 = &local_18;
      local_10 = &local_18;
      puStack_8 = param_1;
      FUN_ffffff800806dca0(&DAT_ffffff80089cdd60,local_30,2);
      if ((*param_1 & 0x14) == 0x10) {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(&DAT_ffffff80089cdd60,local_30);
    }
  } while (iVar3 < 0);
  uVar5 = *param_1;
  uVar4 = uVar5 >> 5;
  if (((uint)uVar5 >> 2 & 1) != 0) {
    uVar4 = (ulong)*(uint *)(*(long *)(uVar5 & 0xffffffffffffff00) + 0xc);
  }
  if (((*param_1 & 1) == 0) && (DAT_ffffff8008a8b4d7 == '\0')) {
    DAT_ffffff8008a8b4d7 = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803d730);
    (*pcVar2)();
  }
  *param_1 = -(uVar4 >> 0x1f & 1) & 0xffffffe000000000 | (uVar4 & 0xffffffff) << 5 | 0x11;
  daif = local_38;
  if (DAT_ffffff8008aa05f0 == '\0') {
    DataMemoryBarrier(2,2);
    uVar4 = *param_1;
  }
  else {
    FUN_ffffff800803b7a0(param_1,0x11,local_38);
    DataMemoryBarrier(2,2);
    uVar4 = *param_1;
  }
  if (((uVar4 & 1) == 0) && (DAT_ffffff8008a8b4d7 == '\0')) {
    DAT_ffffff8008a8b4d7 = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803d6c4);
    (*pcVar2)();
  }
  *param_1 = 0xfffffffe0;
  DataMemoryBarrier(2,3);
  if ((undefined **)PTR_DAT_ffffff80089cdd68 != &PTR_DAT_ffffff80089cdd68) {
    FUN_ffffff800806db08(&DAT_ffffff80089cdd60,3,1,param_1);
  }
  return iVar3 != 0;
}

