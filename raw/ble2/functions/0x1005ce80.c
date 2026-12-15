// 功能：功能未能确认；可见将 param_2 写入 iVar3 偏移 0x8a 处的操作。
// rea decompile_all
// name: FUN_1005ce80
// address: 0x1005ce80
// body: available
// range: 0x1005ce80-0x1005cf13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005cf0c to 0x1003a81c FUN_1003a81c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005ce80(int param_1,short param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(DAT_1005cf14 + param_1 * 4);
  uVar2 = (*(byte *)(DAT_1005cf18 + 2) + 2) * param_1;
  if ((int)((uint)*(byte *)(iVar3 + 0x7c) << 0x1b) < 0) {
    uVar2 = uVar2 & 0xff;
    if (param_4 != 0) {
      iVar4 = FUN_1003ce9c(uVar2);
    }
    FUN_1003cf24(uVar2,param_2 + 6U & 0xff);
    FUN_1003ceb4(uVar2,param_3);
  }
  else {
    uVar1 = FUN_1003b42a();
    *(ushort *)(iVar3 + 0x7e) = *(ushort *)(iVar3 + 0x7e) & 0xf000 | uVar1 & 0xfff;
    if (param_4 != 0) {
      iVar4 = FUN_1003ce9c(uVar2 + 1 & 0xff);
    }
    *(short *)(iVar3 + 0x8a) = param_2;
    *(short *)(iVar3 + 0x86) = (short)param_3;
    FUN_1005d7d8(*(undefined1 *)(iVar3 + 0x8f));
  }
  if ((param_4 == 0) || (iVar4 == 0)) {
    return;
  }
  FUN_1003a81c(iVar4);
  return;
}

