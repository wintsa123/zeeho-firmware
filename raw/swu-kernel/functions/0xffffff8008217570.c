// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008200650。
// rea decompile_all
// name: FUN_ffffff8008217570
// address: 0xffffff8008217570
// body: available
// range: 0xffffff8008217570-0xffffff8008217613 inclusive
// range: 0xffffff8008217618-0xffffff80082176f3 inclusive
// range: 0xffffff80082176f8-0xffffff8008217797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008217570(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff8008abc780 >> 3 & 1) == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 3 & 1) == 0)) {
    return 0;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x364)) {
    do {
      lVar4 = *(long *)(param_1 + 0x368) + (long)iVar5 * 0xd8;
      iVar5 = iVar5 + 1;
      lVar1 = lVar4 + 0x30;
      FUN_ffffff8008681820(lVar1);
      uVar2 = FUN_ffffff8008200650(lVar4);
      FUN_ffffff8008681908(lVar1);
      if (uVar2 != 0) {
        return (ulong)uVar2;
      }
    } while (iVar5 < *(int *)(param_1 + 0x364));
  }
  uVar3 = FUN_ffffff80082149f8
                    (param_1,*(undefined4 *)(param_1 + 0x948),*(int *)(param_1 + 0x994) + -1,
                     FUN_ffffff8008215460);
  if ((int)uVar3 == 0 || (int)uVar3 == -0x1c) {
    if ((((*(int *)(param_1 + 0x9c8) == 0) && (*(int *)(param_1 + 0x9d0) == 0)) &&
        (*(long *)(param_1 + 0x9d8) == 0)) &&
       ((*(long *)(param_1 + 0x9e0) == 0 && (*(long *)(param_1 + 0x9e8) == 0)))) {
      if ((*(long *)(param_1 + 0x9f0) == 0) && (*(long *)(param_1 + 0x9f8) == 0)) {
        uVar3 = FUN_ffffff80082160f8(param_1);
      }
      else {
        FUN_ffffff80082239b8(param_1,s_bad_dead_dark_space_accounting_ffffff800879f930);
        FUN_ffffff80082239b8(param_1,s_calculated__total_dead__lld__tot_ffffff800879f950,0,0);
        FUN_ffffff80082239b8
                  (param_1,s_read_from_lprops__total_dead__ll_ffffff800879f980,
                   *(undefined8 *)(param_1 + 0x9f0),*(undefined8 *)(param_1 + 0x9f8));
        uVar3 = 0xffffffea;
      }
    }
    else {
      FUN_ffffff80082239b8(param_1,s_bad_overall_accounting_ffffff800879f850);
      FUN_ffffff80082239b8(param_1,s_calculated__empty_lebs__d__idx_l_ffffff800879f868,0,0,0,0,0);
      FUN_ffffff80082239b8
                (param_1,s_read_from_lprops__empty_lebs__d__ffffff800879f8c8,
                 *(undefined4 *)(param_1 + 0x9c8),*(undefined4 *)(param_1 + 0x9d0),
                 *(undefined8 *)(param_1 + 0x9d8),*(undefined8 *)(param_1 + 0x9e0),
                 *(undefined8 *)(param_1 + 0x9e8));
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}

