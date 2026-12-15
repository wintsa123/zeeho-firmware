// 功能：功能未能确认；可见将 param_1 写入 iVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_1001ed64
// address: 0x1001ed64
// body: available
// range: 0x1001ed64-0x1001edb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001edb2 to 0x1001e528 FUN_1001e528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ed64(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = param_1;
  if (param_3 == 0) {
    piVar1 = param_2;
  }
  iVar2 = param_1[1];
  iVar7 = *DAT_1001edb8;
  iVar5 = *DAT_1001edb8;
  iVar4 = *DAT_1001edb8;
  iVar6 = *DAT_1001edb8;
  uVar3 = *(undefined4 *)(iVar2 + 8);
  *(int *)(*DAT_1001edb8 + 0x1c) = iVar2;
  *(undefined4 *)(iVar7 + 0x20) = uVar3;
  iVar7 = *param_1;
  *(int *)(*(int *)(iVar2 + 8) + 4) = iVar5 + 0x18;
  if (param_3 != 0) {
    piVar1 = (int *)0xffffffff;
  }
  *(int *)(iVar2 + 8) = iVar4 + 0x18;
  *(int **)(iVar6 + 0x28) = param_1;
  *param_1 = iVar7 + 1;
  FUN_1001e528(piVar1,param_3);
  return;
}

