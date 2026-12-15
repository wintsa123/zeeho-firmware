// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800829aca8
// address: 0xffffff800829aca8
// body: available
// range: 0xffffff800829aca8-0xffffff800829ad1b inclusive
// range: 0xffffff800829ad20-0xffffff800829ae23 inclusive
// range: 0xffffff800829ae28-0xffffff800829ae33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800829aca8(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x30);
  lVar4 = lVar6 + 0x80;
  iVar3 = *(int *)(lVar6 + 0x1b8);
  FUN_ffffff8008683b40(lVar6);
  switch(param_2 & 0xf) {
  case 0:
  case 8:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 3;
    break;
  case 2:
    uVar5 = 1;
    break;
  default:
    FUN_ffffff8008683fb8(lVar6);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a6898,*(undefined4 *)(param_1 + 4));
    return 0xffffffcb;
  case 4:
    uVar5 = 2;
  }
  **(uint **)(param_1 + 0x10) = **(uint **)(param_1 + 0x10) & 0xfffffff0;
  **(uint **)(param_1 + 0x10) = **(uint **)(param_1 + 0x10) | param_2 & 0xf;
  FUN_ffffff8008082420(param_1,param_2);
  if (*(int *)(lVar6 + 0x4c) != 0) {
    lVar1 = lVar4 + ((ulong)(*(int *)(lVar6 + 0x4c) - 1) + 1) * 0x160;
    do {
      if ((param_2 & *(uint *)(lVar4 + 0x150)) != 0) {
        iVar3 = *(int *)(lVar4 + 0x138);
      }
      lVar4 = lVar4 + 0x160;
    } while (lVar4 != lVar1);
  }
  lVar4 = (long)iVar3;
  if (*(code **)(lVar6 + 0x10) == (code *)0x0) {
    uVar2 = *(uint *)(*(long *)(lVar6 + 8) + lVar4);
    DataSynchronizationBarrier(3,1,0);
  }
  else {
    uVar2 = (**(code **)(lVar6 + 0x10))();
  }
  uVar5 = uVar5 | uVar2 & 0xfffffffc;
  if (*(code **)(lVar6 + 0x18) == (code *)0x0) {
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(lVar6 + 8) + lVar4) = uVar5;
  }
  else {
    (**(code **)(lVar6 + 0x18))(uVar5,*(long *)(lVar6 + 8) + lVar4);
  }
  FUN_ffffff8008683fb8(lVar6);
  return 0;
}

