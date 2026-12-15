// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x2b8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b9f54
// address: 0xffffff80084b9f54
// body: available
// range: 0xffffff80084b9f54-0xffffff80084ba043 inclusive
// range: 0xffffff80084ba048-0xffffff80084ba083 inclusive
// range: 0xffffff80084ba088-0xffffff80084ba0b3 inclusive
// range: 0xffffff80084ba0b8-0xffffff80084ba0f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b9f54(long param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(*(long *)(param_1 + 0x10) + 0x640);
  uVar4 = **(undefined8 **)(*(long *)(param_1 + 0x10) + 0x630);
  plVar2 = (long *)(lVar3 + 0x40);
  if (*(int *)(param_1 + 0x3c) != 0) {
    plVar2 = (long *)(lVar3 + 0x48);
  }
  lVar3 = *plVar2;
  iVar1 = FUN_ffffff80084a0930(param_1,param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_ffffff8008371618(uVar4,s_hw_params_config_failed_with_err_ffffff80087e1980);
    return iVar1;
  }
  local_c = (uint)*(byte *)(lVar3 + 0x11);
  local_10 = (uint)*(byte *)(lVar3 + 0x10);
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_20 = *(undefined8 *)(lVar3 + 8);
    local_4 = (uint)*(byte *)(lVar3 + 0x12) << 0x10;
  }
  else {
    local_28 = *(undefined8 *)(lVar3 + 8);
    local_14 = local_18;
    local_4 = (uint)*(byte *)(lVar3 + 0x12);
  }
  local_18 = local_14;
  plVar2 = (long *)FUN_ffffff80084a0758(param_1);
  if (plVar2 == (long *)0x0) {
    iVar1 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087e19a8,s_sunxi_pcm_hw_params_ffffff80087008a8);
  }
  else {
    if (*(code **)(*plVar2 + 0xf8) == (code *)0x0) {
      iVar1 = -0x26;
    }
    else {
      iVar1 = (**(code **)(*plVar2 + 0xf8))(plVar2,auStack_30);
      if (-1 < iVar1) {
        lVar3 = *(long *)(param_1 + 0x118);
        if (param_1 + 0xd8 == 0) {
          *(undefined8 *)(lVar3 + 0x2b8) = 0;
          *(undefined8 *)(lVar3 + 0x2c0) = 0;
          *(undefined8 *)(lVar3 + 0x2c8) = 0;
          *(undefined8 *)(lVar3 + 0x2d0) = 0;
          return 0;
        }
        *(long *)(lVar3 + 0x2d0) = param_1 + 0xd8;
        *(undefined8 *)(lVar3 + 0x2b8) = *(undefined8 *)(param_1 + 0xe8);
        *(undefined8 *)(lVar3 + 0x2c0) = *(undefined8 *)(param_1 + 0xf0);
        *(undefined8 *)(lVar3 + 0x2c8) = *(undefined8 *)(param_1 + 0xf8);
        return 0;
      }
    }
    FUN_ffffff8008371618(uVar4,s_dma_slave_config_failed_with_err_ffffff80087e19d8,iVar1);
  }
  return iVar1;
}

