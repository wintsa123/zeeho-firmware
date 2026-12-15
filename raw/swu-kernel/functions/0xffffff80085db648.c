// 功能：功能未能确认；函数体调用了 FUN_ffffff8008529bc0、FUN_ffffff80084ec600。
// rea decompile_all
// name: FUN_ffffff80085db648
// address: 0xffffff80085db648
// body: available
// range: 0xffffff80085db648-0xffffff80085db68b inclusive
// range: 0xffffff80085db690-0xffffff80085db743 inclusive
// range: 0xffffff80085db748-0xffffff80085db75b inclusive
// range: 0xffffff80085db760-0xffffff80085db76f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085db648(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int iStack_c;
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x900) != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x8fc);
    local_38 = *(undefined4 *)(param_1 + 0x8e0);
    local_2c = *(byte *)(param_1 + 0x8f1) & 0x1e;
    uStack_34 = 1;
    local_2b = 0;
    local_2a = 0x29;
    local_29 = 0;
    local_8 = 0;
    local_6 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    uStack_14 = 0;
    iStack_c = *(int *)(param_1 + 0x900);
    uVar2 = FUN_ffffff8008529bc0(*(undefined8 *)(param_1 + 0x8a0),&local_38,0);
    if (uVar2 < 0xfffffffffffff001) {
      lVar3 = *(long *)(uVar2 + 0x18);
      FUN_ffffff80084ec600();
      *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) | 0x10;
      if (lVar3 != 0) goto LAB_ffffff80085db708;
    }
    else {
      *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) | 0x10;
    }
  }
  if ((*(int *)(param_1 + 0x8e0) == 0) ||
     (lVar3 = FUN_ffffff80084d8d08(*(undefined8 *)(param_1 + 0x8a0)), lVar3 == 0)) {
    return;
  }
LAB_ffffff80085db708:
  *(short *)(param_1 + 0x246) = *(short *)(lVar3 + 0x246) + 0x14;
  uVar1 = (*(int *)(lVar3 + 0x240) + -0x14) - *(int *)(param_1 + 0x90c);
  if (uVar1 < 0x500) {
    uVar1 = 0x500;
  }
  *(uint *)(param_1 + 0x240) = uVar1;
  return;
}

