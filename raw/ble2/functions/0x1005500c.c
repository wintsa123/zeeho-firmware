// 功能：功能未能确认；函数体调用了 FUN_1003d70c、thunk_EXT_FUN_1ffff3d6。
// rea decompile_all
// name: FUN_1005500c
// address: 0x1005500c
// body: available
// range: 0x1005500c-0x10055075 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005500c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  iVar2 = *DAT_10055078;
  uVar1 = (*(int *)(iVar2 + 0x2c) - param_1 & 0xfffffffU) >> 1;
  if (0x3ffd < uVar1) {
    uVar1 = 0x3ffe;
  }
  FUN_1003d70c(5,(uVar1 & 0x1ffff) >> 1);
  local_30 = DAT_1005507c;
  local_2c = *(undefined4 *)(iVar2 + 4);
  local_28 = 0;
  local_14 = 5;
  local_1c = 5;
  local_20 = *(undefined4 *)(iVar2 + 0x14);
  local_18 = *(undefined1 *)(iVar2 + 0x1a);
  local_17 = 0;
  local_16 = *(undefined1 *)(DAT_10055080 + 0x1a);
  local_12 = 0;
  local_13 = 1;
  local_15 = 0xc;
  thunk_EXT_FUN_1ffff3d6(&local_30);
  return;
}

