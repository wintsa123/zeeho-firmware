// 功能：功能未能确认；函数体调用了 FUN_ffffff80083e1300、FUN_ffffff80083c4530。
// rea decompile_all
// name: FUN_ffffff80083e1758
// address: 0xffffff80083e1758
// body: available
// range: 0xffffff80083e1758-0xffffff80083e1823 inclusive
// range: 0xffffff80083e1828-0xffffff80083e187b inclusive
// range: 0xffffff80083e1880-0xffffff80083e18ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083e1758(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 local_9c;
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  local_9c = 0;
  lVar3 = (long)param_2 * (long)*(int *)(param_1 + 0x121c);
  iVar2 = FUN_ffffff80083e1300(param_1,param_2,auStack_80,0);
  if ((iVar2 - 3U < 2 || iVar2 == 1) ||
     (iVar2 = FUN_ffffff80083c4530(*(undefined8 *)(param_1 + 0x1268),lVar3,4,auStack_98,&local_9c),
     iVar2 == 0)) {
    FUN_ffffff8008270600(auStack_40,0,(long)*(int *)(param_1 + 0x124c));
    local_90 = auStack_40 + *(int *)(param_1 + 0x1258);
    puStack_88 = auStack_40;
    if (local_90 != auStack_40) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_nor_erase_prepare_ffffff80086f4578,0x215,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar2 = FUN_ffffff80083e1528(param_1,param_2,&local_90,0);
    if ((iVar2 - 3U < 2 || iVar2 == 1) ||
       (iVar2 = FUN_ffffff80083c4530
                          (*(undefined8 *)(param_1 + 0x1268),*(int *)(param_1 + 0x1254) + lVar3,4,
                           auStack_98,&local_9c), iVar2 == 0)) {
      return 0;
    }
  }
  FUN_ffffff80083e7c88(param_1,s_cannot_invalidate_PEB__d__write_r_ffffff80087c6f98,param_2,iVar2);
  FUN_ffffff80083e8160(param_1,param_2,0,*(undefined4 *)(param_1 + 0x121c));
  return 0xfffffffb;
}

