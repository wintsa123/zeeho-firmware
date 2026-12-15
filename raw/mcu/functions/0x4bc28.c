// 功能：功能未能确认；检查条件 param_1 < 0x42。
// rea decompile_all
// name: FUN_0004bc28
// address: 0x4bc28
// body: available
// range: 0x4bc28-0x4bc9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004bc28(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [2];
  undefined2 local_12;
  int local_10;
  undefined1 local_c;
  
  if (*DAT_0004bca0 == '\0') {
    return 1;
  }
  if (param_1 < 0x42) {
    if ((param_2 == 0) && (*(int *)(*(int *)(DAT_0004bcac + 8) + param_1 * 0x28 + 0x10) == 0)) {
      uVar2 = 1;
    }
    else if (*(char *)(DAT_0004bca4 + param_1 * 0x18 + 4) == '\x02') {
      uVar2 = 1;
    }
    else {
      local_14[0] = 4;
      local_12 = (undefined2)param_1;
      local_c = 6;
      local_10 = param_2;
      iVar1 = FUN_0002fe88(DAT_0004bca8,local_14);
      if (iVar1 == 0) {
        *(undefined1 *)(DAT_0004bca4 + param_1 * 0x18 + 4) = 2;
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

