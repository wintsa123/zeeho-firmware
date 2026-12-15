// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x678 处的操作。
// rea decompile_all
// name: FUN_ffffff800853a638
// address: 0xffffff800853a638
// body: available
// range: 0xffffff800853a638-0xffffff800853a7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800853a638(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  
  FUN_ffffff8008014090();
  *(undefined8 *)(param_1 + 0x678) = 0;
  FUN_ffffff80085511d0(param_1);
  *(undefined2 *)(param_1 + 0x544) = 0;
  *(long *)(param_1 + 0x530) = param_1 + 0x530;
  *(undefined2 *)(param_1 + 0x546) = 0;
  *(undefined8 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  *(long *)(param_1 + 0x538) = param_1 + 0x530;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(long *)(param_1 + 0x518) = param_1 + 0x518;
  *(long *)(param_1 + 0x520) = param_1 + 0x518;
  *(undefined4 *)(param_1 + 0x418) = 0xfa;
  uVar5 = FUN_ffffff800808f098(0xfa);
  *(undefined4 *)(param_1 + 0x598) = uVar5;
  *(undefined4 *)(param_1 + 0x5ac) = 0xffffffff;
  bVar4 = false;
  *(int *)(param_1 + 0x5a8) = (int)DAT_ffffff80089b6a80;
  iVar3 = DAT_ffffff80089c2c24;
  *(undefined4 *)(param_1 + 0x56c) = 0x218;
  *(undefined4 *)(param_1 + 0x600) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x604) = 10;
  *(undefined4 *)(param_1 + 0x60c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x62c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x5a8);
  *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x5a8);
  *(undefined4 *)(param_1 + 0x5d4) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x624);
  if ((iVar3 != 0 && iVar3 < 4) && (DAT_ffffff80089c2c20 == 0)) {
    bVar4 = *(int *)(*(long *)(param_1 + 0x30) + 0x624) == 3;
  }
  *(byte *)(param_1 + 0x58d) = *(byte *)(param_1 + 0x58d) & 0xfe | bVar4;
  FUN_ffffff8008556940(param_1);
  *(undefined4 *)(param_1 + 0x514) = 0;
  uVar2 = DAT_ffffff80089c2bb4;
  uVar5 = DAT_ffffff80089c2ba4;
  *(undefined1 *)(param_1 + 0x12) = 7;
  *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x200;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0x128) = uVar5;
  *(code **)(param_1 + 0x270) = FUN_ffffff80084d35c0;
  *(code **)(param_1 + 0x430) = FUN_ffffff800854b960;
  lVar1 = sp_el0;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 0x200;
  FUN_ffffff80082960c0(*(undefined8 *)(*(long *)(param_1 + 0x28) + 0xd8),1,DAT_ffffff80089beb90);
  FUN_ffffff8008026538(0xffffff800853a720,0x200);
  return;
}

