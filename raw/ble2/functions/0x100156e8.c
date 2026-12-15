// 功能：功能未能确认；检查条件 param_3 == 2。
// rea decompile_all
// name: FUN_100156e8
// address: 0x100156e8
// body: available
// range: 0x100156e8-0x10015759 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015756 to 0x10015698 FUN_10015698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100156e8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    if (param_3 == 2) {
      uVar3 = FUN_1000d814(param_2,0);
      uVar4 = FUN_10015698(param_1,uVar3);
      return uVar4;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 6);
    if ((*(ushort *)(param_1 + 6) & 0x200) != 0) {
      iVar1 = FUN_1002844c(*(undefined4 *)(param_1 + 0xc),param_2,0x10,uVar4,param_4);
      return (uint)(iVar1 == 0);
    }
    iVar1 = FUN_1002844c(param_2,DAT_1001575c,0xc,uVar4,param_4);
    if (iVar1 != 0) {
      return uVar4 & 0x200;
    }
    if ((*(char *)(param_2 + 0xe) != '\0') || (*(char *)(param_2 + 0xf) != '\0')) {
      return 0;
    }
    iVar1 = FUN_1000d814(param_2,0xc);
    iVar2 = FUN_1000d814(*(undefined4 *)(param_1 + 0xc),0);
    uVar4 = (uint)(iVar1 == iVar2);
  }
  return uVar4;
}

