// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0003e944
// address: 0x3e944
// body: available
// range: 0x3e944-0x3e9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003e944(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  
  iVar2 = DAT_0003e9f0;
  iVar1 = DAT_0003e9e0;
  if (param_1 == 0) {
    if (param_3 == 0xc) {
      local_14 = 0;
      local_20 = *param_2;
      uStack_1c = param_2[1];
      uStack_18 = param_2[2];
      *(undefined4 *)(DAT_0003e9f0 + 0xc3) = local_20;
      *(undefined4 *)(iVar2 + 199) = uStack_1c;
      *(undefined4 *)(iVar2 + 0xcb) = uStack_18;
      FUN_00040c88(4,DAT_0003e9ec,DAT_0003e9e8,0x11e4,DAT_0003e9f4,&local_20);
      FUN_00067e04(param_2);
      uVar3 = FUN_0001a898();
      *(undefined4 *)(iVar2 + 0x30) = uVar3;
      return;
    }
  }
  else {
    if (param_1 != 2) {
      return;
    }
    if (param_3 == 0xc) {
      local_14 = 0;
      local_20 = *param_2;
      uStack_1c = param_2[1];
      uStack_18 = param_2[2];
      *(undefined4 *)(DAT_0003e9e0 + 0x4b) = local_20;
      *(undefined4 *)(iVar1 + 0x4f) = uStack_1c;
      *(undefined4 *)(iVar1 + 0x53) = uStack_18;
      FUN_00040c88(4,DAT_0003e9ec,DAT_0003e9e8,0x11ea,DAT_0003e9e4,&local_20);
      return;
    }
  }
  FUN_00077808(param_1,0x78);
  return;
}

