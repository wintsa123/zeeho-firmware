// 功能：功能未能确认；可见对 coprocessor_function 的调用。
// rea decompile_all
// name: FUN_10021574
// address: 0x10021574
// body: available
// range: 0x10021574-0x1002161f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021574(void)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  coprocessor_function(0,0xb,0,in_cr2,in_cr12,in_cr0);
  coprocessor_function(0,0xd,0,in_cr2,in_cr8,in_cr0);
  coprocessor_function(0,0xe,0,in_cr2,in_cr0,in_cr0);
  coprocessor_function(0,0xd,0,in_cr2,in_cr4,in_cr0);
  coprocessor_function(0,0xd,0,in_cr2,in_cr0,in_cr0);
  coprocessor_function(0,0xc,0,in_cr2,in_cr12,in_cr0);
  coprocessor_function(0,0xc,0,in_cr2,in_cr8,in_cr0);
  coprocessor_function(0,0xc,0,in_cr2,in_cr4,in_cr0);
  *DAT_10021638 = 0;
  DAT_10021638[1] = 0;
  return;
}

