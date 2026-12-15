// 功能：功能未能确认；可见将 param_2 写入 iVar4 偏移 0x37 处的操作。
// rea decompile_all
// name: FUN_1004a0b8
// address: 0x1004a0b8
// body: available
// range: 0x1004a0b8-0x1004a15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a158 to 0x10048c8c FUN_10048c8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a0b8(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20;
  
  uVar3 = param_1 >> 8;
  iVar4 = *(int *)(DAT_1004a160 + uVar3 * 4);
  *(undefined1 *)(iVar4 + 0x37) = param_2;
  local_20 = param_4;
  FUN_1005145c(uVar3);
  uVar1 = CONCAT31(local_20._1_3_,*(undefined1 *)(iVar4 + 0x36)) & 0xffffff01;
  local_20._2_2_ = (undefined2)(uVar1 >> 0x10);
  local_20 = CONCAT22(local_20._2_2_,CONCAT11(*(undefined1 *)(iVar4 + 0x37),(char)uVar1)) | 0xe;
  FUN_1004e8e8(uVar3,&local_20);
  FUN_10048c8c(0x605,param_1);
  iVar2 = FUN_1005391c(uVar3);
  iVar2 = iVar2 * 6;
  if (*(char *)(iVar4 + 0x3c) == '\x02') {
    FUN_1004f474(uVar3,&local_20,0);
    iVar2 = iVar2 + (local_20 & 0xffff) * 2;
  }
  iVar2 = FUN_1003b434(iVar2);
  FUN_10048d14(0x605,param_1,iVar2 * 10);
  FUN_10048aac(param_1,0x16);
  if (*(char *)(iVar4 + 0x2ab) == '\0') {
    return;
  }
  FUN_10048c8c(0x609,param_1);
  FUN_10048c8c(0x60a,param_1);
  return;
}

