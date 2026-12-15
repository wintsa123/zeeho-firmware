// 功能：功能未能确认；检查条件 *param_1 == 4。
// rea decompile_all
// name: FUN_0101f9dc
// address: 0x101f9dc
// body: available
// range: 0x101f9dc-0x101fa25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0101f9dc(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = *param_1 & 0xff;
  local_1c = *DAT_0101fa28;
  uStack_18 = DAT_0101fa28[1];
  uStack_14 = DAT_0101fa28[2];
  if (*param_1 == 4) {
    if (param_1[1] < 0x10000) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0x10;
    }
  }
  else if (((*param_1 == 0x10) && (iVar1 = FUN_010182bc(&local_1c,param_1 + 1,0x10), iVar1 == 0)) &&
          (*(short *)((int)param_1 + 0x12) == 0)) {
    uVar2 = 2;
  }
  return uVar2;
}

