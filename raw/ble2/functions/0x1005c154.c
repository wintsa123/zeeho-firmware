// 功能：功能未能确认；函数体调用了 FUN_1005bfd0、FUN_1005c048。
// rea decompile_all
// name: FUN_1005c154
// address: 0x1005c154
// body: available
// range: 0x1005c154-0x1005c1cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005c19c to 0x1005c100 FUN_1005c100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005c1c6 to 0x1005c04c FUN_1005c04c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005c154(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_1005c1d0 + param_1 * 4);
  iVar1 = FUN_1005bfd0(param_1,1);
  iVar2 = FUN_1005c048();
  if (iVar2 == param_2) {
    iVar2 = FUN_1005c048(iVar1);
    if (iVar2 == 3) {
      *(ushort *)(iVar3 + 0x7c) = *(ushort *)(iVar3 + 0x7c) | 0x10;
      iVar2 = FUN_1005f8e8(param_1,iVar1 + 8,*(undefined2 *)(iVar1 + 0xe));
      if (iVar2 == 0) {
        FUN_1005c04c(iVar1,param_1,4);
        return;
      }
    }
    else {
      if (iVar2 != 4) {
        return;
      }
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar1 + 8);
      *(undefined1 *)(iVar3 + 0xc) = *(undefined1 *)(iVar1 + 0xc);
    }
  }
  *(ushort *)(iVar3 + 0x7c) = *(ushort *)(iVar3 + 0x7c) & 0xffef;
  FUN_1005c100(param_1,1);
  return;
}

