// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008052ce8
// address: 0xffffff8008052ce8
// body: available
// range: 0xffffff8008052ce8-0xffffff8008052e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008052ce8(long param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  uVar7 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  iVar6 = (int)param_2;
  lVar5 = (&DAT_ffffff80089be8c8)[iVar6];
  uVar2 = FUN_ffffff8008683c10(param_1 + 0x684);
  FUN_ffffff8008683b40(&DAT_ffffff8008983700 + lVar5);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(long *)(param_1 + 0xa8) = param_1 + 0xa8;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(long *)(param_1 + 0xb0) = param_1 + 0xa8;
  *(long *)(param_1 + 0x238) = param_1 + 0x238;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  FUN_ffffff800806d638(param_1 + 0x238);
  *(long *)(param_1 + 0x200) = param_1 + 0x200;
  uVar1 = DAT_ffffff80089d29d0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(long *)(param_1 + 0x208) = param_1 + 0x200;
  *(undefined4 *)(param_1 + 0x220) = uVar1;
  *(undefined2 *)(param_1 + 0x224) = 0;
  *(undefined2 *)(param_1 + 0x226) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  uVar3 = FUN_ffffff80080a3b20();
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  FUN_ffffff800804f320(param_1,&DAT_ffffff80086987a0 + (uVar7 >> 6) * -8 + (param_2 & 0x3f) * 8);
  FUN_ffffff8008086b80();
  lVar4 = *(long *)(param_1 + 0x230);
  FUN_ffffff80080620f0
            (param_1 + 0x80,*(undefined8 *)(param_1 + 0xf8),
             *(undefined8 *)(*(long *)(lVar4 + 0xc0) + uVar7 * 8));
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(*(long *)(lVar4 + 0xc0) + uVar7 * 8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + uVar7 * 8);
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0x44) = iVar6;
  *(int *)(param_1 + 0x60) = iVar6;
  FUN_ffffff8008086d88();
  *(long *)(&DAT_ffffff8008983f68 + lVar5) = param_1;
  *(long *)(&DAT_ffffff8008983f70 + lVar5) = param_1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 100) = 1;
  FUN_ffffff8008683fb8(&DAT_ffffff8008983700 + lVar5);
  FUN_ffffff8008684008(param_1 + 0x684,uVar2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(char **)(param_1 + 0x78) = s_sched_ffffff8008699360 + 8;
  FUN_ffffff80080c8530(param_1,param_2 & 0xffffffff);
  FUN_ffffff800827cc18
            (param_1 + 0x5c8,s__s__d_ffffff8008789a10,s_swapper_ffffff8008789a08,
             param_2 & 0xffffffff);
  return;
}

