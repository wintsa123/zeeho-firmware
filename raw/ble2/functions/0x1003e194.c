// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、thunk_EXT_FUN_1fffe176。
// rea decompile_all
// name: FUN_1003e194
// address: 0x1003e194
// body: available
// range: 0x1003e194-0x1003e1e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e1de to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e194(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  
  uVar2 = thunk_EXT_FUN_1fffe168();
  puVar1 = DAT_1003e1e4;
  *DAT_1003e1e4 = *DAT_1003e1e4 & 0xffffff8f | (param_3 & 7) << 4;
  *puVar1 = *puVar1 & 0xfffffff3 | (param_1 & 3) << 2;
  *puVar1 = *puVar1 | 0x100;
  *puVar1 = *puVar1 & 0xff00ffff | (param_2 & 0xff) << 0x10;
  puVar1[1] = param_4;
  *puVar1 = *puVar1 | 1;
  do {
  } while (-1 < (int)(*puVar1 << 0x1e));
  thunk_EXT_FUN_1fffe176(uVar2);
  return;
}

