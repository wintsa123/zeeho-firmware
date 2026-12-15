// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0001d2d6
// address: 0x1d2d6
// body: available
// range: 0x1d2d6-0x1d3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001d2d6(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(*param_1 + 0x74) = 0;
  *(undefined4 *)(*param_1 + 0x54) = 4;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined4 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 8) = 0;
  *(undefined4 *)(*param_1 + 0x4c) = 0;
  *(undefined4 *)(*param_1 + 0x50) = 0;
  *(undefined4 *)(*param_1 + 0x58) = 0;
  *(undefined4 *)(*param_1 + 0x5c) = 0;
  *(undefined4 *)(*param_1 + 0x60) = 0;
  *(undefined4 *)(*param_1 + 100) = 0;
  *(undefined4 *)(*param_1 + 0x68) = 0;
  *(undefined4 *)(*param_1 + 0x6c) = 0;
  *(undefined4 *)(*param_1 + 0x70) = 0;
  *(undefined4 *)(*param_1 + 0x78) = 0;
  *(undefined4 *)(*param_1 + 0x7c) = 0;
  *(undefined4 *)(*param_1 + 0x80) = 0;
  *(undefined4 *)(*param_1 + 0x84) = 0;
  *(undefined4 *)(*param_1 + 0x88) = 0;
  *(undefined4 *)(*param_1 + 0x8c) = 0;
  *(undefined4 *)(*param_1 + 0x90) = 0;
  *(undefined4 *)(*param_1 + 0x94) = 0;
  *(undefined4 *)(*param_1 + 0x98) = 0;
  *(undefined4 *)(*param_1 + 0x9c) = 0;
  *(undefined4 *)(*param_1 + 0xb0) = 0;
  *(undefined4 *)(*param_1 + 0xd8) = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 1;
    *(undefined4 *)(*param_1 + iVar1 * 8 + 4) = 0;
    *(undefined4 *)(*param_1 + iVar1 * 8 + 8) = 0;
    *(undefined4 *)(*param_1 + (iVar2 + 0x2c) * 4 + 4) = 0;
    iVar2 = iVar1;
  } while (iVar1 != 8);
  *(undefined4 *)(*param_1 + 0xa0) = 0;
  *(undefined4 *)(*param_1 + 0xa4) = 0;
  *(undefined4 *)(*param_1 + 0xa8) = 0;
  *(undefined4 *)(*param_1 + 0xac) = 0;
  return;
}

