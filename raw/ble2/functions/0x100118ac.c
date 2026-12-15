// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x304 处的操作。
// rea decompile_all
// name: FUN_100118ac
// address: 0x100118ac
// body: available
// range: 0x1000d398-0x1000d3e9 inclusive
// range: 0x100118ac-0x100118bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d3e6 to 0x1000ac74 FUN_1000ac74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100118ac(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 *param_5,undefined1 param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = *DAT_1000d3ec;
  *(undefined2 *)(iVar1 + 0x304) = param_2;
  *(undefined1 *)(iVar1 + 0x306) = param_3;
  *(undefined1 *)(iVar1 + 0x308) = param_6;
  *(undefined1 *)(iVar1 + 0x307) = param_4;
  *(undefined2 *)(iVar1 + 0x302) = param_1;
  *(undefined1 *)(iVar1 + 0x309) = param_7;
  *(undefined4 *)(iVar1 + 0x30a) = *param_5;
  *(undefined2 *)(iVar1 + 0x30e) = *(undefined2 *)(param_5 + 1);
  *(byte *)(iVar1 + 0x2f2) = *(byte *)(iVar1 + 0x2f2) | 1;
  *(ushort *)(iVar1 + 0x2f0) = *(ushort *)(iVar1 + 0x2f0) | 4;
  FUN_1000ac74();
  return;
}

