// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0xbd8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008218d08
// address: 0xffffff8008218d08
// body: available
// range: 0xffffff8008218d08-0xffffff8008218ddb inclusive
// range: 0xffffff8008218de0-0xffffff8008218e3b inclusive
// range: 0xffffff8008218e40-0xffffff8008218e7b inclusive
// range: 0xffffff8008218e80-0xffffff8008218edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008218d08(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int local_20;
  int iStack_1c;
  uint local_18;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x368);
  *(undefined4 *)(param_1 + 0xbd8) = 0xffffffff;
  if ((*(int *)(lVar5 + 0x10) == -1) || (*(int *)(lVar5 + 0x14) == *(int *)(param_1 + 0x984))) {
LAB_ffffff8008218df8:
    uVar4 = FUN_ffffff8008217ae0(param_1);
    return uVar4;
  }
  uVar4 = FUN_ffffff800820e808(param_1,&local_20,*(int *)(lVar5 + 0x14),2);
  if ((int)uVar4 != 0) {
    if ((int)uVar4 != -0x1c) {
      return uVar4;
    }
    goto LAB_ffffff8008218df8;
  }
  if ((local_18 >> 5 & 1) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_rcvry_gc_commit_ffffff80086b9fa0,0x4a7,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if (local_20 + iStack_1c < *(int *)(lVar5 + 0x14)) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_rcvry_gc_commit_ffffff80086b9fa0,0x4a8,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar4 = FUN_ffffff800820a9b8(param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  lVar1 = lVar5 + 0x30;
  FUN_ffffff8008681820(lVar1);
  uVar2 = FUN_ffffff800820b0a8(param_1,&local_20);
  if ((int)uVar2 < 0) {
    FUN_ffffff8008681908(lVar1);
    uVar3 = uVar2;
LAB_ffffff8008218e18:
    FUN_ffffff80082239b8(param_1,s_GC_failed__error__d_ffffff800879fb90,uVar3);
    if (uVar3 == 0xfffffff5) {
      uVar3 = 0xffffffea;
    }
    uVar4 = (ulong)uVar3;
  }
  else {
    uVar3 = FUN_ffffff8008200650(lVar5);
    if (uVar3 == 0) {
      FUN_ffffff8008681908(lVar1);
      uVar3 = uVar2;
    }
    else {
      FUN_ffffff8008681908(lVar1);
      if ((int)uVar3 < 0) goto LAB_ffffff8008218e18;
    }
    if (uVar3 == 2) {
      uVar4 = FUN_ffffff80081fff00(param_1,*(undefined4 *)(param_1 + 0xbd8));
    }
    else {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_rcvry_gc_commit_ffffff80086b9fa0,0x4c4,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}

