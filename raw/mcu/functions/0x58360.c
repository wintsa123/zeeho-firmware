// 功能：功能未能确认；检查 bVar1 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00058360
// address: 0x58360
// body: available
// range: 0x58360-0x58461 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00058360(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_00058464;
  bVar1 = *(byte *)(DAT_00058464 + 0x106);
  if ((bVar1 & 0xf) == 0) {
    return 2;
  }
  if ((*(byte *)(DAT_00058464 + 0x107) & 0xf) == *(byte *)(DAT_00058464 + 0x107) >> 4) {
    if ((bVar1 & 0xc0) == 0) {
      uVar3 = 2;
    }
    else if (param_1 == 0) {
      uVar3 = 0;
    }
    else if (param_2 == (char *)0x0) {
      uVar3 = 0;
    }
    else {
      if (*(byte *)(DAT_00058464 + 0x10b) < 0x42) {
        FUN_00030416(param_1,DAT_00058464 + 0x108,*(byte *)(DAT_00058464 + 0x10b) + 7);
        *param_2 = *(char *)(iVar2 + 0x10b) + '\a';
      }
      else {
        FUN_00040c88(1,DAT_00058470,DAT_0005846c,0xe7b,DAT_00058478);
        FUN_00030416(param_1,DAT_00058474,0x48);
        *param_2 = 'H';
      }
      *(byte *)(DAT_00058464 + 0x106) = *(byte *)(DAT_00058464 + 0x106) & 0x3f;
      uVar3 = 0;
    }
  }
  else if ((bVar1 & 0xc0) == 0) {
    uVar3 = 2;
  }
  else if (param_1 == 0) {
    uVar3 = 0;
  }
  else if (param_2 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    if (*(byte *)(DAT_00058464 + 0x10b) < 0x42) {
      FUN_00030416(param_1,DAT_00058464 + 0x108,*(byte *)(DAT_00058464 + 0x10b) + 7);
      *param_2 = *(char *)(iVar2 + 0x10b) + '\a';
    }
    else {
      FUN_00040c88(1,DAT_00058470,DAT_0005846c,0xe8b,DAT_00058468);
      FUN_00030416(param_1,DAT_00058474,0x48);
      *param_2 = 'H';
    }
    *(byte *)(DAT_00058464 + 0x106) = *(byte *)(DAT_00058464 + 0x106) & 0x3f;
    uVar3 = 0;
  }
  return uVar3;
}

