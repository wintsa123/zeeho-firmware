// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_10054278
// address: 0x10054278
// body: available
// range: 0x10054278-0x100542dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100542ae to 0x100737b4 FUN_100737b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100542ce to 0x10073774 FUN_10073774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054278(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = DAT_100542e0;
  uVar4 = 1 << (param_2 & 0xff);
  uVar5 = param_3 * 8 + 8;
  uVar2 = *(uint *)(DAT_100542e0 + 0x1a0);
  uVar3 = uVar2 & ~(0xff << (uVar5 & 0xff));
  if (param_4 != 0) {
    if (param_1 == 0) {
      *(uint *)(DAT_100542e0 + 0x1a0) = uVar2 | uVar4;
    }
    else {
      *(uint *)(DAT_100542e0 + 0x1a0) = uVar3 | param_2 + 0x80 << (uVar5 & 0xff);
    }
    FUN_100737b4(0x800);
    return;
  }
  if (param_1 == 0) {
    *(uint *)(DAT_100542e0 + 0x1a0) = uVar2 & ~uVar4;
  }
  else {
    *(uint *)(DAT_100542e0 + 0x1a0) = uVar3;
  }
  if (*(int *)(iVar1 + 0x1a0) == 0) {
    FUN_10073774(0x800);
    return;
  }
  return;
}

