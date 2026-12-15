// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00024d7c
// address: 0x24d7c
// body: available
// range: 0x24d7c-0x24dd3 inclusive
// range: 0x24e04-0x24e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00024d7c(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = (*(uint *)(param_4 + 4) & 0xf) >> 2;
  if (uVar1 == 2) {
    iVar2 = 4;
  }
  else if (uVar1 == 3) {
    iVar2 = 8;
  }
  else if (uVar1 == 1) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  uVar1 = (*(uint *)(param_4 + 4) & 0x7fff) >> 8;
  if ((*(uint *)(param_4 + 4) & 0x7f00) == 0) {
    uVar1 = 0x80;
  }
  uVar3 = (*(uint *)(param_4 + 4) & 0x7f) >> 4;
  if ((*(uint *)(param_4 + 4) & 0x70) == 0) {
    uVar3 = 8;
  }
  *param_2 = (uVar1 * (-((*(int *)(param_4 + 4) << 0xf) >> 0x1f) * *(int *)(param_1 + 0x10) +
                      *(int *)(param_1 + 0x10))) / (uVar3 * iVar2 * 2);
  return 1;
}

