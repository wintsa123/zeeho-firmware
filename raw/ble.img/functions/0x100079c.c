// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0100079c
// address: 0x100079c
// body: available
// range: 0x100079c-0x10007ef inclusive
// range: 0x10009b2-0x10009d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100079c(int param_1,int param_2)

{
  int iVar1;
  int local_14;
  
  if (param_2 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_01000290(*(undefined4 *)(param_1 + 4));
    if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
      local_14 = param_2 * local_14;
    }
    if (*(byte *)(param_1 + 9) < 0x11) {
                    /* WARNING: Could not recover jumptable at 0x010007ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)((uint)*(byte *)(param_1 + 9) * 4 + DAT_010009dc))();
      return iVar1;
    }
    if ((*(uint *)(param_1 + 0x1c) & 1) != 0) {
      iVar1 = FUN_010002dc(0);
      local_14 = local_14 + iVar1;
    }
  }
  return local_14;
}

