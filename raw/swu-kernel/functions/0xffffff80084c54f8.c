// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084c54f8
// address: 0xffffff80084c54f8
// body: available
// range: 0xffffff80084c54f8-0xffffff80084c5673 inclusive
// range: 0xffffff80084c5678-0xffffff80084c5683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c54f8(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_ffffff8008014090();
  *(undefined2 *)(param_2 + 0xbc) = 0;
  *(long *)(param_2 + 0xa8) = param_2 + 0xa8;
  *(undefined2 *)(param_2 + 0xbe) = 0;
  *(long *)(param_2 + 0xb0) = param_2 + 0xa8;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(long *)(param_2 + 0x130) = param_2 + 0x130;
  *(undefined2 *)(param_2 + 0x144) = 0;
  *(undefined2 *)(param_2 + 0x146) = 0;
  *(long *)(param_2 + 0x138) = param_2 + 0x130;
  *(undefined4 *)(param_2 + 0x140) = 0;
  *(long *)(param_2 + 0x188) = param_2 + 0x188;
  *(undefined2 *)(param_2 + 0x19c) = 0;
  *(undefined2 *)(param_2 + 0x19e) = 0;
  *(long *)(param_2 + 400) = param_2 + 0x188;
  *(undefined4 *)(param_2 + 0x198) = 0;
  *(undefined8 *)(param_2 + 0x248) = 0;
  FUN_ffffff80080921b8(param_2 + 0x1e8,0,0,0);
  *(long *)(param_2 + 0x228) = param_1;
  uVar2 = DAT_ffffff80089bf844;
  uVar1 = DAT_ffffff80089bf840;
  *(undefined1 *)(param_2 + 0x12) = 7;
  *(ulong *)(param_2 + 0x60) = *(ulong *)(param_2 + 0x60) | 0x100;
  *(undefined4 *)(param_2 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xec) = uVar1;
  *(undefined4 *)(param_2 + 0x128) = uVar2;
  *(undefined4 *)(param_2 + 0x150) = 0x24000c0;
  if (param_1 == 0) {
    *(undefined8 *)(param_2 + 0xf8) = 0;
    *(undefined4 *)(param_2 + 0x1c4) = 0;
  }
  else {
    *(undefined2 *)(param_2 + 0x14a) = *(undefined2 *)(param_1 + 4);
    *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(param_1 + 0x10);
    *(long *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_2 + 0x1c4) = *(undefined4 *)(param_1 + 0x34);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0xffffffff;
  uVar1 = DAT_ffffff80089bf834;
  *(undefined4 *)(param_2 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x158) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x250) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  *(undefined4 *)(param_2 + 0xe4) = uVar1;
  *(undefined4 *)(param_2 + 0x17c) = 1;
  *(undefined4 *)(param_2 + 0x1a8) = 0;
  *(undefined8 *)(param_2 + 0x1c8) = 0;
  *(undefined8 *)(param_2 + 0x1d0) = 0;
  *(undefined8 *)(param_2 + 0x1d8) = 0x7fffffffffffffff;
  *(undefined8 *)(param_2 + 0x1e0) = 0x7fffffffffffffff;
  *(undefined8 *)(param_2 + 0x238) = 0;
  *(undefined4 *)(param_2 + 0x240) = 0;
  *(undefined4 *)(param_2 + 0x254) = 0;
  *(code **)(param_2 + 0x260) = FUN_ffffff80084c5708;
  *(code **)(param_2 + 0x268) = FUN_ffffff80084c5810;
  *(code **)(param_2 + 0x270) = FUN_ffffff80084c5760;
  *(code **)(param_2 + 0x278) = FUN_ffffff80084c5688;
  *(code **)(param_2 + 0x288) = FUN_ffffff80084c3ee8;
  *(undefined8 *)(param_2 + 0x218) = 0xffffffffc4653600;
  DataMemoryBarrier(2,2);
  *(undefined4 *)(param_2 + 0x80) = 1;
  *(undefined4 *)(param_2 + 0xe8) = 0;
  return;
}

