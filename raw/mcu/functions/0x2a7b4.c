// 功能：功能未能确认；函数体调用了 FUN_0002a374、FUN_0002a460。
// rea decompile_all
// name: FUN_0002a7b4
// address: 0x2a7b4
// body: available
// range: 0x2a7b4-0x2a827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002a7b4(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1e [2];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 *local_18;
  undefined2 local_14;
  
  if (*(int *)(DAT_0002a828 + 4) == 0) {
    uVar2 = 1;
  }
  else if (*(int *)(*(int *)(DAT_0002a828 + 4) + 0x1c) == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0002a374(param_2,3,auStack_1e,1);
    if (iVar1 == 0) {
      local_18 = &local_1c;
      local_1c = 0x2a;
      local_1b = 0;
      local_14 = 3;
      local_1a = param_1;
      iVar1 = FUN_0002a460(param_2,&local_18,auStack_1e);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_0002a538(param_2,0,1);
      }
      else {
        FUN_0002a538(param_2,1);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

