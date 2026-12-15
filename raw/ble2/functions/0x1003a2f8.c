// 功能：功能未能确认；可见将 1 写入 piVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_1003a2f8
// address: 0x1003a2f8
// body: available
// range: 0x1003a2f8-0x1003a349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a344 to 0x10048764 FUN_10048764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a2f8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1003b2c2(DAT_1003a34c);
  piVar1 = DAT_1003a34c;
  iVar3 = *DAT_1003a34c;
  *(undefined1 *)(DAT_1003a34c + 2) = 0;
  if (iVar3 != 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    FUN_100732b0(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                 *(undefined1 *)(iVar3 + 0xc));
  }
  if ((iVar2 == 0) ||
     (((param_1 == 0 && (*(code **)(iVar2 + 4) != (code *)0x0)) &&
      (iVar3 = (**(code **)(iVar2 + 4))(iVar2,param_2), iVar3 == 0)))) {
    return;
  }
  if (*(code **)(iVar2 + 8) != (code *)0x0) {
    (**(code **)(iVar2 + 8))(param_1,param_2,*(undefined4 *)(iVar2 + 0x18));
  }
  FUN_10048764(iVar2);
  return;
}

