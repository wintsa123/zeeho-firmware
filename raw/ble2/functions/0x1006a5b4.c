// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1006a5b4
// address: 0x1006a5b4
// body: available
// range: 0x1006a5b4-0x1006a601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1006a5b4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1c)) {
    param_1 = param_1 & 0xfffffff8;
  }
  uVar1 = param_1 & 0xfffffffd;
  if (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1a)) {
    uVar1 = param_1 & 0xfffffff9;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x18)) {
    uVar1 = uVar1 & 0xffffffc7;
  }
  if ((*(byte *)(param_2 + 4) & 1) == 0) {
    uVar1 = uVar1 & 0xffffffef;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1e)) {
    uVar1 = uVar1 & 0xffffffdf;
  }
  uVar2 = (uint)*(byte *)(param_2 + 5);
  if (-1 < (int)(uVar2 << 0x1a)) {
    uVar1 = uVar1 & 0xfffffebf;
  }
  if (-1 < (int)(uVar2 << 0x19)) {
    uVar1 = uVar1 & 0xfffffd7f;
  }
  if (-1 < (int)(uVar2 << 0x18)) {
    uVar1 = uVar1 & 0xfffffdff;
  }
  return uVar1;
}

