// 功能：功能未能确认；可见将 300 写入 iVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_1004b088
// address: 0x1004b088
// body: available
// range: 0x1004b088-0x1004b12d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004b112 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b088(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_20;
  uint local_1c;
  undefined4 uStack_18;
  
  uVar4 = param_1 >> 8;
  iVar5 = *(int *)(DAT_1004b130 + uVar4 * 4);
  local_20 = param_2;
  local_1c = param_3;
  uStack_18 = param_4;
  FUN_1005145c(uVar4);
  if (*(char *)(iVar5 + 0x36) == '\x01') {
    uVar3 = FUN_10052138(uVar4);
    FUN_1004ecfc(uVar4,uVar3,*(undefined1 *)(iVar5 + 0x36));
    FUN_10050388(param_1);
  }
  else {
    FUN_1005071c(uVar4,0x13,0,1);
  }
  iVar2 = FUN_1005391c(uVar4);
  *(int *)(iVar5 + 0x18) = iVar2 * 10;
  if ((uint)(iVar2 * 10) < 300) {
    *(undefined4 *)(iVar5 + 0x18) = 300;
  }
  FUN_10050da0(&local_20,uVar4);
  uVar1 = local_20;
  iVar2 = FUN_10057284();
  local_1c = ((iVar2 + *(int *)(iVar5 + 0x18) * 2 + uVar1 & 0xfffffff) >> 1) + 1 & 0xfffffffe;
  *(uint *)(iVar5 + 0x18) = local_1c;
  local_20 = CONCAT31(local_20._1_3_,*(undefined1 *)(iVar5 + 0x36)) & 0xffffff01 | 0x26;
  FUN_1004e8e8(uVar4,&local_20);
  FUN_100501e0(param_1);
  FUN_10048aac(param_1,0x34);
  return;
}

