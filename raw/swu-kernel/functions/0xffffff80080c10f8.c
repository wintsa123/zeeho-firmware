// 功能：功能未能确认；可见使用内存屏障、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff80080c10f8
// address: 0xffffff80080c10f8
// body: available
// range: 0xffffff80080c10f8-0xffffff80080c12d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080c10f8(uint param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined1 auStack_98 [32];
  undefined *local_78;
  long *plStack_70;
  code *local_68;
  undefined8 *puStack_60;
  undefined1 *local_58;
  undefined *local_50;
  long *plStack_48;
  code *local_40;
  undefined8 *puStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined *local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_50 = (undefined *)0x0;
  plStack_48 = (long *)0x0;
  puStack_60 = &uStack_28;
  local_40 = FUN_ffffff80080c0bf0;
  local_78 = (undefined *)0x0;
  plStack_70 = (long *)0x0;
  local_10 = &DAT_ffffff80086987a0 + (ulong)(param_1 >> 6) * -8 + ((ulong)param_1 & 0x3f) * 8;
  local_8 = 0;
  local_68 = FUN_ffffff80080c0bf0;
  local_18 = 2;
  local_58 = auStack_a0;
  puStack_38 = puStack_60;
  local_30 = auStack_a0;
  uStack_28 = param_3;
  local_20 = param_4;
  FUN_ffffff80080c0aa0(auStack_a0,2);
  DataMemoryBarrier(2,2);
  local_8 = CONCAT44((int)local_18,1);
  uVar3 = param_1;
  if (param_2 < param_1) {
    uVar3 = param_2;
    param_2 = param_1;
  }
  lVar5 = (&DAT_ffffff80089be8c8)[(int)uVar3];
  lVar4 = (&DAT_ffffff80089be8c8)[(int)param_2];
  puVar1 = &DAT_ffffff800897f698 + lVar5;
  puVar2 = &DAT_ffffff800897f698 + lVar4;
  while( true ) {
    FUN_ffffff8008683ba8(puVar1);
    FUN_ffffff8008683b40(puVar2);
    if (((&DAT_ffffff800897f69c)[lVar5] == '\0') || ((&DAT_ffffff800897f69c)[lVar4] == '\0')) break;
    if (DAT_ffffff8008aae3c0 == '\0') {
      plStack_70 = *(long **)(&DAT_ffffff800897f6a8 + lVar5);
      *(undefined ***)(&DAT_ffffff800897f6a8 + lVar5) = &local_78;
      local_78 = &DAT_ffffff800897f6a0 + lVar5;
      *plStack_70 = (long)&local_78;
      FUN_ffffff8008050330(*(undefined8 *)(&DAT_ffffff800897f690 + lVar5));
      plStack_48 = *(long **)(&DAT_ffffff800897f6a8 + lVar4);
      local_50 = &DAT_ffffff800897f6a0 + lVar4;
      *(undefined ***)(&DAT_ffffff800897f6a8 + lVar4) = &local_50;
      *plStack_48 = (long)&local_50;
      FUN_ffffff8008050330(*(undefined8 *)(&DAT_ffffff800897f690 + lVar4));
      FUN_ffffff8008683fb8(puVar2);
      FUN_ffffff8008684060(puVar1);
      FUN_ffffff8008680900(auStack_98);
      return local_9c;
    }
    FUN_ffffff8008683fb8(puVar2);
    FUN_ffffff8008684060(puVar1);
    while (DAT_ffffff8008aae3c0 != '\0') {
      Yield();
    }
  }
  FUN_ffffff8008683fb8(puVar2);
  FUN_ffffff8008684060(puVar1);
  return 0xfffffffe;
}

