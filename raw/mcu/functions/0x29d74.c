// 功能：功能未能确认；函数体调用了 FUN_00019a44、FUN_00029cac。
// rea decompile_all
// name: FUN_00029d74
// address: 0x29d74
// body: available
// range: 0x29d74-0x29df1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029d74(int param_1,undefined1 param_2)

{
  int iVar1;
  int local_24 [6];
  
  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  FUN_00019a44();
  iVar1 = FUN_00029cac(**(undefined2 **)(param_1 + 0x1c),local_24 + 4,local_24 + 3,local_24 + 2,
                       local_24 + 1,local_24);
  if ((iVar1 != 0) && (*(char *)(local_24[0] + 0x3c) == '\0')) {
    *(undefined1 *)(local_24[0] + 0x52) = param_2;
    *(undefined1 *)(local_24[0] + 0x3c) = 5;
    *(undefined1 *)(local_24[0] + 0x3d) = 0x7f;
    *(undefined1 *)(local_24[0] + 0x3e) = **(undefined1 **)(*(int *)(param_1 + 8) + 4);
    *(undefined1 *)(local_24[0] + 0x3f) = param_2;
    *(int *)(local_24[0] + 0x48) = local_24[0] + 0x3d;
    *(undefined2 *)(local_24[0] + 0x4c) = 3;
    *(undefined1 *)(local_24[0] + 0x3c) = 4;
    FUN_0002cd98(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),local_24[0] + 0x48);
  }
  FUN_00019a88();
  return;
}

