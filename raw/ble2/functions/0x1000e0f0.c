// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1a 处的操作。
// rea decompile_all
// name: FUN_1000e0f0
// address: 0x1000e0f0
// body: available
// range: 0x1000e0f0-0x1000e153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e0f0(undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_24;
  undefined1 auStack_23 [7];
  undefined1 auStack_1c [16];
  
  iVar2 = DAT_1000e154;
  local_28 = 0xd4;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  uVar1 = *(undefined1 *)(iVar2 + 0x204);
  local_27 = 9;
  FUN_1000d83c(&local_28,2,*param_1);
  local_24 = uVar1;
  FUN_1000d950(iVar2 + 0x205,auStack_23);
  FUN_10013880(auStack_1c,DAT_1000e158);
  while (iVar2 = FUN_1001388c(auStack_1c), iVar2 != 0) {
    iVar2 = FUN_100138b0(auStack_1c);
    (**(code **)(iVar2 + 4))(4,0,&local_28,0xb);
  }
  return;
}

