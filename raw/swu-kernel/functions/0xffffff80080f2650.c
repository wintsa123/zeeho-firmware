// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f2650
// address: 0xffffff80080f2650
// body: available
// range: 0xffffff80080f2650-0xffffff80080f27eb inclusive
// range: 0xffffff80080f27f0-0xffffff80080f2803 inclusive
// range: 0xffffff80080f2808-0xffffff80080f280b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080f2650(long param_1,int *param_2,undefined4 *param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (*(long *)(param_1 + 0x208) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*(long *)(param_1 + 0x208) + 0xa0);
  }
  if (*(int *)(param_1 + 0x88) < 0) {
    return 0;
  }
  lVar1 = tpidr_el1;
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(&DAT_ffffff8008978018 + lVar1);
  DataMemoryBarrier(2,2);
  *(undefined4 *)(param_1 + 0x88) = 1;
  if (*(long *)(param_1 + 0x1f0) == -1) {
    FUN_ffffff80080ecd18(param_1);
    *(undefined8 *)(param_1 + 0x1f0) = 0;
  }
  DataMemoryBarrier(2,2);
  FUN_ffffff80080f1b38(*(undefined8 *)(param_1 + 0x78));
  *(long *)(param_1 + 200) = lVar6 - *(long *)(param_4 + 0xa8);
  FUN_ffffff80080ece28(param_1);
  iVar3 = (**(code **)(*(long *)(param_1 + 0x78) + 0x80))(param_1,1);
  if (iVar3 == 0) {
    *(long *)(param_1 + 0xb8) = (*(long *)(param_1 + 0xb8) - *(long *)(param_1 + 0xc0)) + lVar6;
    if ((*(uint *)(param_1 + 100) & 1) == 0) {
      *param_2 = *param_2 + 1;
    }
    iVar3 = *(int *)(param_4 + 0x7c);
    *(int *)(param_4 + 0x7c) = iVar3 + 1;
    if (iVar3 == 0) {
      lVar6 = tpidr_el1;
      uVar5 = daif;
      if (((uint)uVar5 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2804);
        (*pcVar2)();
      }
      lVar1 = param_4 + 0x38;
      if (lVar1 != *(long *)(param_4 + 0x38)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f280c);
        (*pcVar2)();
      }
      lVar4 = *(long *)(&DAT_ffffff80089807d8 + lVar6);
      *(long *)(lVar4 + 8) = lVar1;
      *(long *)(param_4 + 0x38) = lVar4;
      *(undefined **)(param_4 + 0x40) = &DAT_ffffff80089807d8 + lVar6;
      *(long *)(&DAT_ffffff80089807d8 + lVar6) = lVar1;
    }
    if (((*(byte *)(param_1 + 0xf9) >> 2 & 1) != 0) && (*(long *)(param_1 + 0xe0) != 0)) {
      *(int *)(param_4 + 0x88) = *(int *)(param_4 + 0x88) + 1;
    }
    uVar5 = 0;
    if ((*(byte *)(param_1 + 0xf8) >> 3 & 1) != 0) {
      *param_3 = 1;
    }
  }
  else {
    uVar5 = 0xfffffff5;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  }
  FUN_ffffff80080f1b98(*(undefined8 *)(param_1 + 0x78));
  return uVar5;
}

