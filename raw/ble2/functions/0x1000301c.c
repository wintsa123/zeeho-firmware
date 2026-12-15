// 功能：功能未能确认；可见将 0 写入 *DAT_1000309c 的操作。
// rea decompile_all
// name: FUN_1000301c
// address: 0x1000301c
// body: available
// range: 0x1000301c-0x1000308b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1000301c(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar3 = param_1[2];
  uVar5 = param_1[1];
  FUN_10001790(DAT_10003090,3,0x698,DAT_1000308c,*param_1,uVar5,uVar3);
  iVar2 = FUN_100016c8();
  uVar4 = param_1[1];
  uVar6 = param_1[2];
  if (iVar2 == 1) {
    puVar7 = DAT_10003094;
  }
  else {
    puVar7 = DAT_10003098;
  }
  *puVar7 = *param_1;
  puVar7[1] = uVar4;
  puVar7[2] = uVar6;
  iVar2 = FUN_100050b0(param_1,uVar4,uVar6,puVar7 + 3);
  puVar1 = DAT_1000309c;
  if (iVar2 == 0) {
    *DAT_1000309c = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    return 0;
  }
  FUN_10001790(DAT_10003090,1,0x6a3,DAT_100030a0,iVar2,uVar5,uVar3);
  puVar1 = DAT_1000309c;
  *DAT_1000309c = 1;
  *(int *)(puVar1 + 1) = iVar2;
  return iVar2;
}

