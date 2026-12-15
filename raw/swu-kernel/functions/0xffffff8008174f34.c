// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008174f34
// address: 0xffffff8008174f34
// body: available
// range: 0xffffff8008174f34-0xffffff8008174f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008174f34(uint *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = *(ulong *)(param_1 + 6);
  uVar3 = param_1[8];
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  puVar1 = (ulong *)((ulong)((uVar3 + (int)(uVar6 >> 7)) * 0x61c88647 >> 0x16) * 8 + -0x7ff754a5c0);
  while (iVar5 = FUN_ffffff800826f530(0,puVar1), iVar5 != 0) {
    iVar5 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      Yield();
    } while ((*puVar1 & 1) != 0);
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  }
  uVar6 = *(ulong *)(param_1 + 0x2c);
  puVar2 = *(ulong **)(param_1 + 0x2e);
  *param_1 = *param_1 & 0xefffffff;
  *puVar2 = uVar6 | *puVar2 & 1;
  if (uVar6 != 0) {
    *(ulong **)(uVar6 + 8) = puVar2;
  }
  FUN_ffffff800806db08(*(undefined8 *)(param_1 + 0x20),3,0,0);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  DataMemoryBarrier(2,3);
  FUN_ffffff800826f450(0,puVar1);
  puVar4 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(uint **)(param_1 + 0x20) = param_1 + 0x20;
  *(uint **)(param_1 + 0x22) = param_1 + 0x20;
  return;
}

