// 功能：功能未能确认；函数体调用了 FUN_100452cc。
// rea decompile_all
// name: FUN_100404aa
// address: 0x100404aa
// body: available
// range: 0x100404aa-0x10040539 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100404aa(int param_1,byte *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 local_30;
  byte *local_2c;
  int local_28;
  
  iVar4 = (uint)*param_3 + param_1;
  pbVar5 = param_2 + param_4;
  iVar1 = 0;
  if (param_2 == (byte *)0x0) {
    *param_3 = 0x16;
    local_30 = 0;
  }
  else {
    local_30 = 1;
    uVar2 = 0;
    local_2c = param_2;
    local_28 = param_1;
    iVar1 = FUN_100452cc(&local_2c,&local_28,pbVar5,iVar4);
    if (iVar1 == 0) {
      while ((uVar2 < *param_2 && ((uint)(local_28 - param_1) < 0x17))) {
        iVar3 = param_1 + uVar2 * 2;
        local_28 = iVar3 + 2;
        local_30 = 2;
        iVar1 = FUN_100452cc(&local_2c,&local_28,pbVar5,iVar4);
        if (iVar1 != 0) break;
        local_28 = iVar3 + 0xc;
        local_30 = 2;
        iVar1 = FUN_100452cc(&local_2c,&local_28,pbVar5,iVar4);
        if (iVar1 != 0) break;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
    *param_3 = (short)local_28 - (short)param_1;
  }
  return CONCAT44(local_30,iVar1);
}

