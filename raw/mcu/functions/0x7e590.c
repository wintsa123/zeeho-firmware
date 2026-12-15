// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0007e590
// address: 0x7e590
// body: available
// range: 0x7e590-0x7e5a3 inclusive
// range: 0x7e5ac-0x7e6ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007e590(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  switch(param_2) {
  case 1:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6d4,DAT_0007e704,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    break;
  case 2:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6d7,DAT_0007e710,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    break;
  case 3:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6da,DAT_0007e714,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    break;
  case 4:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6dd,DAT_0007e718,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    break;
  case 5:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6e0,DAT_0007e71c,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    break;
  case 6:
    FUN_00040c88(1,DAT_0007e70c,DAT_0007e708,0x6e3,DAT_0007e720,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc),30000);
    goto LAB_0007e674;
  case 7:
    FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6e6,DAT_0007e728,
                 *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
LAB_0007e6c2:
    iVar1 = FUN_0007e1ec(param_1);
    if (iVar1 != 0xffff) {
      FUN_00026fd8(iVar1,0);
      FUN_00040c88(3,DAT_0007e70c,DAT_0007e708,0x6f7,DAT_0007e72c,
                   *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    }
    break;
  default:
    if (param_2 != 6) {
      if (param_2 != 7) break;
      goto LAB_0007e6c2;
    }
LAB_0007e674:
    iVar1 = FUN_0007e1ec(param_1);
    if (iVar1 != 0xffff) {
      FUN_00026fd8(iVar1,1);
      FUN_00040c88(1,DAT_0007e70c,DAT_0007e708,0x6f0,DAT_0007e724,
                   *(undefined4 *)(DAT_0007e700 + param_1 * 0x10 + 0xc));
    }
  }
  pcVar2 = *(code **)(DAT_0007e700 + param_1 * 0x10 + 8);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2);
  }
  return;
}

