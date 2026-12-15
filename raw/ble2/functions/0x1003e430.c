// 功能：功能未能确认；可见将 0xff 写入 piVar1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_1003e430
// address: 0x1003e430
// body: available
// range: 0x1003e430-0x1003e48b inclusive
// range: 0x1003e514-0x1003e531 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e52e to 0x10073774 FUN_10073774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e430(int param_1,int param_2)

{
  undefined4 unaff_r4;
  int *piVar1;
  undefined4 unaff_lr;
  
  piVar1 = (int *)(DAT_1003e48c + param_1 * 0x20);
  *piVar1 = param_2;
  *(undefined1 *)(piVar1 + 7) = 0xff;
  *(char *)((int)piVar1 + 0xe) = (char)param_1;
  piVar1[4] = 0;
  *(undefined1 *)((int)piVar1 + 0x1a) = 0xff;
  (**(code **)(*piVar1 + 8))();
  FUN_10048600(5,DAT_1003e490);
  FUN_10048600(6,DAT_1003e494);
  FUN_10048600(7,DAT_1003e498);
  FUN_10048600(8,DAT_1003e49c);
  *(undefined1 *)(piVar1 + 3) = 0;
  (**(code **)*piVar1)((int)piVar1 + 0xb,1,DAT_1003e534,piVar1,unaff_r4,unaff_lr);
  FUN_10073774(4);
  return;
}

