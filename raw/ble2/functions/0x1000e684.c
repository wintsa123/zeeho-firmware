// 功能：功能未能确认；通过 iVar1 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_1000e684
// address: 0x1000e684
// body: available
// range: 0x1000e684-0x1000e709 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e684(undefined2 *param_1)

{
  int iVar1;
  uint local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  byte local_24;
  undefined1 auStack_23 [7];
  undefined1 auStack_1c [12];
  
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  if (*(int *)(param_1 + 0x18) < 0) {
    local_34 = (uint)*(byte *)((int)param_1 + 7);
    local_30 = *(undefined4 *)(param_1 + 4);
    local_2c = param_1[6];
    local_24 = *(byte *)((int)param_1 + 7);
  }
  else {
    FUN_10009dd8(*(int *)(param_1 + 0x18),&local_34,&local_30,0);
    local_24 = (byte)local_34;
  }
  local_28 = 0xd6;
  local_27 = 9;
  FUN_1000d83c(&local_28,2,*param_1);
  FUN_1000d950(&local_30,auStack_23);
  FUN_10013880(auStack_1c,DAT_1000e70c);
  while (iVar1 = FUN_1001388c(auStack_1c), iVar1 != 0) {
    iVar1 = FUN_100138b0(auStack_1c);
    (**(code **)(iVar1 + 4))(4,0,&local_28,0xb);
  }
  return;
}

