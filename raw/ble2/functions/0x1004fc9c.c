// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_1004fc9c
// address: 0x1004fc9c
// body: available
// range: 0x1004f1f4-0x1004f25f inclusive
// range: 0x1004fc9c-0x1004fcb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004f25c to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fc9c(uint param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_10048c8c(0x605,param_1);
  uVar4 = param_1 >> 8;
  iVar3 = *(int *)(DAT_1004f260 + uVar4 * 4);
  FUN_100541bc(uVar4);
  iVar5 = DAT_1004f264 + uVar4 * 0x34;
  puVar1 = (undefined1 *)(iVar3 + 0x3c);
  *puVar1 = 0;
  FUN_100741fc(iVar5 + 0x1c);
  FUN_1004cc68(param_1);
  FUN_10048aac(param_1,1);
  FUN_1003818a(iVar5,10);
  puVar2 = (undefined1 *)FUN_100489c0(0x1103,0,0x14,8);
  *puVar2 = 0;
  *(short *)(puVar2 + 2) = (short)(param_1 >> 8) + 0x80;
  *(undefined2 *)(puVar2 + 6) = 0;
  puVar2[4] = *puVar1;
  FUN_10046b9c();
  return;
}

