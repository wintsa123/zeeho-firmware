// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_10022a70
// address: 0x10022a70
// body: available
// range: 0x10022a70-0x10022ac3 inclusive
// range: 0x10022c86-0x10022cad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10022a70(int param_1,int param_2)

{
  int iVar1;
  int local_14;
  
  if (param_2 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_10022564(*(undefined4 *)(param_1 + 4));
    if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
      local_14 = param_2 * local_14;
    }
    if (*(byte *)(param_1 + 9) < 0x11) {
                    /* WARNING: Could not recover jumptable at 0x10022ac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)((uint)*(byte *)(param_1 + 9) * 4 + DAT_10022cb0))();
      return iVar1;
    }
    if ((*(uint *)(param_1 + 0x1c) & 1) != 0) {
      iVar1 = FUN_100225b0(0);
      local_14 = local_14 + iVar1;
    }
  }
  return local_14;
}

