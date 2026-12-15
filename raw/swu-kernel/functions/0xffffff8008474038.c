// 功能：功能未能确认；可见将 0 写入 *_DAT_ffffff8008ad4f70 的操作。
// rea decompile_all
// name: FUN_ffffff8008474038
// address: 0xffffff8008474038
// body: available
// range: 0xffffff8008474038-0xffffff8008474163 inclusive
// range: 0xffffff8008474168-0xffffff80084741c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff8008474038(undefined8 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  *puVar2 = 0xff;
  *(char **)(puVar2 + 2) = s_stop_region_ffffff80087ba908 + 8;
  *(undefined **)(puVar2 + 4) = &DAT_ffffff80086fc8f8;
  *(undefined8 *)(puVar2 + 10) = 0;
  iVar1 = FUN_ffffff8008359778();
  if (iVar1 == 0) {
    lVar3 = FUN_ffffff8008224240(s_stop_region_ffffff80087ba908 + 8,0);
    *(long *)(puVar2 + 0x32) = lVar3;
    if (lVar3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087db5f8,0);
    }
    else {
      lVar3 = FUN_ffffff8008224240(s_heaps_ffffff80087db630);
      *(long *)(puVar2 + 0x34) = lVar3;
      if (lVar3 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087db638);
      }
      else {
        lVar3 = FUN_ffffff8008224240(s_clients_ffffff80087db670,*(undefined8 *)(puVar2 + 0x32));
        *(long *)(puVar2 + 0x36) = lVar3;
        if (lVar3 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087db678);
        }
      }
    }
    *(undefined8 *)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x2e) = param_1;
    FUN_ffffff8008071340(puVar2 + 0x16,s__idev_>buffer_lock_ffffff80087db6b0,&DAT_ffffff8008ad4f78);
    FUN_ffffff8008073440(puVar2 + 0x20,s__idev_>lock_ffffff80087db6c8,&DAT_ffffff8008ad4f78);
    *(undefined4 **)(puVar2 + 0x2a) = puVar2 + 0x2a;
    *(undefined4 **)(puVar2 + 0x2c) = puVar2 + 0x2a;
    _DAT_ffffff8008ad4f70 = (undefined8 *)(puVar2 + 0x30);
    *_DAT_ffffff8008ad4f70 = 0;
    FUN_ffffff8008071340(0xffffff8008ad4f48,s__debugfs_mutex_ffffff80087db6d8,&DAT_ffffff8008ad4f78)
    ;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087db5d0);
    FUN_ffffff8008151e68(puVar2);
    puVar2 = (undefined4 *)(long)iVar1;
  }
  return puVar2;
}

